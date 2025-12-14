#pragma once
#include <math.h>
#include "Header.h"

namespace Graph {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace ZedGraph;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: ZedGraph::ZedGraphControl^  zedGraphControl1;
	private: System::Windows::Forms::Button^  button1;
	private: System::Windows::Forms::DataGridView^  dataGridView1;



	private: System::Windows::Forms::Label^  label1;
	private: System::Windows::Forms::TextBox^ textBox_I0;





	private: System::Windows::Forms::Button^  button2;




	private: System::Windows::Forms::TextBox^ textBox_L;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox_R;


	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ textBox_V;

	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ textBox_H;

	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ textBox_EPS;

	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ textBox_tMax;

	private: System::Windows::Forms::Label^ label9;




	private: System::Windows::Forms::Label^ label_info;


	private: System::Windows::Forms::CheckBox^ checkBox_errorControl;

	private: System::Windows::Forms::CheckBox^ checkBox_boundary;
	private: System::Windows::Forms::Label^ label_description;
	private: System::Windows::Forms::Label^ label2;































	protected:
	private: System::ComponentModel::IContainer^  components;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->zedGraphControl1 = (gcnew ZedGraph::ZedGraphControl());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox_I0 = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->textBox_L = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox_R = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textBox_V = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->textBox_H = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->textBox_EPS = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textBox_tMax = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label_info = (gcnew System::Windows::Forms::Label());
			this->checkBox_errorControl = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox_boundary = (gcnew System::Windows::Forms::CheckBox());
			this->label_description = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// zedGraphControl1
			// 
			this->zedGraphControl1->Location = System::Drawing::Point(15, 12);
			this->zedGraphControl1->Name = L"zedGraphControl1";
			this->zedGraphControl1->ScrollGrace = 0;
			this->zedGraphControl1->ScrollMaxX = 0;
			this->zedGraphControl1->ScrollMaxY = 0;
			this->zedGraphControl1->ScrollMaxY2 = 0;
			this->zedGraphControl1->ScrollMinX = 0;
			this->zedGraphControl1->ScrollMinY = 0;
			this->zedGraphControl1->ScrollMinY2 = 0;
			this->zedGraphControl1->Size = System::Drawing::Size(555, 327);
			this->zedGraphControl1->TabIndex = 0;
			this->zedGraphControl1->Load += gcnew System::EventHandler(this, &MyForm::zedGraphControl1_Load);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(152, 448);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(142, 29);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Вычислить";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(590, 12);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersVisible = false;
			this->dataGridView1->Size = System::Drawing::Size(613, 327);
			this->dataGridView1->TabIndex = 2;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(47, 378);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(24, 16);
			this->label1->TabIndex = 3;
			this->label1->Text = L"I_0";
			// 
			// textBox_I0
			// 
			this->textBox_I0->Location = System::Drawing::Point(77, 374);
			this->textBox_I0->Name = L"textBox_I0";
			this->textBox_I0->Size = System::Drawing::Size(48, 20);
			this->textBox_I0->TabIndex = 4;
			this->textBox_I0->Text = L"0";
			this->textBox_I0->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox1_TextChanged);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(152, 483);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(142, 29);
			this->button2->TabIndex = 9;
			this->button2->Text = L"Увеличить";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// textBox_L
			// 
			this->textBox_L->Location = System::Drawing::Point(77, 431);
			this->textBox_L->Name = L"textBox_L";
			this->textBox_L->Size = System::Drawing::Size(48, 20);
			this->textBox_L->TabIndex = 15;
			this->textBox_L->Text = L"0,5";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(55, 461);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(17, 16);
			this->label4->TabIndex = 14;
			this->label4->Text = L"R";
			// 
			// textBox_R
			// 
			this->textBox_R->Location = System::Drawing::Point(77, 457);
			this->textBox_R->Name = L"textBox_R";
			this->textBox_R->Size = System::Drawing::Size(48, 20);
			this->textBox_R->TabIndex = 17;
			this->textBox_R->Text = L"10";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(55, 484);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(16, 16);
			this->label5->TabIndex = 16;
			this->label5->Text = L"V";
			// 
			// textBox_V
			// 
			this->textBox_V->Location = System::Drawing::Point(77, 483);
			this->textBox_V->Name = L"textBox_V";
			this->textBox_V->Size = System::Drawing::Size(48, 20);
			this->textBox_V->TabIndex = 19;
			this->textBox_V->Text = L"220";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->Location = System::Drawing::Point(57, 435);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(14, 16);
			this->label6->TabIndex = 18;
			this->label6->Text = L"L";
			// 
			// textBox_H
			// 
			this->textBox_H->Location = System::Drawing::Point(171, 377);
			this->textBox_H->Name = L"textBox_H";
			this->textBox_H->Size = System::Drawing::Size(48, 20);
			this->textBox_H->TabIndex = 21;
			this->textBox_H->Text = L"0,01";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->Location = System::Drawing::Point(149, 378);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(14, 16);
			this->label7->TabIndex = 20;
			this->label7->Text = L"h";
			// 
			// textBox_EPS
			// 
			this->textBox_EPS->Location = System::Drawing::Point(171, 400);
			this->textBox_EPS->Name = L"textBox_EPS";
			this->textBox_EPS->Size = System::Drawing::Size(48, 20);
			this->textBox_EPS->TabIndex = 23;
			this->textBox_EPS->Text = L"1e-8";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->Location = System::Drawing::Point(135, 400);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(30, 16);
			this->label8->TabIndex = 22;
			this->label8->Text = L"eps";
			// 
			// textBox_tMax
			// 
			this->textBox_tMax->Location = System::Drawing::Point(77, 400);
			this->textBox_tMax->Name = L"textBox_tMax";
			this->textBox_tMax->Size = System::Drawing::Size(48, 20);
			this->textBox_tMax->TabIndex = 25;
			this->textBox_tMax->Text = L"1,0";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->Location = System::Drawing::Point(29, 400);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(42, 16);
			this->label9->TabIndex = 24;
			this->label9->Text = L"t_max";
			// 
			// label_info
			// 
			this->label_info->AutoSize = true;
			this->label_info->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_info->Location = System::Drawing::Point(775, 392);
			this->label_info->Name = L"label_info";
			this->label_info->Size = System::Drawing::Size(0, 16);
			this->label_info->TabIndex = 27;
			// 
			// checkBox_errorControl
			// 
			this->checkBox_errorControl->AutoSize = true;
			this->checkBox_errorControl->Location = System::Drawing::Point(248, 379);
			this->checkBox_errorControl->Name = L"checkBox_errorControl";
			this->checkBox_errorControl->Size = System::Drawing::Size(146, 17);
			this->checkBox_errorControl->TabIndex = 29;
			this->checkBox_errorControl->Text = L"Параметр контроля ЛП";
			this->checkBox_errorControl->UseVisualStyleBackColor = true;
			// 
			// checkBox_boundary
			// 
			this->checkBox_boundary->AutoSize = true;
			this->checkBox_boundary->Checked = true;
			this->checkBox_boundary->CheckState = System::Windows::Forms::CheckState::Checked;
			this->checkBox_boundary->Location = System::Drawing::Point(248, 403);
			this->checkBox_boundary->Name = L"checkBox_boundary";
			this->checkBox_boundary->Size = System::Drawing::Size(172, 17);
			this->checkBox_boundary->TabIndex = 31;
			this->checkBox_boundary->Text = L"Контроль выхода за границу";
			this->checkBox_boundary->UseVisualStyleBackColor = true;
			// 
			// label_description
			// 
			this->label_description->AutoSize = true;
			this->label_description->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_description->Location = System::Drawing::Point(455, 357);
			this->label_description->Name = L"label_description";
			this->label_description->Size = System::Drawing::Size(296, 272);
			this->label_description->TabIndex = 32;
			this->label_description->Text = resources->GetString(L"label_description.Text");
			this->label_description->Click += gcnew System::EventHandler(this, &MyForm::label_description_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(775, 357);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(66, 16);
			this->label2->TabIndex = 33;
			this->label2->Text = L"Справка:";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1235, 638);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label_description);
			this->Controls->Add(this->checkBox_boundary);
			this->Controls->Add(this->checkBox_errorControl);
			this->Controls->Add(this->label_info);
			this->Controls->Add(this->textBox_tMax);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->textBox_EPS);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->textBox_H);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->textBox_V);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->textBox_R);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->textBox_L);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->textBox_I0);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->zedGraphControl1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private:
		// Параметры цепи
		double L;  // Индуктивность (Гн)
		double R;  // Сопротивление (Ом)
		double V;  // Напряжение (В)
		double I0; // Начальный ток (А)



	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		try {
			// Очищаем график
			GraphPane^ panel = zedGraphControl1->GraphPane;
			panel->CurveList->Clear();

			// Списки точек для графиков
			PointPairList^ num_solution_list = gcnew ZedGraph::PointPairList();  // Численное решение
			PointPairList^ exact_solution_list = gcnew ZedGraph::PointPairList(); // Точное решение
			
			// В конструкторе формы или при загрузке:
			


			// Получаем параметры от пользователя
			L = Convert::ToDouble(textBox_L->Text);     // Индуктивность
			R = Convert::ToDouble(textBox_R->Text);     // Сопротивление
			V = Convert::ToDouble(textBox_V->Text);     // Напряжение
			I0 = Convert::ToDouble(textBox_I0->Text);   // Начальный ток

			double t_start = 0.0;  // Начальное время
			double t_end = Convert::ToDouble(textBox_tMax->Text);  // Конечное время
			double h_initial = Convert::ToDouble(textBox_H->Text);     // Шаг интегрирования

			// Параметр контроля погрешности
			double tolerance = Convert::ToDouble(textBox_EPS->Text);
			bool useErrorControl = checkBox_errorControl->Checked;
			bool checkBoundary = checkBox_boundary->Checked; // Флажок контроля границы

			// Проверка корректности параметров
			if (L <= 0 || R <= 0 || h_initial <= 0) {
				MessageBox::Show("Параметры L, R и шаг h должны быть положительными!");
				return;
			}

			// Расчет постоянной времени
			double tau = L / R;
			// Расчет установившегося тока
			double I_steady = (V != 0) ? V / R : 0;
			

			// Очищаем таблицу
			dataGridView1->Rows->Clear();
			dataGridView1->Columns->Clear();

			// Настраиваем таблицу
			dataGridView1->Columns->Add("time", "Время t");
			dataGridView1->Columns->Add("num", "Числ. реш");
			dataGridView1->Columns->Add("exact", "Точное реш");
			dataGridView1->Columns->Add("global_error", "Глоб. погр");
			dataGridView1->Columns->Add("local_error", "Лок. погр");
			dataGridView1->Columns->Add("step", "Шаг h");

			// Численное решение методом Рунге-Кутта
		// Численное решение
			double t = t_start;
			double I_num = I0;
			double current_h = h_initial;
			int step_count = 0;
			int rejected_steps = 0;

			int table_row = 0;
			double max_local_error = 0.0; // для записи максимальной локальной погрешности
			double max_global_error = 0.0;
			double max_global_error_time = 0.0;
			bool boundary_reached = false;

			// ПЕРВАЯ ТОЧКА (начальная)
			double I_exact_first = exactSolutionRL(t, I0, L, R, V);
			num_solution_list->Add(t, I_num);
			exact_solution_list->Add(t, I_exact_first);

			int rowIdx0 = dataGridView1->Rows->Add();
			dataGridView1->Rows[rowIdx0]->Cells[0]->Value = t.ToString("F4");
			dataGridView1->Rows[rowIdx0]->Cells[1]->Value = I_num.ToString("F6");
			dataGridView1->Rows[rowIdx0]->Cells[2]->Value = I_exact_first.ToString("F6");
			dataGridView1->Rows[rowIdx0]->Cells[3]->Value = "0.0";
			dataGridView1->Rows[rowIdx0]->Cells[4]->Value = "0.0";
			dataGridView1->Rows[rowIdx0]->Cells[5]->Value = current_h.ToString("F6");

			while (t < t_end && step_count < 10000) {
				double t_current = t;
				double I_num_current = I_num;

				double local_error = 0.0;
				bool step_accepted = true;


				// КОНТРОЛЬ ГРАНИЦЫ: коррекция шага
				if (checkBoundary) {
					current_h = adjustStepToBoundary(t_current, current_h, t_end);

					// Если шаг стал очень маленьким (мы близко к границе)
					if (current_h < 1e-12) {
						boundary_reached = true;

						// Добавляем последнюю точку точно на границе
						if (Math::Abs(t - t_end) > 1e-10) {
							t = t_end;
							I_num = exactSolutionRL(t, I0, L, R, V); // Используем точное решение

							int rowIdx = dataGridView1->Rows->Add();
							dataGridView1->Rows[rowIdx]->Cells[0]->Value = t.ToString("F4");
							dataGridView1->Rows[rowIdx]->Cells[1]->Value = I_num.ToString("F6");
							dataGridView1->Rows[rowIdx]->Cells[2]->Value = I_num.ToString("F6");
							dataGridView1->Rows[rowIdx]->Cells[3]->Value = "0.0";
							dataGridView1->Rows[rowIdx]->Cells[4]->Value = "0.0";
							dataGridView1->Rows[rowIdx]->Cells[5]->Value = "0.0";

							num_solution_list->Add(t, I_num);
							exact_solution_list->Add(t, I_num);
						}
						break;
					}
				}

				if (useErrorControl) {
					double I_new, error_est;
					bool step_ok = rungeKutta4Adaptive(t, I_num, current_h, L, R, V,
						tolerance, I_new, error_est);
					local_error = error_est;

					if (local_error > max_local_error) max_local_error = local_error;

					if (step_ok) {
						I_num = I_new;
						t += current_h;
						// КОНТРОЛЬ ГРАНИЦЫ: проверяем, не вышли ли за границу
						if (checkBoundary && t > t_end - 1e-10) {
							t = t_end; // Корректируем до точной границы
							boundary_reached = true;
						}

						// Увеличиваем шаг, если погрешность очень мала
						if (local_error < tolerance / 10.0 && current_h < h_initial * 4.0)
							current_h *= 2.0;
					}
					else {
						current_h /= 2.0; // уменьшаем шаг
						rejected_steps++;
						continue;
					}
				}
				else {
					// Без контроля погрешности 
					I_num = rungeKutta4(t, I_num, current_h, L, R, V);
					t += current_h;
					local_error = 0.0;

					// КОНТРОЛЬ ГРАНИЦЫ
					if (checkBoundary && t > t_end - 1e-10) {
						t = t_end;
						boundary_reached = true;
					}
				}
				// ТЕПЕРЬ вычисляем точное решение для НОВОГО времени t
				double I_exact_new = exactSolutionRL(t, I0, L, R, V);

				// Глобальная погрешность
				double global_error = fabs(I_num - I_exact_new);

				// Обновляем максимум глобальной погрешности
				if (global_error > max_global_error) {
					max_global_error = global_error;
					max_global_error_time = t;
				}


				// Добавляем строку в таблицу
				int rowIdx = dataGridView1->Rows->Add();
				dataGridView1->Rows[rowIdx]->Cells[0]->Value = t.ToString("F4");
				dataGridView1->Rows[rowIdx]->Cells[1]->Value = I_num.ToString("F6");
				dataGridView1->Rows[rowIdx]->Cells[2]->Value = I_exact_new.ToString("F6");
				dataGridView1->Rows[rowIdx]->Cells[3]->Value = global_error.ToString("E3");
				dataGridView1->Rows[rowIdx]->Cells[4]->Value = local_error.ToString("E3");
				dataGridView1->Rows[rowIdx]->Cells[5]->Value = current_h.ToString("F6");

				// Добавляем точки на графики
				num_solution_list->Add(t, I_num);
				exact_solution_list->Add(t, I_exact_new);

				step_count++;
			}

			// Настраиваем графики
			LineItem^ curve_num = panel->AddCurve("Численное решение (RK4)",
				num_solution_list, Color::Red, SymbolType::Circle);
			curve_num->Line->Width = 2.0f;

			LineItem^ curve_exact = panel->AddCurve("Точное решение",
				exact_solution_list, Color::Blue, SymbolType::Plus);
			curve_exact->Line->Width = 2.0f;
			curve_exact->Line->Style = System::Drawing::Drawing2D::DashStyle::Dash;

			// Настраиваем оси
			panel->Title->Text = "Установление тока в RL-цепи";
			panel->XAxis->Title->Text = "Время t";
			panel->YAxis->Title->Text = "Сила тока I(t)";

			// Настраиваем легенду
			panel->Legend->Position = ZedGraph::LegendPos::TopCenter;
			panel->Legend->IsVisible = true;

			// Автоматическое масштабирование
			zedGraphControl1->AxisChange();
			zedGraphControl1->Invalidate();

			// Выводим информацию о параметрах
			label_info->Text = String::Format(
				"Параметры: L={0:F2} Гн, R={1:F1} Ом, V={2:F1} В, I0={3:F2} А",
				L, R, V, I0) + 
				"\nВыбран явный метод Рунге-Кутта 4ого порядка"
				"\n\nМаксимальная локальная погрешность = " + max_local_error.ToString("E4")+
				"\nМаксимальная глобальная погрешность = " + max_global_error.ToString("E4") +
				"\nВремя макс. глоб. погрешности: t = " + max_global_error_time.ToString("F4")+
				"\n\nПостоянная времени L/R = " + tau.ToString("F3") + " с"+
				"\nУстановившийся ток V/R = " + I_steady.ToString("F3") + " А" +
				"\nТочное решение: I(t) = V/R + (I0 - V/R) * exp(-(R/L)*t)"
				;

		}
		catch (Exception^ ex) {
			MessageBox::Show("Ошибка: " + ex->Message);
		}
	}
	private: System::Void zedGraphControl1_Load(System::Object^  sender, System::EventArgs^  e) {
	}

private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
	
	GraphPane^ panel = zedGraphControl1->GraphPane;
	double t_start = 0.0;  // Начальное время
	double t_end = Convert::ToDouble(textBox_tMax->Text);  // Конечное время
	// Устанавливаем интересующий нас интервал по оси X
	panel->XAxis->Scale->Min = t_start;
	panel->XAxis->Scale->Max = t_end;

	// Вызываем метод AxisChange (), чтобы обновить данные об осях. 
	// В противном случае на рисунке будет показана только часть графика, 
	// которая умещается в интервалы по осям, установленные по умолчанию
	zedGraphControl1->AxisChange();
	// Обновляем график
	zedGraphControl1->Invalidate();

}
private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label_description_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}
