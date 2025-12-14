#pragma once
#include <iostream>
#include <vector>
#include <List>

// Правая часть ОДУ: dI/dt = (V - R*I)/L
double f_rl_chain(double t, double I, double L, double R, double V) {
    return (V - R * I) / L;
}

// Метод Рунге-Кутта 4-го порядка (классический)
double rungeKutta4(double t, double I, double h, double L, double R, double V) {
    double k1 = f_rl_chain(t, I, L, R, V);
    double k2 = f_rl_chain(t + h / 2.0, I + (h / 2.0) * k1, L, R, V);
    double k3 = f_rl_chain(t + h / 2.0, I + (h / 2.0) * k2, L, R, V);
    double k4 = f_rl_chain(t + h, I + h * k3, L, R, V);

    return I + (h / 6.0) * (k1 + 2.0 * k2 + 2.0 * k3 + k4);
}

// Точное решение для RL-цепи
double exactSolutionRL(double t, double I0, double L, double R, double V) {
    // I(t) = V/R + (I0 - V/R) * exp(-(R/L)*t)
    double steadyState = (R != 0) ? V / R : 0;
    double exponent = (L != 0) ? exp(-(R / L) * t) : 0;
    return steadyState + (I0 - steadyState) * exponent;
}

// РК4 с контролем погрешности и адаптивным шагом
bool rungeKutta4Adaptive(double t, double I, double h, double L, double R, double V,
    double tolerance, double& I_new, double& error_est) {
    // Один шаг размером h
    double I_h = rungeKutta4(t, I, h, L, R, V);

    // Два шага размером h/2
    double I_half1 = rungeKutta4(t, I, h / 2.0, L, R, V);
    double I_half2 = rungeKutta4(t + h / 2.0, I_half1, h / 2.0, L, R, V);

    // Оценка локальной погрешности
    error_est = fabs(I_h - I_half2) / 15.0; // Для метода 4-го порядка

    I_new = I_half2; // Более точное значение

    // Возвращаем true, если погрешность в пределах допуска
    return (error_est <= tolerance);
}

// Коррекция шага, чтобы не выйти за границу отрезка
double adjustStepToBoundary(double t_current, double h_proposed, double t_end) {
    // Если предложенный шаг выведет за границу, уменьшаем его
    if (t_current + h_proposed > t_end) {
        return t_end - t_current; // Шаг точно до границы
    }
    return h_proposed; // Иначе оставляем как есть
}