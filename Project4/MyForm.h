#pragma once

namespace Project4 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ btnClose;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnReset;
	private: System::Windows::Forms::Label^ lblOper;
	private: System::Windows::Forms::Label^ lbl1;
	private: System::Windows::Forms::Label^ lbl2;
	private: System::Windows::Forms::Label^ lblResult;
	private: System::Windows::Forms::TextBox^ txt1;
	private: System::Windows::Forms::TextBox^ txt2;
	private: System::Windows::Forms::TextBox^ txtResult;
	private: System::Windows::Forms::Button^ btnSub;

	private: System::Windows::Forms::Button^ btnMult;
	private: System::Windows::Forms::Button^ btnDiv;
	private: System::Windows::Forms::Label^ lblsms;



	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->btnClose = (gcnew System::Windows::Forms::Button());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnReset = (gcnew System::Windows::Forms::Button());
			this->lblOper = (gcnew System::Windows::Forms::Label());
			this->lbl1 = (gcnew System::Windows::Forms::Label());
			this->lbl2 = (gcnew System::Windows::Forms::Label());
			this->lblResult = (gcnew System::Windows::Forms::Label());
			this->txt1 = (gcnew System::Windows::Forms::TextBox());
			this->txt2 = (gcnew System::Windows::Forms::TextBox());
			this->txtResult = (gcnew System::Windows::Forms::TextBox());
			this->btnSub = (gcnew System::Windows::Forms::Button());
			this->btnMult = (gcnew System::Windows::Forms::Button());
			this->btnDiv = (gcnew System::Windows::Forms::Button());
			this->lblsms = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// btnClose
			// 
			this->btnClose->Location = System::Drawing::Point(240, 185);
			this->btnClose->Name = L"btnClose";
			this->btnClose->Size = System::Drawing::Size(100, 30);
			this->btnClose->TabIndex = 0;
			this->btnClose->Text = L"Закрыть";
			this->btnClose->UseVisualStyleBackColor = true;
			this->btnClose->Click += gcnew System::EventHandler(this, &MyForm::btnClose_Click);
			// 
			// btnAdd
			// 
			this->btnAdd->Location = System::Drawing::Point(240, 10);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(100, 30);
			this->btnAdd->TabIndex = 1;
			this->btnAdd->Text = L"Сложить";
			this->btnAdd->UseVisualStyleBackColor = true;
			this->btnAdd->Click += gcnew System::EventHandler(this, &MyForm::btnAdd_Click);
			// 
			// btnReset
			// 
			this->btnReset->Location = System::Drawing::Point(240, 150);
			this->btnReset->Name = L"btnReset";
			this->btnReset->Size = System::Drawing::Size(100, 30);
			this->btnReset->TabIndex = 2;
			this->btnReset->Text = L"Сброс";
			this->btnReset->UseVisualStyleBackColor = true;
			this->btnReset->Click += gcnew System::EventHandler(this, &MyForm::btnReset_Click);
			// 
			// lblOper
			// 
			this->lblOper->AutoSize = true;
			this->lblOper->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblOper->Location = System::Drawing::Point(110, 10);
			this->lblOper->Name = L"lblOper";
			this->lblOper->Size = System::Drawing::Size(0, 22);
			this->lblOper->TabIndex = 3;
			this->lblOper->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lbl1
			// 
			this->lbl1->AutoSize = true;
			this->lbl1->Location = System::Drawing::Point(10, 60);
			this->lbl1->Name = L"lbl1";
			this->lbl1->Size = System::Drawing::Size(99, 16);
			this->lbl1->TabIndex = 4;
			this->lbl1->Text = L"Первое число";
			this->lbl1->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			// 
			// lbl2
			// 
			this->lbl2->AutoSize = true;
			this->lbl2->Location = System::Drawing::Point(10, 90);
			this->lbl2->Name = L"lbl2";
			this->lbl2->Size = System::Drawing::Size(97, 16);
			this->lbl2->TabIndex = 5;
			this->lbl2->Text = L"Второе число";
			// 
			// lblResult
			// 
			this->lblResult->AutoSize = true;
			this->lblResult->Location = System::Drawing::Point(10, 120);
			this->lblResult->Name = L"lblResult";
			this->lblResult->Size = System::Drawing::Size(77, 16);
			this->lblResult->TabIndex = 6;
			this->lblResult->Text = L"Результат";
			this->lblResult->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			// 
			// txt1
			// 
			this->txt1->Location = System::Drawing::Point(110, 60);
			this->txt1->Name = L"txt1";
			this->txt1->Size = System::Drawing::Size(100, 22);
			this->txt1->TabIndex = 7;
			this->txt1->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			this->txt1->TextChanged += gcnew System::EventHandler(this, &MyForm::txt1_TextChanged);
			this->txt1->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MyForm::txt1_KeyPress);
			// 
			// txt2
			// 
			this->txt2->Location = System::Drawing::Point(110, 90);
			this->txt2->Name = L"txt2";
			this->txt2->Size = System::Drawing::Size(100, 22);
			this->txt2->TabIndex = 8;
			this->txt2->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			this->txt2->TextChanged += gcnew System::EventHandler(this, &MyForm::txt2_TextChanged);
			this->txt2->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MyForm::txt2_KeyPress);
			// 
			// txtResult
			// 
			this->txtResult->ImeMode = System::Windows::Forms::ImeMode::Close;
			this->txtResult->Location = System::Drawing::Point(110, 120);
			this->txtResult->Name = L"txtResult";
			this->txtResult->ReadOnly = true;
			this->txtResult->Size = System::Drawing::Size(100, 22);
			this->txtResult->TabIndex = 9;
			this->txtResult->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			// 
			// btnSub
			// 
			this->btnSub->Location = System::Drawing::Point(240, 45);
			this->btnSub->Name = L"btnSub";
			this->btnSub->Size = System::Drawing::Size(100, 30);
			this->btnSub->TabIndex = 10;
			this->btnSub->Text = L"Вычесть";
			this->btnSub->UseVisualStyleBackColor = true;
			this->btnSub->Click += gcnew System::EventHandler(this, &MyForm::btnSub_Click);
			// 
			// btnMult
			// 
			this->btnMult->Location = System::Drawing::Point(240, 80);
			this->btnMult->Name = L"btnMult";
			this->btnMult->Size = System::Drawing::Size(100, 30);
			this->btnMult->TabIndex = 11;
			this->btnMult->Text = L"Умножить";
			this->btnMult->UseVisualStyleBackColor = true;
			this->btnMult->Click += gcnew System::EventHandler(this, &MyForm::btnMult_Click);
			// 
			// btnDiv
			// 
			this->btnDiv->Location = System::Drawing::Point(240, 115);
			this->btnDiv->Name = L"btnDiv";
			this->btnDiv->Size = System::Drawing::Size(100, 30);
			this->btnDiv->TabIndex = 12;
			this->btnDiv->Text = L"Разделить";
			this->btnDiv->UseVisualStyleBackColor = true;
			this->btnDiv->Click += gcnew System::EventHandler(this, &MyForm::btnDiv_Click);
			// 
			// lblsms
			// 
			this->lblsms->AutoSize = true;
			this->lblsms->Location = System::Drawing::Point(65, 171);
			this->lblsms->Name = L"lblsms";
			this->lblsms->Size = System::Drawing::Size(0, 16);
			this->lblsms->TabIndex = 13;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(342, 213);
			this->Controls->Add(this->lblsms);
			this->Controls->Add(this->btnDiv);
			this->Controls->Add(this->btnMult);
			this->Controls->Add(this->btnSub);
			this->Controls->Add(this->txtResult);
			this->Controls->Add(this->txt2);
			this->Controls->Add(this->txt1);
			this->Controls->Add(this->lblResult);
			this->Controls->Add(this->lbl2);
			this->Controls->Add(this->lbl1);
			this->Controls->Add(this->lblOper);
			this->Controls->Add(this->btnReset);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->btnClose);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"MyForm";
			this->Text = L"Calc";
			this->AutoValidateChanged += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void btnClose_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
		double i1, i2, i3;
		if ((i1 = String::IsNullOrWhiteSpace(txt1->Text) != 0) || (i2 = String::IsNullOrWhiteSpace(txt2->Text) != 0))
		{
			this->lblsms->Text = L"Заполните пустое поле!";
			this->txtResult->Text = L"";
		}
		else 
		{
			i1 = Convert::ToDouble(this->txt1->Text);
			i2 = Convert::ToDouble(this->txt2->Text);
			this->lblOper->Text = L"Сложение";
			i3 = i1 + i2;
			this->txtResult->Text = Convert::ToString(i3);
		}
	}
private: System::Void btnReset_Click(System::Object^ sender, System::EventArgs^ e) {
	this->lblOper->Text = L"";
	this->lblsms->Text = L"";
	this->txt1->Text = L"";
	this->txt2->Text = L"";
	this->txtResult->Text = L"";
}
private: System::Void btnSub_Click(System::Object^ sender, System::EventArgs^ e) {
	double i1, i2, i3;
	if ((i1 = String::IsNullOrWhiteSpace(txt1->Text) != 0) || (i2 = String::IsNullOrWhiteSpace(txt2->Text) != 0))
	{
		this->lblsms->Text = L"Заполните пустое поле!";
		this->txtResult->Text = L"";
	}
	else
	{
		this->lblsms->Text = L"";
		i1 = Convert::ToDouble(this->txt1->Text);
		i2 = Convert::ToDouble(this->txt2->Text);
		this->lblOper->Text = L"Вычитание";
		i3 = i1 - i2;
		this->txtResult->Text = Convert::ToString(i3);
	}
}
private: System::Void btnMult_Click(System::Object^ sender, System::EventArgs^ e) {
	double i1, i2, i3;
	if ((i1 = String::IsNullOrWhiteSpace(txt1->Text) != 0) || (i2 = String::IsNullOrWhiteSpace(txt2->Text) != 0))
	{
		this->lblsms->Text = L"Заполните пустое поле!";
		this->txtResult->Text = L"";
	}
	else
	{
		this->lblsms->Text = L"";
		i1 = Convert::ToDouble(this->txt1->Text);
		i2 = Convert::ToDouble(this->txt2->Text);
		this->lblOper->Text = L"Умножение";
		i3 = i1 * i2;
		this->txtResult->Text = Convert::ToString(i3);
	}
}
private: System::Void btnDiv_Click(System::Object^ sender, System::EventArgs^ e) 
{
	double i1, i2, i3;
	if ((i1 = String::IsNullOrWhiteSpace(txt1->Text) != 0) || (i2 = String::IsNullOrWhiteSpace(txt2->Text) != 0))
	{
		this->lblsms->Text = L"Заполните пустое поле!";
		this->txtResult->Text = L"";
	}
	else
	{
		this->lblsms->Text = L"";
		i1 = Convert::ToDouble(this->txt1->Text);
		i2 = Convert::ToDouble(this->txt2->Text);
		this->lblOper->Text = L"Деление";
		if (i2 == 0)
		{
			this->lblsms->Text = L"Делить на ноль нельзя!";
			this->txtResult->Text = L"";
		}
		else
		{
			this->lblsms->Text = L"";
			i3 = i1 / i2;
			this->txtResult->Text = Convert::ToString(i3);
			this->lblsms->Text = L"";
		}
	}
}
private: System::Void txt1_TextChanged(System::Object^ sender, System::EventArgs^ e) 
{
	txtResult->Text = "";
	lblsms->Text = "";
	lblOper->Text = "";
}
private: System::Void txt2_TextChanged(System::Object^ sender, System::EventArgs^ e) 
{
	txtResult->Text = "";
	lblsms->Text = "";
	lblOper->Text = "";
}
private: System::Void txt1_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) 
{
	if (!Char::IsDigit(e->KeyChar) && e->KeyChar != ',' && e->KeyChar != '-' && e->KeyChar != 8) 
	{
		e->Handled = true;
	}
	if (e->KeyChar == '-' && ((TextBox^)sender)->Text->Length > 0) 
	{
		e->Handled = true;
	}
	if (e->KeyChar == ',' && ((TextBox^)sender)->Text->Contains(",")) 
	{
		e->Handled = true;
	}
}
private: System::Void txt2_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) 
{
	if (!Char::IsDigit(e->KeyChar) && e->KeyChar != ',' && e->KeyChar != '-' && e->KeyChar != 8) 
	{
		e->Handled = true;
	}
	if (e->KeyChar == '-' && ((TextBox^)sender)->Text->Length > 0) 
	{
		e->Handled = true;
	}
	if (e->KeyChar == ',' && ((TextBox^)sender)->Text->Contains(","))
	{
		e->Handled = true;
	}
}
};
}

