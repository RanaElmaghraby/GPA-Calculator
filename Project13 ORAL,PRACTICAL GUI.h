
#pragma once

namespace Project13 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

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
	private: System::Windows::Forms::Label^ TITLE;
	private: System::Windows::Forms::Label^ labelcf;
	private: System::Windows::Forms::Label^ resultCF;



	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ resultSP;




	private: System::Windows::Forms::TextBox^ textfinal;
	private: System::Windows::Forms::TextBox^ textcoursework;

	private: System::Windows::Forms::TextBox^ textoral;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::TextBox^ textpractical;
	private: System::Windows::Forms::TextBox^ textoral2;

	private: System::Windows::Forms::TextBox^ textcoursework2;

	private: System::Windows::Forms::TextBox^ textpractical2;

	private: System::Windows::Forms::TextBox^ textfinal2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::TextBox^ textoral3;

	private: System::Windows::Forms::TextBox^ textcoursework3;

	private: System::Windows::Forms::TextBox^ textfinal3;
	private: System::Windows::Forms::Label^ resultEC;


	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::TextBox^ textfinal4;

	private: System::Windows::Forms::TextBox^ textcoursework4;

	private: System::Windows::Forms::TextBox^ textoral4;

	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ resultLA;
	private: System::Windows::Forms::TextBox^ textoral5;

	private: System::Windows::Forms::TextBox^ textcoursework5;

	private: System::Windows::Forms::TextBox^ textfinal5;
	private: System::Windows::Forms::Label^ resultM1;


	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Button^ buttonoverallgpa;

	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::Label^ label18;
	private: System::Windows::Forms::TextBox^ textcoursework6;
	private: System::Windows::Forms::TextBox^ textoral6;
	private: System::Windows::Forms::TextBox^ textcoursework7;



	private: System::Windows::Forms::TextBox^ textfinal7;
	private: System::Windows::Forms::TextBox^ textcoursework8;


	private: System::Windows::Forms::TextBox^ textfinal6;
private: System::Windows::Forms::TextBox^ textfinal8;
private: System::Windows::Forms::Label^ resultPS;
private: System::Windows::Forms::Label^ resultEN;
private: System::Windows::Forms::Button^ button67;






	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ button9;
private: System::Windows::Forms::Label^ resultM0;
private: System::Windows::Forms::Label^ labeloverallgpa;


private: System::Windows::Forms::Label^ label23;
private: System::Windows::Forms::Label^ label24;
private: System::Windows::Forms::PictureBox^ pictureBox3;
private: System::Windows::Forms::Label^ label6;
private: System::Windows::Forms::Label^ label19;
private: System::Windows::Forms::Label^ label20;
private: System::Windows::Forms::Label^ label21;
private: System::Windows::Forms::Label^ label25;
private: System::Windows::Forms::Label^ label26;
private: System::Windows::Forms::Label^ labelGrade;













	protected:

	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->TITLE = (gcnew System::Windows::Forms::Label());
			this->labelcf = (gcnew System::Windows::Forms::Label());
			this->resultCF = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->resultSP = (gcnew System::Windows::Forms::Label());
			this->textfinal = (gcnew System::Windows::Forms::TextBox());
			this->textcoursework = (gcnew System::Windows::Forms::TextBox());
			this->textoral = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->textpractical = (gcnew System::Windows::Forms::TextBox());
			this->textoral2 = (gcnew System::Windows::Forms::TextBox());
			this->textcoursework2 = (gcnew System::Windows::Forms::TextBox());
			this->textpractical2 = (gcnew System::Windows::Forms::TextBox());
			this->textfinal2 = (gcnew System::Windows::Forms::TextBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->textoral3 = (gcnew System::Windows::Forms::TextBox());
			this->textcoursework3 = (gcnew System::Windows::Forms::TextBox());
			this->textfinal3 = (gcnew System::Windows::Forms::TextBox());
			this->resultEC = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->textfinal4 = (gcnew System::Windows::Forms::TextBox());
			this->textcoursework4 = (gcnew System::Windows::Forms::TextBox());
			this->textoral4 = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->resultLA = (gcnew System::Windows::Forms::Label());
			this->textoral5 = (gcnew System::Windows::Forms::TextBox());
			this->textcoursework5 = (gcnew System::Windows::Forms::TextBox());
			this->textfinal5 = (gcnew System::Windows::Forms::TextBox());
			this->resultM1 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->buttonoverallgpa = (gcnew System::Windows::Forms::Button());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->textcoursework6 = (gcnew System::Windows::Forms::TextBox());
			this->textoral6 = (gcnew System::Windows::Forms::TextBox());
			this->textcoursework7 = (gcnew System::Windows::Forms::TextBox());
			this->textfinal7 = (gcnew System::Windows::Forms::TextBox());
			this->textcoursework8 = (gcnew System::Windows::Forms::TextBox());
			this->textfinal6 = (gcnew System::Windows::Forms::TextBox());
			this->textfinal8 = (gcnew System::Windows::Forms::TextBox());
			this->resultPS = (gcnew System::Windows::Forms::Label());
			this->resultEN = (gcnew System::Windows::Forms::Label());
			this->button67 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->resultM0 = (gcnew System::Windows::Forms::Label());
			this->labeloverallgpa = (gcnew System::Windows::Forms::Label());
			this->label23 = (gcnew System::Windows::Forms::Label());
			this->label24 = (gcnew System::Windows::Forms::Label());
			this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->label21 = (gcnew System::Windows::Forms::Label());
			this->label25 = (gcnew System::Windows::Forms::Label());
			this->label26 = (gcnew System::Windows::Forms::Label());
			this->labelGrade = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			this->SuspendLayout();
			// 
			// TITLE
			// 
			this->TITLE->AutoSize = true;
			this->TITLE->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(192)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->TITLE->Font = (gcnew System::Drawing::Font(L"Urdu Typesetting", 24, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->TITLE->ForeColor = System::Drawing::Color::White;
			this->TITLE->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"TITLE.Image")));
			this->TITLE->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->TITLE->Location = System::Drawing::Point(903, 9);
			this->TITLE->MaximumSize = System::Drawing::Size(10000, 0);
			this->TITLE->Name = L"TITLE";
			this->TITLE->Size = System::Drawing::Size(408, 73);
			this->TITLE->TabIndex = 0;
			this->TITLE->Text = L" GPA CALCULATION";
			this->TITLE->Click += gcnew System::EventHandler(this, &MyForm::TITLE_Click);
			// 
			// labelcf
			// 
			this->labelcf->AutoSize = true;
			this->labelcf->BackColor = System::Drawing::Color::GhostWhite;
			this->labelcf->Font = (gcnew System::Drawing::Font(L"Tw Cen MT Condensed Extra Bold", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->labelcf->ForeColor = System::Drawing::Color::Blue;
			this->labelcf->Location = System::Drawing::Point(632, 186);
			this->labelcf->Name = L"labelcf";
			this->labelcf->Size = System::Drawing::Size(217, 27);
			this->labelcf->TabIndex = 1;
			this->labelcf->Text = L"computer fundamentals";
			this->labelcf->Click += gcnew System::EventHandler(this, &MyForm::labelcf_Click);
			// 
			// resultCF
			// 
			this->resultCF->AutoSize = true;
			this->resultCF->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->resultCF->ForeColor = System::Drawing::Color::GhostWhite;
			this->resultCF->Location = System::Drawing::Point(1527, 191);
			this->resultCF->Name = L"resultCF";
			this->resultCF->Size = System::Drawing::Size(116, 21);
			this->resultCF->TabIndex = 2;
			this->resultCF->Text = L"Subject GPA";
			this->resultCF->Click += gcnew System::EventHandler(this, &MyForm::resultcf_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Gold;
			this->label3->Location = System::Drawing::Point(925, 180);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(0, 17);
			this->label3->TabIndex = 3;
			this->label3->Click += gcnew System::EventHandler(this, &MyForm::label3_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::White;
			this->label4->Font = (gcnew System::Drawing::Font(L"Tw Cen MT Condensed Extra Bold", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(632, 266);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(226, 27);
			this->label4->TabIndex = 4;
			this->label4->Text = L"Structured programming";
			this->label4->Click += gcnew System::EventHandler(this, &MyForm::label4_Click);
			// 
			// resultSP
			// 
			this->resultSP->AutoSize = true;
			this->resultSP->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->resultSP->ForeColor = System::Drawing::Color::GhostWhite;
			this->resultSP->Location = System::Drawing::Point(1527, 266);
			this->resultSP->Name = L"resultSP";
			this->resultSP->Size = System::Drawing::Size(116, 21);
			this->resultSP->TabIndex = 5;
			this->resultSP->Text = L"Subject GPA";
			this->resultSP->Click += gcnew System::EventHandler(this, &MyForm::resultSP_Click);
			// 
			// textfinal
			// 
			this->textfinal->ForeColor = System::Drawing::Color::Black;
			this->textfinal->Location = System::Drawing::Point(876, 191);
			this->textfinal->Name = L"textfinal";
			this->textfinal->Size = System::Drawing::Size(121, 24);
			this->textfinal->TabIndex = 7;
			this->textfinal->Text = L"final out of 60";
			this->textfinal->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textfinal->TextChanged += gcnew System::EventHandler(this, &MyForm::textfinal_TextChanged);
			// 
			// textcoursework
			// 
			this->textcoursework->ForeColor = System::Drawing::Color::Black;
			this->textcoursework->Location = System::Drawing::Point(1133, 191);
			this->textcoursework->Name = L"textcoursework";
			this->textcoursework->Size = System::Drawing::Size(130, 24);
			this->textcoursework->TabIndex = 8;
			this->textcoursework->Text = L"CourseWork out of 20";
			this->textcoursework->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textcoursework->TextChanged += gcnew System::EventHandler(this, &MyForm::textcoursework_TextChanged);
			// 
			// textoral
			// 
			this->textoral->ForeColor = System::Drawing::Color::Black;
			this->textoral->Location = System::Drawing::Point(1281, 191);
			this->textoral->Name = L"textoral";
			this->textoral->Size = System::Drawing::Size(97, 24);
			this->textoral->TabIndex = 9;
			this->textoral->Text = L"oral out of 10";
			this->textoral->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textoral->TextChanged += gcnew System::EventHandler(this, &MyForm::textoral_TextChanged);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::PaleTurquoise;
			this->button1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button1.BackgroundImage")));
			this->button1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->button1->Font = (gcnew System::Drawing::Font(L"Tahoma", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(1388, 188);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(133, 27);
			this->button1->TabIndex = 10;
			this->button1->Text = L"GPA Rusult";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::Teal;
			this->button2->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button2.BackgroundImage")));
			this->button2->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->button2->Font = (gcnew System::Drawing::Font(L"Tahoma", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->ForeColor = System::Drawing::Color::White;
			this->button2->Location = System::Drawing::Point(1388, 262);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(133, 27);
			this->button2->TabIndex = 11;
			this->button2->Text = L"GPA Result";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click_1);
			// 
			// textpractical
			// 
			this->textpractical->Location = System::Drawing::Point(1008, 191);
			this->textpractical->Name = L"textpractical";
			this->textpractical->Size = System::Drawing::Size(115, 24);
			this->textpractical->TabIndex = 12;
			this->textpractical->Text = L"practical out of 10";
			this->textpractical->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textpractical->TextChanged += gcnew System::EventHandler(this, &MyForm::textpractical_TextChanged);
			// 
			// textoral2
			// 
			this->textoral2->Location = System::Drawing::Point(1281, 260);
			this->textoral2->Name = L"textoral2";
			this->textoral2->Size = System::Drawing::Size(97, 24);
			this->textoral2->TabIndex = 13;
			this->textoral2->Text = L"oral out of 10";
			this->textoral2->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textoral2->TextChanged += gcnew System::EventHandler(this, &MyForm::textoral2_TextChanged);
			// 
			// textcoursework2
			// 
			this->textcoursework2->Location = System::Drawing::Point(1133, 260);
			this->textcoursework2->Name = L"textcoursework2";
			this->textcoursework2->Size = System::Drawing::Size(130, 24);
			this->textcoursework2->TabIndex = 14;
			this->textcoursework2->Text = L"courseWork out of 20";
			this->textcoursework2->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textcoursework2->TextChanged += gcnew System::EventHandler(this, &MyForm::textcoursework2_TextChanged);
			// 
			// textpractical2
			// 
			this->textpractical2->Location = System::Drawing::Point(1008, 262);
			this->textpractical2->Name = L"textpractical2";
			this->textpractical2->Size = System::Drawing::Size(115, 24);
			this->textpractical2->TabIndex = 15;
			this->textpractical2->Text = L"practical out of 10";
			this->textpractical2->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textpractical2->TextChanged += gcnew System::EventHandler(this, &MyForm::textpractical2_TextChanged);
			// 
			// textfinal2
			// 
			this->textfinal2->Location = System::Drawing::Point(876, 262);
			this->textfinal2->Name = L"textfinal2";
			this->textfinal2->Size = System::Drawing::Size(121, 24);
			this->textfinal2->TabIndex = 16;
			this->textfinal2->Text = L"final out of 60";
			this->textfinal2->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textfinal2->TextChanged += gcnew System::EventHandler(this, &MyForm::textfinal2_TextChanged);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::Teal;
			this->button3->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button3.BackgroundImage")));
			this->button3->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->button3->Font = (gcnew System::Drawing::Font(L"Tahoma", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button3->ForeColor = System::Drawing::Color::White;
			this->button3->Location = System::Drawing::Point(1388, 335);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(133, 26);
			this->button3->TabIndex = 17;
			this->button3->Text = L"GPA Result";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// textoral3
			// 
			this->textoral3->Location = System::Drawing::Point(1278, 335);
			this->textoral3->Name = L"textoral3";
			this->textoral3->Size = System::Drawing::Size(100, 24);
			this->textoral3->TabIndex = 18;
			this->textoral3->Text = L"oral out of 10";
			this->textoral3->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textoral3->TextChanged += gcnew System::EventHandler(this, &MyForm::textoral3_TextChanged);
			// 
			// textcoursework3
			// 
			this->textcoursework3->Location = System::Drawing::Point(1133, 335);
			this->textcoursework3->Name = L"textcoursework3";
			this->textcoursework3->Size = System::Drawing::Size(129, 24);
			this->textcoursework3->TabIndex = 19;
			this->textcoursework3->Text = L"courseWork out of 30";
			this->textcoursework3->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textcoursework3->TextChanged += gcnew System::EventHandler(this, &MyForm::textcoursework3_TextChanged);
			// 
			// textfinal3
			// 
			this->textfinal3->Location = System::Drawing::Point(876, 335);
			this->textfinal3->Name = L"textfinal3";
			this->textfinal3->Size = System::Drawing::Size(121, 24);
			this->textfinal3->TabIndex = 20;
			this->textfinal3->Text = L"final out of 60";
			this->textfinal3->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textfinal3->TextChanged += gcnew System::EventHandler(this, &MyForm::textfinal3_TextChanged);
			// 
			// resultEC
			// 
			this->resultEC->AutoSize = true;
			this->resultEC->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->resultEC->ForeColor = System::Drawing::Color::GhostWhite;
			this->resultEC->Location = System::Drawing::Point(1527, 335);
			this->resultEC->Name = L"resultEC";
			this->resultEC->Size = System::Drawing::Size(116, 21);
			this->resultEC->TabIndex = 21;
			this->resultEC->Text = L"Subject GPA";
			this->resultEC->Click += gcnew System::EventHandler(this, &MyForm::resultEC_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(1026, 342);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(0, 17);
			this->label2->TabIndex = 22;
			this->label2->Click += gcnew System::EventHandler(this, &MyForm::label2_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::White;
			this->label1->Font = (gcnew System::Drawing::Font(L"Tw Cen MT Condensed Extra Bold", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(665, 332);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(142, 27);
			this->label1->TabIndex = 23;
			this->label1->Text = L"Electric circuits";
			this->label1->Click += gcnew System::EventHandler(this, &MyForm::label1_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::Teal;
			this->button4->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button4.BackgroundImage")));
			this->button4->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->button4->Font = (gcnew System::Drawing::Font(L"Tahoma", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->ForeColor = System::Drawing::Color::White;
			this->button4->Location = System::Drawing::Point(1388, 406);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(133, 24);
			this->button4->TabIndex = 24;
			this->button4->Text = L"GPA Result";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// textfinal4
			// 
			this->textfinal4->Location = System::Drawing::Point(875, 411);
			this->textfinal4->Name = L"textfinal4";
			this->textfinal4->Size = System::Drawing::Size(121, 24);
			this->textfinal4->TabIndex = 25;
			this->textfinal4->Text = L"final out of 60";
			this->textfinal4->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textfinal4->TextChanged += gcnew System::EventHandler(this, &MyForm::textfinal4_TextChanged);
			// 
			// textcoursework4
			// 
			this->textcoursework4->Location = System::Drawing::Point(1132, 406);
			this->textcoursework4->Name = L"textcoursework4";
			this->textcoursework4->Size = System::Drawing::Size(130, 24);
			this->textcoursework4->TabIndex = 26;
			this->textcoursework4->Text = L"courseWork out of 30";
			this->textcoursework4->TextChanged += gcnew System::EventHandler(this, &MyForm::textcoursework4_TextChanged);
			// 
			// textoral4
			// 
			this->textoral4->Location = System::Drawing::Point(1277, 406);
			this->textoral4->Name = L"textoral4";
			this->textoral4->Size = System::Drawing::Size(100, 24);
			this->textoral4->TabIndex = 27;
			this->textoral4->Text = L"oral out of 10";
			this->textoral4->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textoral4->TextChanged += gcnew System::EventHandler(this, &MyForm::textoral4_TextChanged);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::White;
			this->label5->Font = (gcnew System::Drawing::Font(L"Tw Cen MT Condensed Extra Bold", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(660, 406);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(146, 27);
			this->label5->TabIndex = 28;
			this->label5->Text = L" Linear algebra";
			this->label5->Click += gcnew System::EventHandler(this, &MyForm::label5_Click);
			// 
			// resultLA
			// 
			this->resultLA->AutoSize = true;
			this->resultLA->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->resultLA->ForeColor = System::Drawing::Color::GhostWhite;
			this->resultLA->Location = System::Drawing::Point(1527, 409);
			this->resultLA->Name = L"resultLA";
			this->resultLA->Size = System::Drawing::Size(116, 21);
			this->resultLA->TabIndex = 29;
			this->resultLA->Text = L"Subject GPA";
			this->resultLA->Click += gcnew System::EventHandler(this, &MyForm::resultLA_Click);
			// 
			// textoral5
			// 
			this->textoral5->Location = System::Drawing::Point(1277, 483);
			this->textoral5->Name = L"textoral5";
			this->textoral5->Size = System::Drawing::Size(100, 24);
			this->textoral5->TabIndex = 30;
			this->textoral5->Text = L"oral out of 10";
			this->textoral5->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textoral5->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox1_TextChanged);
			// 
			// textcoursework5
			// 
			this->textcoursework5->Location = System::Drawing::Point(1132, 483);
			this->textcoursework5->Name = L"textcoursework5";
			this->textcoursework5->Size = System::Drawing::Size(129, 24);
			this->textcoursework5->TabIndex = 31;
			this->textcoursework5->Text = L"courseWork out of 30";
			this->textcoursework5->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textcoursework5->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox2_TextChanged);
			// 
			// textfinal5
			// 
			this->textfinal5->Location = System::Drawing::Point(875, 483);
			this->textfinal5->Name = L"textfinal5";
			this->textfinal5->Size = System::Drawing::Size(121, 24);
			this->textfinal5->TabIndex = 32;
			this->textfinal5->Text = L"final out of 60";
			this->textfinal5->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->textfinal5->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox3_TextChanged);
			// 
			// resultM1
			// 
			this->resultM1->AutoSize = true;
			this->resultM1->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->resultM1->ForeColor = System::Drawing::Color::GhostWhite;
			this->resultM1->Location = System::Drawing::Point(1527, 483);
			this->resultM1->Name = L"resultM1";
			this->resultM1->Size = System::Drawing::Size(116, 21);
			this->resultM1->TabIndex = 33;
			this->resultM1->Text = L"Subject GPA";
			this->resultM1->Click += gcnew System::EventHandler(this, &MyForm::label6_Click);
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::White;
			this->label7->Font = (gcnew System::Drawing::Font(L"Tw Cen MT Condensed Extra Bold", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(697, 481);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(74, 27);
			this->label7->TabIndex = 34;
			this->label7->Text = L"Math 1";
			this->label7->Click += gcnew System::EventHandler(this, &MyForm::label7_Click);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::Teal;
			this->button5->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button5.BackgroundImage")));
			this->button5->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->button5->Font = (gcnew System::Drawing::Font(L"Tahoma", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button5->ForeColor = System::Drawing::Color::White;
			this->button5->Location = System::Drawing::Point(1388, 483);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(133, 24);
			this->button5->TabIndex = 35;
			this->button5->Text = L"GPA Result";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->BackColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(31, 3);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(550, 686);
			this->pictureBox1->TabIndex = 36;
			this->pictureBox1->TabStop = false;
			// 
			// pictureBox2
			// 
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(159, 164);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(234, 257);
			this->pictureBox2->TabIndex = 37;
			this->pictureBox2->TabStop = false;
			// 
			// buttonoverallgpa
			// 
			this->buttonoverallgpa->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->buttonoverallgpa->ForeColor = System::Drawing::Color::White;
			this->buttonoverallgpa->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"buttonoverallgpa.Image")));
			this->buttonoverallgpa->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->buttonoverallgpa->Location = System::Drawing::Point(872, 874);
			this->buttonoverallgpa->Name = L"buttonoverallgpa";
			this->buttonoverallgpa->Size = System::Drawing::Size(502, 57);
			this->buttonoverallgpa->TabIndex = 38;
			this->buttonoverallgpa->Text = L"Press here to calculate overall GPA and GRADE\r\n\r\n\r\n";
			this->buttonoverallgpa->TextAlign = System::Drawing::ContentAlignment::BottomCenter;
			this->buttonoverallgpa->UseVisualStyleBackColor = true;
			this->buttonoverallgpa->Click += gcnew System::EventHandler(this, &MyForm::buttonoverallgpa_Click);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(1037, 347);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(22, 17);
			this->label8->TabIndex = 39;
			this->label8->Text = L" --";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(1036, 414);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(22, 17);
			this->label9->TabIndex = 40;
			this->label9->Text = L" --";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(1036, 490);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(22, 17);
			this->label10->TabIndex = 41;
			this->label10->Text = L" --";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->BackColor = System::Drawing::Color::White;
			this->label11->Font = (gcnew System::Drawing::Font(L"Tw Cen MT Condensed Extra Bold", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label11->Location = System::Drawing::Point(618, 558);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(231, 27);
			this->label11->TabIndex = 42;
			this->label11->Text = L"Probability and Statistics";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->BackColor = System::Drawing::Color::White;
			this->label12->Font = (gcnew System::Drawing::Font(L"Tw Cen MT Condensed Extra Bold", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label12->Location = System::Drawing::Point(695, 643);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(76, 27);
			this->label12->TabIndex = 43;
			this->label12->Text = L"English";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->BackColor = System::Drawing::Color::White;
			this->label13->Font = (gcnew System::Drawing::Font(L"Tw Cen MT Condensed Extra Bold", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label13->Location = System::Drawing::Point(695, 733);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(74, 27);
			this->label13->TabIndex = 44;
			this->label13->Text = L"Math 0";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Location = System::Drawing::Point(1036, 569);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(22, 17);
			this->label14->TabIndex = 45;
			this->label14->Text = L" --";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Location = System::Drawing::Point(1035, 649);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(22, 17);
			this->label15->TabIndex = 46;
			this->label15->Text = L" --";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Location = System::Drawing::Point(1301, 653);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(22, 17);
			this->label16->TabIndex = 47;
			this->label16->Text = L" --";
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Location = System::Drawing::Point(1302, 743);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(22, 17);
			this->label17->TabIndex = 48;
			this->label17->Text = L" --";
			// 
			// label18
			// 
			this->label18->AutoSize = true;
			this->label18->Location = System::Drawing::Point(1036, 743);
			this->label18->Name = L"label18";
			this->label18->Size = System::Drawing::Size(22, 17);
			this->label18->TabIndex = 49;
			this->label18->Text = L" --";
			// 
			// textcoursework6
			// 
			this->textcoursework6->Location = System::Drawing::Point(1132, 562);
			this->textcoursework6->Name = L"textcoursework6";
			this->textcoursework6->Size = System::Drawing::Size(130, 24);
			this->textcoursework6->TabIndex = 50;
			this->textcoursework6->Text = L"courseWork out of 30";
			this->textcoursework6->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textoral6
			// 
			this->textoral6->Location = System::Drawing::Point(1277, 562);
			this->textoral6->Name = L"textoral6";
			this->textoral6->Size = System::Drawing::Size(100, 24);
			this->textoral6->TabIndex = 51;
			this->textoral6->Text = L"oral out of 10";
			this->textoral6->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textcoursework7
			// 
			this->textcoursework7->Location = System::Drawing::Point(1131, 649);
			this->textcoursework7->Name = L"textcoursework7";
			this->textcoursework7->Size = System::Drawing::Size(130, 24);
			this->textcoursework7->TabIndex = 52;
			this->textcoursework7->Text = L"courseWork out of 20";
			this->textcoursework7->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textfinal7
			// 
			this->textfinal7->Location = System::Drawing::Point(874, 646);
			this->textfinal7->Name = L"textfinal7";
			this->textfinal7->Size = System::Drawing::Size(121, 24);
			this->textfinal7->TabIndex = 53;
			this->textfinal7->Text = L"final out of 80";
			this->textfinal7->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textcoursework8
			// 
			this->textcoursework8->Location = System::Drawing::Point(1132, 736);
			this->textcoursework8->Name = L"textcoursework8";
			this->textcoursework8->Size = System::Drawing::Size(130, 24);
			this->textcoursework8->TabIndex = 54;
			this->textcoursework8->Text = L"courseWork out of 20";
			this->textcoursework8->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textfinal6
			// 
			this->textfinal6->Location = System::Drawing::Point(875, 562);
			this->textfinal6->Name = L"textfinal6";
			this->textfinal6->Size = System::Drawing::Size(121, 24);
			this->textfinal6->TabIndex = 56;
			this->textfinal6->Text = L"final out of 60";
			this->textfinal6->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textfinal8
			// 
			this->textfinal8->Location = System::Drawing::Point(875, 736);
			this->textfinal8->Name = L"textfinal8";
			this->textfinal8->Size = System::Drawing::Size(121, 24);
			this->textfinal8->TabIndex = 57;
			this->textfinal8->Text = L"final out of 80";
			this->textfinal8->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// resultPS
			// 
			this->resultPS->AutoSize = true;
			this->resultPS->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->resultPS->ForeColor = System::Drawing::Color::GhostWhite;
			this->resultPS->Location = System::Drawing::Point(1527, 562);
			this->resultPS->Name = L"resultPS";
			this->resultPS->Size = System::Drawing::Size(116, 21);
			this->resultPS->TabIndex = 58;
			this->resultPS->Text = L"Subject GPA";
			// 
			// resultEN
			// 
			this->resultEN->AutoSize = true;
			this->resultEN->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->resultEN->ForeColor = System::Drawing::Color::GhostWhite;
			this->resultEN->Location = System::Drawing::Point(1527, 653);
			this->resultEN->Name = L"resultEN";
			this->resultEN->Size = System::Drawing::Size(116, 21);
			this->resultEN->TabIndex = 59;
			this->resultEN->Text = L"Subject GPA";
			// 
			// button67
			// 
			this->button67->BackColor = System::Drawing::Color::LightSteelBlue;
			this->button67->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button67.BackgroundImage")));
			this->button67->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->button67->Font = (gcnew System::Drawing::Font(L"Tahoma", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button67->ForeColor = System::Drawing::Color::White;
			this->button67->Location = System::Drawing::Point(1388, 562);
			this->button67->Name = L"button67";
			this->button67->Size = System::Drawing::Size(133, 24);
			this->button67->TabIndex = 60;
			this->button67->Text = L"GPA Result";
			this->button67->UseVisualStyleBackColor = false;
			this->button67->Click += gcnew System::EventHandler(this, &MyForm::button7_Click);
			// 
			// button8
			// 
			this->button8->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button8.BackgroundImage")));
			this->button8->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->button8->Font = (gcnew System::Drawing::Font(L"Tahoma", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button8->ForeColor = System::Drawing::Color::White;
			this->button8->Location = System::Drawing::Point(1388, 646);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(133, 23);
			this->button8->TabIndex = 61;
			this->button8->Text = L"GPA Result";
			this->button8->UseVisualStyleBackColor = true;
			this->button8->Click += gcnew System::EventHandler(this, &MyForm::button8_Click);
			// 
			// button9
			// 
			this->button9->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button9.BackgroundImage")));
			this->button9->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->button9->Font = (gcnew System::Drawing::Font(L"Tahoma", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button9->ForeColor = System::Drawing::Color::White;
			this->button9->Location = System::Drawing::Point(1388, 736);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(133, 23);
			this->button9->TabIndex = 62;
			this->button9->Text = L"GPA Result";
			this->button9->UseVisualStyleBackColor = true;
			this->button9->Click += gcnew System::EventHandler(this, &MyForm::button9_Click);
			// 
			// resultM0
			// 
			this->resultM0->AutoSize = true;
			this->resultM0->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->resultM0->ForeColor = System::Drawing::Color::White;
			this->resultM0->Location = System::Drawing::Point(1527, 739);
			this->resultM0->Name = L"resultM0";
			this->resultM0->Size = System::Drawing::Size(116, 21);
			this->resultM0->TabIndex = 63;
			this->resultM0->Text = L"Subject GPA";
			// 
			// labeloverallgpa
			// 
			this->labeloverallgpa->AutoSize = true;
			this->labeloverallgpa->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->labeloverallgpa->ForeColor = System::Drawing::Color::White;
			this->labeloverallgpa->Location = System::Drawing::Point(951, 955);
			this->labeloverallgpa->Name = L"labeloverallgpa";
			this->labeloverallgpa->Size = System::Drawing::Size(129, 21);
			this->labeloverallgpa->TabIndex = 64;
			this->labeloverallgpa->Text = L"OVERALL GPA";
			// 
			// label23
			// 
			this->label23->AutoSize = true;
			this->label23->Location = System::Drawing::Point(800, 805);
			this->label23->Name = L"label23";
			this->label23->Size = System::Drawing::Size(839, 34);
			this->label23->TabIndex = 65;
			this->label23->Text = resources->GetString(L"label23.Text");
			// 
			// label24
			// 
			this->label24->AutoSize = true;
			this->label24->BackColor = System::Drawing::Color::Black;
			this->label24->Font = (gcnew System::Drawing::Font(L"Tw Cen MT Condensed Extra Bold", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label24->ForeColor = System::Drawing::Color::Plum;
			this->label24->Location = System::Drawing::Point(716, 816);
			this->label24->Name = L"label24";
			this->label24->Size = System::Drawing::Size(78, 23);
			this->label24->TabIndex = 66;
			this->label24->Text = L"Note that";
			// 
			// pictureBox3
			// 
			this->pictureBox3->BackColor = System::Drawing::Color::Black;
			this->pictureBox3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.Image")));
			this->pictureBox3->Location = System::Drawing::Point(591, 763);
			this->pictureBox3->Name = L"pictureBox3";
			this->pictureBox3->Size = System::Drawing::Size(119, 126);
			this->pictureBox3->TabIndex = 67;
			this->pictureBox3->TabStop = false;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::Plum;
			this->label6->Location = System::Drawing::Point(698, 131);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(100, 22);
			this->label6->TabIndex = 68;
			this->label6->Text = L"SUBJECTS";
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label19->ForeColor = System::Drawing::Color::Plum;
			this->label19->Location = System::Drawing::Point(868, 131);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(133, 22);
			this->label19->TabIndex = 69;
			this->label19->Text = L"FINAL GRADE";
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label20->ForeColor = System::Drawing::Color::Plum;
			this->label20->Location = System::Drawing::Point(1010, 131);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(113, 22);
			this->label20->TabIndex = 70;
			this->label20->Text = L"PRACTICAL";
			// 
			// label21
			// 
			this->label21->AutoSize = true;
			this->label21->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label21->ForeColor = System::Drawing::Color::Plum;
			this->label21->Location = System::Drawing::Point(1129, 131);
			this->label21->Name = L"label21";
			this->label21->Size = System::Drawing::Size(148, 22);
			this->label21->TabIndex = 71;
			this->label21->Text = L"COURSE WORK";
			// 
			// label25
			// 
			this->label25->AutoSize = true;
			this->label25->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label25->ForeColor = System::Drawing::Color::Plum;
			this->label25->Location = System::Drawing::Point(1300, 131);
			this->label25->Name = L"label25";
			this->label25->Size = System::Drawing::Size(59, 22);
			this->label25->TabIndex = 72;
			this->label25->Text = L"ORAL";
			// 
			// label26
			// 
			this->label26->AutoSize = true;
			this->label26->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label26->ForeColor = System::Drawing::Color::Plum;
			this->label26->Location = System::Drawing::Point(1384, 131);
			this->label26->Name = L"label26";
			this->label26->Size = System::Drawing::Size(246, 22);
			this->label26->TabIndex = 73;
			this->label26->Text = L"PRESS TO SHOW RESULTS";
			// 
			// labelGrade
			// 
			this->labelGrade->AutoSize = true;
			this->labelGrade->Font = (gcnew System::Drawing::Font(L"Tahoma", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->labelGrade->ForeColor = System::Drawing::Color::White;
			this->labelGrade->Location = System::Drawing::Point(1140, 955);
			this->labelGrade->Name = L"labelGrade";
			this->labelGrade->Size = System::Drawing::Size(153, 21);
			this->labelGrade->TabIndex = 74;
			this->labelGrade->Text = L"OVERALL GRADE";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(7, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->AutoScroll = true;
			this->AutoScrollMargin = System::Drawing::Size(100, 0);
			this->AutoScrollMinSize = System::Drawing::Size(100, 0);
			this->BackColor = System::Drawing::Color::Black;
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->ClientSize = System::Drawing::Size(1253, 1055);
			this->Controls->Add(this->labelGrade);
			this->Controls->Add(this->label26);
			this->Controls->Add(this->label25);
			this->Controls->Add(this->label21);
			this->Controls->Add(this->label20);
			this->Controls->Add(this->label19);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->pictureBox3);
			this->Controls->Add(this->label24);
			this->Controls->Add(this->label23);
			this->Controls->Add(this->labeloverallgpa);
			this->Controls->Add(this->resultM0);
			this->Controls->Add(this->button9);
			this->Controls->Add(this->button8);
			this->Controls->Add(this->button67);
			this->Controls->Add(this->resultEN);
			this->Controls->Add(this->resultPS);
			this->Controls->Add(this->textfinal8);
			this->Controls->Add(this->textfinal6);
			this->Controls->Add(this->textcoursework8);
			this->Controls->Add(this->textfinal7);
			this->Controls->Add(this->textcoursework7);
			this->Controls->Add(this->textoral6);
			this->Controls->Add(this->textcoursework6);
			this->Controls->Add(this->label18);
			this->Controls->Add(this->label17);
			this->Controls->Add(this->label16);
			this->Controls->Add(this->label15);
			this->Controls->Add(this->label14);
			this->Controls->Add(this->label13);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->buttonoverallgpa);
			this->Controls->Add(this->pictureBox2);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->resultM1);
			this->Controls->Add(this->textfinal5);
			this->Controls->Add(this->textcoursework5);
			this->Controls->Add(this->textoral5);
			this->Controls->Add(this->resultLA);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->textoral4);
			this->Controls->Add(this->textcoursework4);
			this->Controls->Add(this->textfinal4);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->resultEC);
			this->Controls->Add(this->textfinal3);
			this->Controls->Add(this->textcoursework3);
			this->Controls->Add(this->textoral3);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->textfinal2);
			this->Controls->Add(this->textpractical2);
			this->Controls->Add(this->textcoursework2);
			this->Controls->Add(this->textoral2);
			this->Controls->Add(this->textpractical);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textoral);
			this->Controls->Add(this->textcoursework);
			this->Controls->Add(this->textfinal);
			this->Controls->Add(this->resultSP);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->resultCF);
			this->Controls->Add(this->labelcf);
			this->Controls->Add(this->TITLE);
			this->ForeColor = System::Drawing::Color::Blue;
			this->Name = L"MyForm";
			this->Padding = System::Windows::Forms::Padding(100, 0, 100, 100);
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		private:
			double GPA1 = 0;
			double GPA2 = 0;
			double GPA3 = 0;
			double GPA4 = 0;
			double GPA5 = 0;
			double GPA6 = 0;
			double GPA7 = 0;
			double GPA8 = 0;

	private:
		ref struct GPAResult {
			double pointsP;
			String^ grade;
		};

		GPAResult^ CalculateGPA(double final, double oral, double practical, double courseWork) {
			double points = final + courseWork + practical + oral;
			double pointsP;
			String^ grade;

			if (points >= 96 && points <= 100) pointsP = 4.0; // A+
			else if (points < 96 && points >= 92) pointsP = 3.7; // A
			else if (points < 92 && points >= 88) pointsP = 3.4; // A-
			else if (points >= 84 && points < 88) pointsP = 3.2; // B+
			else if (points >= 80 && points < 84) pointsP = 3.0; // B
			else if (points < 80 && points >= 76) pointsP = 2.8; // B-
			else if (points >= 72 && points < 76) pointsP = 2.6; // C+
			else if (points >= 68 && points < 72) pointsP = 2.4; // C
			else if (points >= 64 && points < 68) pointsP = 2.2; // C-
			else if (points >= 60 && points < 64) pointsP = 2.0; // D+
			else if (points >= 55 && points < 60) pointsP = 1.5; // D
			else if (points >= 50 && points < 55) pointsP = 1.0; // D-
			else pointsP = 0.0; // F

			if (pointsP == 4.0) grade = " A+ EXCELLENT";
			else if (pointsP == 3.7) grade = " A EXCELLENT";
			else if (pointsP == 3.4) grade = " A- EXCELLENT";
			else if (pointsP == 3.2) grade = " B+ VERY GOOD";
			else if (pointsP == 3.0) grade = " B VERY GOOD";
			else if (pointsP == 2.8) grade = " B- VERY GOOD";
			else if (pointsP == 2.6) grade = " C+ GOOD";
			else if (pointsP == 2.4) grade = " C GOOD";
			else if (pointsP == 2.2) grade = " C- GOOD";
			else if (pointsP == 2.0) grade = " D+ ACCEPTABLE";
			else if (pointsP == 1.5) grade = " D ACCEPTABLE";
			else if (pointsP == 1.0) grade = " D- ACCEPTABLE";
			else grade = " F FAIL";

			GPAResult^ result = gcnew GPAResult();
			result->pointsP = pointsP;
			result->grade = pointsP.ToString("F2") + grade;
			return result;
		}

	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {


	}
	private: System::Void resultcf_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		double finalCF = Double::Parse(textfinal->Text);
		double oralCF = Double::Parse(textoral->Text);
		double practicalCF = Double::Parse(textpractical->Text);
		double courseWorkCF = Double::Parse(textcoursework->Text);

		GPAResult^ result = CalculateGPA(finalCF, oralCF, practicalCF, courseWorkCF);
		resultCF->Text = result->grade;
		  GPA1 = result->pointsP * 3;  
	}





	private: System::Void button2_Click_1(System::Object^ sender, System::EventArgs^ e) {
		double finalSP = Double::Parse(textfinal2->Text);
		double oralSP = Double::Parse(textoral2->Text);
		double practicalSP = Double::Parse(textpractical2->Text);
		double courseWorkSP = Double::Parse(textcoursework2->Text);
		double pointsP;

		GPAResult^ result = CalculateGPA(finalSP, oralSP, practicalSP, courseWorkSP);
		resultSP->Text = result->grade;
		  GPA2 = result->pointsP * 3;

	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		double finalEC = Double::Parse(textfinal3->Text);
		double oralEC = Double::Parse(textoral3->Text);
		double practicalEC = 0;
		double courseWorkEC = Double::Parse(textcoursework3->Text);
		double pointsP ;

		GPAResult^ result = CalculateGPA(finalEC, oralEC, practicalEC, courseWorkEC);
		resultEC->Text = result->grade;
		  GPA3 = result->pointsP * 3;
	}
	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		double finalLA = Double::Parse(textfinal4->Text);
		double oralLA = Double::Parse(textoral4->Text);
		double practicalLA = 0;
		double courseWorkLA = Double::Parse(textcoursework4->Text);
		double pointsP;

		GPAResult^ result = CalculateGPA(finalLA, oralLA, practicalLA, courseWorkLA);
		resultLA->Text = result->grade;
		  GPA4 = result->pointsP * 3;
	}
	private: System::Void pictureBox1_Click(System::Object^ sender, System::EventArgs^ e) {
		PictureBox^ pictureBox = gcnew PictureBox();

		// ÊÚííä ÇáÕæÑÉ ÇáãÊÍÑßÉ
		pictureBox->Image = Image::FromFile("path_to_your_gif.gif"); 
		pictureBox->SizeMode = PictureBoxSizeMode::StretchImage; 
		pictureBox->Dock = DockStyle::Fill; 


		this->Controls->Add(pictureBox);

		
		pictureBox->SendToBack();
	}
	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
		double finalM1 = Double::Parse(textfinal5->Text);
		double oralM1 = Double::Parse(textoral5->Text);
		double practicalM1 = 0;
		double courseWorkM1 = Double::Parse(textcoursework5->Text);
		double pointsP ;

		GPAResult^ result = CalculateGPA(finalM1, oralM1, practicalM1, courseWorkM1);
		resultM1->Text = result->grade;
		 GPA5 = result->pointsP * 2;
	}
private: System::Void label7_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label6_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textBox3_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void TITLE_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void resultLA_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textoral4_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textcoursework4_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textfinal4_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void resultEC_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textfinal3_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textcoursework3_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textoral3_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textfinal2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textpractical2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textcoursework2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textoral2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textpractical_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textoral_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textcoursework_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textfinal_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void resultSP_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void labelcf_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
	double finalPS = Double::Parse(textfinal6->Text);
	double oralPS = Double::Parse(textoral6->Text);
	double practicalPS = 0;
	double courseWorkPS = Double::Parse(textcoursework6->Text);
	double pointsP;

	GPAResult^ result = CalculateGPA(finalPS, oralPS, practicalPS, courseWorkPS);
	resultPS->Text = result->grade;
	  GPA6 = result->pointsP * 2;
}
private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
	double finalEN = Double::Parse(textfinal7->Text);
	double oralEN =0;
	double practicalEN = 0;
	double courseWorkEN = Double::Parse(textcoursework7->Text);
	double pointsP;

	GPAResult^ result = CalculateGPA(finalEN, oralEN, practicalEN, courseWorkEN);
	resultEN->Text = result->grade;
	GPA7 = result->pointsP * 2;
}
private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e) {
	double finalM0 = Double::Parse(textfinal8->Text);
	double oralM0 =0;
	double practicalM0 = 0;
	double courseWorkM0 = Double::Parse(textcoursework8->Text);
	double pointsP;

	GPAResult^ result = CalculateGPA(finalM0, oralM0, practicalM0, courseWorkM0);
	resultM0->Text = result->grade;
	 GPA8 = result->pointsP * 2;
}
private: System::Void buttonoverallgpa_Click(System::Object^ sender, System::EventArgs^ e) {

	double totalCredits = 3 + 3 + 3 + 3 + 2 + 2 + 2; 
	double overallGPA = (GPA1 + GPA2 + GPA3 + GPA4 + GPA5 + GPA6 + GPA7) / totalCredits;
	labeloverallgpa->Text = overallGPA.ToString("F2");

	String^ gradeText;
	if (overallGPA <= 4.0 && overallGPA >= 3.5) {
		gradeText = "A EXCELLENT";
	}
	else if (overallGPA < 3.5 && overallGPA >= 3.0) {
		gradeText = "B VERY GOOD";
	}
	else if (overallGPA < 3.0 && overallGPA >= 2.5) {
		gradeText = "C GOOD";
	}
	else if (overallGPA >= 2.0 && overallGPA < 2.5) {
		gradeText = "D FAIR";
	}
	else if (overallGPA >= 1.0 && overallGPA < 2.0) {
		gradeText = "F WEAK";
	}
	else {
		gradeText = "F- VERY WEAK";
	}


	labelGrade->Text = gradeText;
}
};
}

