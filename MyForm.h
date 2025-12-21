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
	private: System::Windows::Forms::CheckBox^ checkBox_errorControl;
	private: System::Windows::Forms::CheckBox^ checkBox_boundary;
	private: System::Windows::Forms::Label^ label_description;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TabControl^ tabControl1;
	private: System::Windows::Forms::TabPage^ tabPage1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::RichTextBox^ richTextBox_info;
	private: System::ComponentModel::BackgroundWorker^ backgroundWorker1;
	private: System::Windows::Forms::TextBox^ textBox_max_h;
	private: System::Windows::Forms::Label^ label_max_h;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox_epsilon_zp;
	private: System::Windows::Forms::Label^ label10;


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
			this->checkBox_errorControl = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox_boundary = (gcnew System::Windows::Forms::CheckBox());
			this->label_description = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->textBox_epsilon_zp = (gcnew System::Windows::Forms::TextBox());
			this->textBox_max_h = (gcnew System::Windows::Forms::TextBox());
			this->label_max_h = (gcnew System::Windows::Forms::Label());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->richTextBox_info = (gcnew System::Windows::Forms::RichTextBox());
			this->backgroundWorker1 = (gcnew System::ComponentModel::BackgroundWorker());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->tabPage2->SuspendLayout();
			this->SuspendLayout();
			// 
			// zedGraphControl1
			// 
			this->zedGraphControl1->Location = System::Drawing::Point(506, 6);
			this->zedGraphControl1->Name = L"zedGraphControl1";
			this->zedGraphControl1->ScrollGrace = 0;
			this->zedGraphControl1->ScrollMaxX = 0;
			this->zedGraphControl1->ScrollMaxY = 0;
			this->zedGraphControl1->ScrollMaxY2 = 0;
			this->zedGraphControl1->ScrollMinX = 0;
			this->zedGraphControl1->ScrollMinY = 0;
			this->zedGraphControl1->ScrollMinY2 = 0;
			this->zedGraphControl1->Size = System::Drawing::Size(662, 471);
			this->zedGraphControl1->TabIndex = 0;
			this->zedGraphControl1->Load += gcnew System::EventHandler(this, &MyForm::zedGraphControl1_Load);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(33, 503);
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
			this->dataGridView1->Location = System::Drawing::Point(3, 26);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersVisible = false;
			this->dataGridView1->Size = System::Drawing::Size(890, 321);
			this->dataGridView1->TabIndex = 2;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(22, 362);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(24, 16);
			this->label1->TabIndex = 3;
			this->label1->Text = L"I_0";
			// 
			// textBox_I0
			// 
			this->textBox_I0->Location = System::Drawing::Point(52, 358);
			this->textBox_I0->Name = L"textBox_I0";
			this->textBox_I0->Size = System::Drawing::Size(48, 20);
			this->textBox_I0->TabIndex = 4;
			this->textBox_I0->Text = L"0";
			this->textBox_I0->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox1_TextChanged);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(33, 538);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(142, 29);
			this->button2->TabIndex = 9;
			this->button2->Text = L"Увеличить";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// textBox_L
			// 
			this->textBox_L->Location = System::Drawing::Point(52, 415);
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
			this->label4->Location = System::Drawing::Point(30, 445);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(17, 16);
			this->label4->TabIndex = 14;
			this->label4->Text = L"R";
			// 
			// textBox_R
			// 
			this->textBox_R->Location = System::Drawing::Point(52, 441);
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
			this->label5->Location = System::Drawing::Point(30, 468);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(16, 16);
			this->label5->TabIndex = 16;
			this->label5->Text = L"V";
			// 
			// textBox_V
			// 
			this->textBox_V->Location = System::Drawing::Point(52, 467);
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
			this->label6->Location = System::Drawing::Point(32, 419);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(14, 16);
			this->label6->TabIndex = 18;
			this->label6->Text = L"L";
			// 
			// textBox_H
			// 
			this->textBox_H->Location = System::Drawing::Point(252, 362);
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
			this->label7->Location = System::Drawing::Point(124, 363);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(122, 16);
			this->label7->TabIndex = 20;
			this->label7->Text = L"h - начальный шаг";
			// 
			// textBox_EPS
			// 
			this->textBox_EPS->Location = System::Drawing::Point(323, 461);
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
			this->label8->Location = System::Drawing::Point(137, 461);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(182, 16);
			this->label8->TabIndex = 22;
			this->label8->Text = L"Параметр для контроля лп";
			// 
			// textBox_tMax
			// 
			this->textBox_tMax->Location = System::Drawing::Point(52, 384);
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
			this->label9->Location = System::Drawing::Point(4, 384);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(42, 16);
			this->label9->TabIndex = 24;
			this->label9->Text = L"t_max";
			// 
			// checkBox_errorControl
			// 
			this->checkBox_errorControl->AutoSize = true;
			this->checkBox_errorControl->Checked = true;
			this->checkBox_errorControl->CheckState = System::Windows::Forms::CheckState::Checked;
			this->checkBox_errorControl->Location = System::Drawing::Point(199, 514);
			this->checkBox_errorControl->Name = L"checkBox_errorControl";
			this->checkBox_errorControl->Size = System::Drawing::Size(93, 17);
			this->checkBox_errorControl->TabIndex = 29;
			this->checkBox_errorControl->Text = L"Контроль ЛП";
			this->checkBox_errorControl->UseVisualStyleBackColor = true;
			// 
			// checkBox_boundary
			// 
			this->checkBox_boundary->AutoSize = true;
			this->checkBox_boundary->Checked = true;
			this->checkBox_boundary->CheckState = System::Windows::Forms::CheckState::Checked;
			this->checkBox_boundary->Location = System::Drawing::Point(199, 538);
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
			this->label_description->Location = System::Drawing::Point(19, 6);
			this->label_description->Name = L"label_description";
			this->label_description->Size = System::Drawing::Size(306, 320);
			this->label_description->TabIndex = 32;
			this->label_description->Text = resources->GetString(L"label_description.Text");
			this->label_description->Click += gcnew System::EventHandler(this, &MyForm::label_description_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(899, 26);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(66, 16);
			this->label2->TabIndex = 33;
			this->label2->Text = L"Справка:";
			this->label2->Click += gcnew System::EventHandler(this, &MyForm::label2_Click);
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tabControl1->Location = System::Drawing::Point(0, 0);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(1235, 617);
			this->tabControl1->TabIndex = 34;
			// 
			// tabPage1
			// 
			this->tabPage1->Controls->Add(this->label10);
			this->tabPage1->Controls->Add(this->textBox_epsilon_zp);
			this->tabPage1->Controls->Add(this->textBox_max_h);
			this->tabPage1->Controls->Add(this->label_max_h);
			this->tabPage1->Controls->Add(this->zedGraphControl1);
			this->tabPage1->Controls->Add(this->label_description);
			this->tabPage1->Controls->Add(this->checkBox_boundary);
			this->tabPage1->Controls->Add(this->checkBox_errorControl);
			this->tabPage1->Controls->Add(this->textBox_tMax);
			this->tabPage1->Controls->Add(this->label9);
			this->tabPage1->Controls->Add(this->textBox_EPS);
			this->tabPage1->Controls->Add(this->label8);
			this->tabPage1->Controls->Add(this->textBox_H);
			this->tabPage1->Controls->Add(this->label7);
			this->tabPage1->Controls->Add(this->textBox_V);
			this->tabPage1->Controls->Add(this->label6);
			this->tabPage1->Controls->Add(this->textBox_R);
			this->tabPage1->Controls->Add(this->label5);
			this->tabPage1->Controls->Add(this->textBox_L);
			this->tabPage1->Controls->Add(this->label4);
			this->tabPage1->Controls->Add(this->textBox_I0);
			this->tabPage1->Controls->Add(this->label1);
			this->tabPage1->Controls->Add(this->button1);
			this->tabPage1->Controls->Add(this->button2);
			this->tabPage1->Location = System::Drawing::Point(4, 22);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(1227, 591);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"График и параметры";
			this->tabPage1->UseVisualStyleBackColor = true;
			this->tabPage1->Click += gcnew System::EventHandler(this, &MyForm::tabPage1_Click);
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label10->Location = System::Drawing::Point(143, 433);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(174, 16);
			this->label10->TabIndex = 36;
			this->label10->Text = L"Точность выхода на гран.";
			// 
			// textBox_epsilon_zp
			// 
			this->textBox_epsilon_zp->Location = System::Drawing::Point(323, 432);
			this->textBox_epsilon_zp->Name = L"textBox_epsilon_zp";
			this->textBox_epsilon_zp->Size = System::Drawing::Size(48, 20);
			this->textBox_epsilon_zp->TabIndex = 35;
			this->textBox_epsilon_zp->Text = L"1e-8";
			// 
			// textBox_max_h
			// 
			this->textBox_max_h->Location = System::Drawing::Point(323, 406);
			this->textBox_max_h->Name = L"textBox_max_h";
			this->textBox_max_h->Size = System::Drawing::Size(48, 20);
			this->textBox_max_h->TabIndex = 34;
			this->textBox_max_h->Text = L"1000";
			// 
			// label_max_h
			// 
			this->label_max_h->AutoSize = true;
			this->label_max_h->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_max_h->Location = System::Drawing::Point(129, 406);
			this->label_max_h->Name = L"label_max_h";
			this->label_max_h->Size = System::Drawing::Size(188, 16);
			this->label_max_h->TabIndex = 33;
			this->label_max_h->Text = L"Максимальное число шагов";
			// 
			// tabPage2
			// 
			this->tabPage2->Controls->Add(this->label3);
			this->tabPage2->Controls->Add(this->richTextBox_info);
			this->tabPage2->Controls->Add(this->label2);
			this->tabPage2->Controls->Add(this->dataGridView1);
			this->tabPage2->Location = System::Drawing::Point(4, 22);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(1227, 591);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Таблица";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(0, 369);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(551, 180);
			this->label3->TabIndex = 35;
			this->label3->Text = resources->GetString(L"label3.Text");
			// 
			// richTextBox_info
			// 
			this->richTextBox_info->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->richTextBox_info->Location = System::Drawing::Point(902, 45);
			this->richTextBox_info->Name = L"richTextBox_info";
			this->richTextBox_info->ReadOnly = true;
			this->richTextBox_info->Size = System::Drawing::Size(317, 512);
			this->richTextBox_info->TabIndex = 34;
			this->richTextBox_info->Text = L"";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1235, 617);
			this->Controls->Add(this->tabControl1);
			this->Name = L"MyForm";
			this->Text = L"Малеев Кирилл";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage1->PerformLayout();
			this->tabPage2->ResumeLayout(false);
			this->tabPage2->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion

		private: double CalculateMaxGlobalErrorForFixedStep(double h, double L, double R,
			double V, double I0, double t_end) {
			double t = 0.0;
			double I_num = I0;
			double max_global_error = 0.0;

			// Важно: используем ФИКСИРОВАННЫЙ шаг без адаптации!
			while (t < t_end) {
				// Чтобы точно попасть на t_end
				double current_h = h;
				if (t + h > t_end) {
					current_h = t_end - t;
				}

				// Один шаг РК4
				I_num = rungeKutta4(t, I_num, current_h, L, R, V);
				t += current_h;

				// Точное решение
				double I_exact = exactSolutionRL(t, I0, L, R, V);
				double error = Math::Abs(I_num - I_exact);

				if (error > max_global_error) {
					max_global_error = error;
				}
			}

			return max_global_error;
		}

		private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
			try {
				// Получаем параметры от пользователя
				double L = Convert::ToDouble(textBox_L->Text);
				double R = Convert::ToDouble(textBox_R->Text);
				double V = Convert::ToDouble(textBox_V->Text);
				double I0 = Convert::ToDouble(textBox_I0->Text);
				double t_end = Convert::ToDouble(textBox_tMax->Text);

				// Массив шагов для теста (каждый в 2 раза меньше)
				array<double>^ h_values = { 0.1, 0.05, 0.025, 0.0125, 0.00625 };
				array<double>^ max_errors = gcnew array<double>(h_values->Length);

				richTextBox_info->Clear();
				richTextBox_info->AppendText("=== ПРОВЕРКА ПОРЯДКА МЕТОДА РК4 ===\n");
				richTextBox_info->AppendText("(по методичке стр. 22-23)\n\n");

				// 1. Вычисляем погрешности для разных шагов
				for (int i = 0; i < h_values->Length; i++) {
					double h = h_values[i];
					max_errors[i] = CalculateMaxGlobalErrorForFixedStep(h, L, R, V, I0, t_end);
				}

				// 2. Выводим таблицу результатов
				richTextBox_info->AppendText("Таблица погрешностей:\n");
				richTextBox_info->AppendText("h\t\tMax |E|\t\t\tE(h)/E(h/2)\t\tp (порядок)\n");
				richTextBox_info->AppendText("------------------------------------------------------------------------\n");

				for (int i = 0; i < h_values->Length; i++) {
					String^ ratio_text = "—";
					String^ order_text = "—";

					if (i > 0) {
						double ratio = max_errors[i - 1] / max_errors[i];
						ratio_text = ratio.ToString("F2");

						// Вычисляем экспериментальный порядок по формуле из методички
						double p_exp = Math::Log(max_errors[i - 1] / max_errors[i]) /
							Math::Log(h_values[i - 1] / h_values[i]);
						order_text = p_exp.ToString("F2");
					}

					richTextBox_info->AppendText(
						h_values[i].ToString("F5") + "\t" +
						max_errors[i].ToString("E4") + "\t\t" +
						ratio_text + "\t\t\t" +
						order_text + "\n"
					);
				}

				// 3. Вычисляем средний порядок
				double sum_p = 0.0;
				int count_p = 0;
				for (int i = 1; i < h_values->Length; i++) {
					double p_exp = Math::Log(max_errors[i - 1] / max_errors[i]) /
						Math::Log(h_values[i - 1] / h_values[i]);
					sum_p += p_exp;
					count_p++;
				}
				double avg_p = sum_p / count_p;

				richTextBox_info->AppendText("\n");
				richTextBox_info->AppendText("Средний экспериментальный порядок: " + avg_p.ToString("F2") + "\n");
				richTextBox_info->AppendText("Теоретический порядок РК4: 4.00\n");
				richTextBox_info->AppendText("\n");

				// 4. Оценка результата
				String^ message = "";
				if (avg_p > 3.8 && avg_p < 4.2) {
					message = "✅ СХОДИМОСТЬ ЕСТЬ!\n\n" +
						"Средний порядок: " + avg_p.ToString("F2") + " ≈ 4.00\n" +
						"Метод РК4 работает корректно.\n" +
						"При уменьшении шага в 2 раза погрешность уменьшается в ~16 раз.";

					MessageBox::Show(message, "Проверка сходимости",
						MessageBoxButtons::OK, MessageBoxIcon::Information);
				}
				else if (avg_p > 3.5 && avg_p < 4.5) {
					message = "⚠️ СХОДИМОСТЬ ЕСТЬ, но с небольшими отклонениями\n\n" +
						"Средний порядок: " + avg_p.ToString("F2") + " (ожидалось 4.00)\n" +
						"Возможны небольшие погрешности вычислений.";

					MessageBox::Show(message, "Проверка сходимости",
						MessageBoxButtons::OK, MessageBoxIcon::Warning);
				}
				else {
					message = "❌ ПРОБЛЕМЫ СО СХОДИМОСТЬЮ!\n\n" +
						"Средний порядок: " + avg_p.ToString("F2") + " (ожидалось 4.00)\n" +
						"Метод может работать некорректно.\n" +
						"Проверьте реализацию метода РК4.";

					MessageBox::Show(message, "Проверка сходимости",
						MessageBoxButtons::OK, MessageBoxIcon::Error);
				}

				richTextBox_info->AppendText("\n" + message + "\n");

			}
			catch (Exception^ ex) {
				MessageBox::Show("Ошибка проверки сходимости: " + ex->Message,
					"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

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
			double L = Convert::ToDouble(textBox_L->Text);     // Индуктивность
			double R = Convert::ToDouble(textBox_R->Text);     // Сопротивление
			double V = Convert::ToDouble(textBox_V->Text);     // Напряжение
			double I0 = Convert::ToDouble(textBox_I0->Text);   // Начальный ток
			int maxsteps = Convert::ToDouble(textBox_max_h->Text);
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

			if (maxsteps <= 0) {
				MessageBox::Show("Максимальное число шагов должно быть положительным!");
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
			dataGridView1->Columns->Add("i", "i");
			dataGridView1->Columns->Add("time", "Время t");
			dataGridView1->Columns->Add("num", "I(t)");
			dataGridView1->Columns->Add("half_step", "I_2(t)");
			dataGridView1->Columns->Add("exact", "I'(t)");
			dataGridView1->Columns->Add("global_error", "Глоб. погр");
			dataGridView1->Columns->Add("local_error", "ОЛП");
			dataGridView1->Columns->Add("step", "Шаг h");
			dataGridView1->Columns->Add("inc_count", "Увел. шага *2");
			dataGridView1->Columns->Add("dec_count", "Умен. шага /2");

			// Численное решение методом Рунге-Кутта
		// Численное решение
			double t = t_start;
			double I_num = I0;
			double current_h = h_initial;
			int step_count = 0;
			int rejected_steps = 0;
			int table_row = 0;

			int step_increased_count = 0; // сколько раз шаг УВЕЛИЧЕН
			int step_decreased_count = 0; // сколько раз шаг УМЕНЬШЕН
			
			// Локальная погрешность
			double min_local_error = DBL_MAX;
			double max_local_error = 0.0;
			double min_local_error_time = 0.0;
			double max_local_error_time = 0.0;

			// Глобальная погрешность
			double max_global_error = 0.0;
			double max_global_error_time = 0.0;
			double min_global_error = DBL_MAX;
			double min_global_error_time = 0.0;

			// Шаг интегрирования
			double min_step = DBL_MAX;
			double max_step = 0.0;
			
			
			bool boundary_reached = false;
			int i = 0;

			// Параметры метода RK4 (p = 4)
			const int p = 4; // порядок метода
			const double two_p = 16.0; // 2^p
			const double two_p_minus_1 = 15.0; // 2^p - 1
			const double two_p_plus_1 = 32.0; // 2^(p+1

			// ПЕРВАЯ ТОЧКА (начальная)
			double I_exact_first = exactSolutionRL(t, I0, L, R, V);
			num_solution_list->Add(t, I_num);
			exact_solution_list->Add(t, I_exact_first);

			// === ПАРАМЕТРЫ КРИТЕРИЕВ ОСТАНОВКИ ===
			const double h_min = 1e-15;        // минимально допустимый шаг
			const double eps_steady = 1e-5;    // допуск для установившегося режима
			int steady_reached = 0;       // флаг установившегося режима

			int rowIdx0 = dataGridView1->Rows->Add();
			dataGridView1->Rows[rowIdx0]->Cells[0]->Value = i.ToString();
			dataGridView1->Rows[rowIdx0]->Cells[1]->Value = t.ToString("F10");
			dataGridView1->Rows[rowIdx0]->Cells[2]->Value = I_num;
			dataGridView1->Rows[rowIdx0]->Cells[3]->Value = "0";
			dataGridView1->Rows[rowIdx0]->Cells[4]->Value = I_exact_first;
			dataGridView1->Rows[rowIdx0]->Cells[5]->Value = "0";
			dataGridView1->Rows[rowIdx0]->Cells[6]->Value = "0";
			dataGridView1->Rows[rowIdx0]->Cells[7]->Value = "0";
			dataGridView1->Rows[rowIdx0]->Cells[8]->Value = step_increased_count.ToString();
			dataGridView1->Rows[rowIdx0]->Cells[9]->Value = step_decreased_count.ToString();


			double epsilon_zp = Convert::ToDouble(textBox_epsilon_zp->Text);

			while (t < t_end && step_count < maxsteps && !boundary_reached) {
				double I_num_before = I_num;
				double local_error_est = 0.0;
				double v_half2 = 0.0;
				double h_to_use = current_h;
				int inc_count_snapshot = step_increased_count;
				int dec_count_snapshot = step_decreased_count;

				// НОВОЕ по методичке:
				if (checkBoundary) {
					// Проверяем условие выхода на границу
					// t_next - время, которое мы собираемся достичь на ЭТОМ шаге
					double t_next = t + current_h;

					// Условие из методички: x_N ∈ [X - ε_zp, X]
					// 1. Точка УЖЕ в допустимом интервале
					if (t_next >= t_end - epsilon_zp && t_next <= t_end) {

						// просто принимаем шаг
						double t_old = t;
						double I_old = I_num;

						double I_h = rungeKutta4(t_old, I_old, current_h, L, R, V);

						t = t_next;
						I_num = I_h;
						inc_count_snapshot = step_increased_count;
						dec_count_snapshot = step_decreased_count;
						double I_exact_new = exactSolutionRL(t, I0, L, R, V);
						double global_error = I_exact_new - I_h;

						// Обновляем максимум глобальной погрешности
						if (global_error > max_global_error) {
							max_global_error = global_error;
							max_global_error_time = t;
						}
						if (global_error < min_global_error && global_error > 0) {
							min_global_error = global_error;
							min_global_error_time = t;
						}

						if (useErrorControl) {
							// 2. Два полушага h/2 → ṽ_{n+1}
							double half_h = current_h / 2.0;
							double v_half1 = rungeKutta4(t_old, I_old, half_h, L, R, V);
							v_half2 = rungeKutta4(t_old + half_h, v_half1, half_h, L, R, V);

							// 3. Локальная погрешность
							double S = (v_half2 - I_h) / two_p_minus_1;
							local_error_est = Math::Abs(16.0 * S);

							// Для статистики локальных погрешностей
							if (local_error_est > max_local_error) {
								max_local_error = local_error_est;
								max_local_error_time = t;
							}

							if (local_error_est < min_local_error && local_error_est > 0.0) {
								min_local_error = local_error_est;
								min_local_error_time = t;
							}
						}



						i++;
						step_count++;
						int rowIdx = dataGridView1->Rows->Add();
						dataGridView1->Rows[rowIdx]->Cells[0]->Value = i.ToString();
						dataGridView1->Rows[rowIdx]->Cells[1]->Value = t.ToString("F10");
						dataGridView1->Rows[rowIdx]->Cells[2]->Value = I_h;
						if (useErrorControl) { dataGridView1->Rows[rowIdx]->Cells[3]->Value = v_half2; }
						else { dataGridView1->Rows[rowIdx]->Cells[3]->Value = "0"; }
						dataGridView1->Rows[rowIdx]->Cells[4]->Value = I_exact_new;
						dataGridView1->Rows[rowIdx]->Cells[5]->Value = global_error.ToString("E3");
						if (useErrorControl) { dataGridView1->Rows[rowIdx]->Cells[6]->Value = local_error_est.ToString("E3"); }
						else { dataGridView1->Rows[rowIdx]->Cells[6]->Value = local_error_est.ToString("E3"); }

						dataGridView1->Rows[rowIdx]->Cells[7]->Value = h_to_use.ToString("F10");

						dataGridView1->Rows[rowIdx]->Cells[8]->Value = inc_count_snapshot.ToString();
						dataGridView1->Rows[rowIdx]->Cells[9]->Value = dec_count_snapshot.ToString();

						min_step = Math::Min(min_step, h_to_use);
						max_step = Math::Max(max_step, h_to_use);

						num_solution_list->Add(t, I_num);
						exact_solution_list->Add(t, I_exact_new);

						steady_reached = 0;
						boundary_reached = true;
						break;
					}
				}
				if (useErrorControl) {
					bool step_accepted = false;
					while (!step_accepted) {
						// 1. Полный шаг h → v_{n+1}
						double v_full = rungeKutta4(t, I_num, current_h, L, R, V);
						I_num_before = v_full;
						// 2. Два полушага h/2 → ṽ_{n+1}
						double half_h = current_h / 2.0;
						double v_half1 = rungeKutta4(t, I_num, half_h, L, R, V);
						v_half2 = rungeKutta4(t + half_h, v_half1, half_h, L, R, V);

						// 3. Локальная погрешность
						double S = (v_half2 - v_full) / two_p_minus_1;
						local_error_est = Math::Abs(16.0*S);
						

						// 4. Проверка допустимого диапазона ε
						double eps_low = tolerance / two_p_plus_1;
						double eps_high = tolerance;

						if (Math::Abs(S) <= eps_high) {
							// Шаг принят
							I_num = I_num_before;
							t += current_h;
							step_accepted = true;
							h_to_use = current_h;
							// Для статистики локальных погрешностей
							if (local_error_est > max_local_error) {
								max_local_error = local_error_est;
								max_local_error_time = t;
							}

							if (local_error_est < min_local_error && local_error_est > 0.0) {
								min_local_error = local_error_est;
								min_local_error_time = t;
							}

							inc_count_snapshot = step_increased_count;
							dec_count_snapshot = step_decreased_count;

							// Корректировка шага
							if (Math::Abs(S) < eps_low) {
								current_h *= 2.0;
								step_increased_count++;
							}

							
							// иначе оставляем шаг h
						}
						else {
							// Шаг отвергается
							current_h /= 2.0;
							step_decreased_count++;
						}
					}
				}
				
				else {
					// Без контроля погрешности, но вычисляем локальную погрешность для анализа

					double t_start = t;
					double I_num_start = I_num;

					// 1. Один шаг h
					double v_full = rungeKutta4(t_start, I_num_start, current_h, L, R, V);

					// 4. Используем численное решение
					I_num = v_full;  // Используем грубое решение (как при отключенном контроле)
					I_num_before = I_num;
					t += current_h;

					// Сохраняем для отображения в таблице

				}
				// ===== КРИТЕРИИ ОСТАНОВКИ =====
				if (current_h < h_min) {
					steady_reached = 2;
					break;
				}


				if (current_h < min_step)
					min_step = current_h;

				if (current_h > max_step)
					max_step = current_h;

				// ТЕПЕРЬ вычисляем точное решение для НОВОГО времени t
				double I_exact_new = exactSolutionRL(t, I0, L, R, V);

				// Глобальная погрешность
				double global_error = (I_exact_new - I_num_before);

				// Обновляем максимум глобальной погрешности
				if (global_error > max_global_error) {
					max_global_error = global_error;
					max_global_error_time = t;
				}
				if (global_error < min_global_error && global_error > 0) {
					min_global_error = global_error;
					min_global_error_time = t;
				}

				if (Math::Abs(I_num - I_steady) < eps_steady &&
					Math::Abs(I_num - I_num_before) < eps_steady) {
					steady_reached = 3;
					break;
				}



				// Добавляем строку в таблицу
				i++;
				int rowIdx = dataGridView1->Rows->Add();
				dataGridView1->Rows[rowIdx]->Cells[0]->Value = i.ToString();
				dataGridView1->Rows[rowIdx]->Cells[1]->Value = t.ToString("F10");
				dataGridView1->Rows[rowIdx]->Cells[2]->Value = I_num_before;
				dataGridView1->Rows[rowIdx]->Cells[3]->Value = v_half2;
				dataGridView1->Rows[rowIdx]->Cells[4]->Value = I_exact_new;
				dataGridView1->Rows[rowIdx]->Cells[5]->Value = global_error.ToString("E3");
				dataGridView1->Rows[rowIdx]->Cells[6]->Value = local_error_est.ToString("E3");
				dataGridView1->Rows[rowIdx]->Cells[7]->Value = h_to_use.ToString("F10");
				dataGridView1->Rows[rowIdx]->Cells[8]->Value = inc_count_snapshot.ToString();
				dataGridView1->Rows[rowIdx]->Cells[9]->Value = dec_count_snapshot.ToString();

				// Добавляем точки на графики
				num_solution_list->Add(t, I_num);
				exact_solution_list->Add(t, I_exact_new);



				step_count++;

				if (step_count >= maxsteps) {
					steady_reached = 1;
					break;
				}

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
			String^ stopReason = "";
			if (steady_reached == 1) {
				stopReason = "\nОстановка: достигнут лимит шагов";
			}
			else if (steady_reached == 2) {
				stopReason = "\nОстановка: шаг интегрирования стал слишком мал";
			}
			else if (steady_reached == 3) {
				stopReason = "\nОстановка: достигнут установившийся ток";
			}
			else if (steady_reached == 0) {
				stopReason = "\nОстановка: достигнут лимит времени";
			}

			// Выводим информацию о параметрах
			richTextBox_info->Text = String::Format(
				"Параметры: L={0:F2} Гн, R={1:F1} Ом, \nV={2:F1} В, I0={3:F2} А",
				L, R, V, I0) +
				"\n\nПостоянная времени L/R = " + tau.ToString("F3") + " с" +
				"\nУстановившийся ток V/R = " + I_steady.ToString("F3") + " А"
				+ "\n\nАдаптация шага:"
				+ "\nУвеличение шага: " + step_increased_count.ToString() + " раз"
				+ "\nУменьшение шага: " + step_decreased_count.ToString() + " раз"
				+ "\n\nМаксимальное число шагов: " + maxsteps.ToString()
				+ "\nФактически выполнено шагов: " + step_count.ToString()
				+ "\nДо конечного времени осталось: " + (t_end - t).ToString("F4") + " c"
				+ stopReason 
				+ "\n\nОценка локальной погрешности:"
				+ "\nМаксимальная = " + max_local_error.ToString("E3") +
				" при t = " + max_local_error_time.ToString("F4")
				+ "\nМинимальная = " +
				(min_local_error < DBL_MAX ? min_local_error.ToString("E3") : "—") +
				" при t = " + min_local_error_time.ToString("F4")

				+ "\n\nГлобальная погрешность:"
				+ "\nМаксимальная = " + max_global_error.ToString("E3") +
				" при t = " + max_global_error_time.ToString("F4")
				+ "\nМинимальная = " +
				(min_global_error < DBL_MAX ? min_global_error.ToString("E3") : "—") +
				" при t = " + min_global_error_time.ToString("F4")

				+ "\n\nШаг интегрирования:"
				+ "\nМинимальный шаг h_min = " + min_step.ToString("F10")
				+ "\nМаксимальный шаг h_max = " + max_step.ToString("F10")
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
private: System::Void tabPage1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
}

};
}
