#pragma once
#include "login.h"    

namespace TierparkZoo {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    public ref class MyForm : public System::Windows::Forms::Form
    {
    public:
        MyForm(void)
        {
            InitializeComponent();
        }

    protected:
        ~MyForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        System::Windows::Forms::Button^ btnInicio;
        System::Windows::Forms::Label^ label1;

           System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
            this->btnInicio = (gcnew System::Windows::Forms::Button());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->SuspendLayout();
            // 
            // btnInicio
            // 
            this->btnInicio->BackColor = System::Drawing::SystemColors::Info;
            this->btnInicio->Location = System::Drawing::Point(879, 447);
            this->btnInicio->Name = L"btnInicio";
            this->btnInicio->Size = System::Drawing::Size(130, 46);
            this->btnInicio->TabIndex = 1;
            this->btnInicio->Text = L"ACEPTAR";
            this->btnInicio->UseVisualStyleBackColor = false;
            this->btnInicio->Click += gcnew System::EventHandler(this, &MyForm::btnInicio_Click);
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->BackColor = System::Drawing::Color::Transparent;
            this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 40));
            this->label1->ForeColor = System::Drawing::Color::Gold;
            this->label1->Location = System::Drawing::Point(239, 9);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(646, 76);
            this->label1->TabIndex = 0;
            this->label1->Text = L"TIERPARK BERLÍN ";
            this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
            // 
            // MyForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
            this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
            this->ClientSize = System::Drawing::Size(1051, 533);
            this->Controls->Add(this->label1);
            this->Controls->Add(this->btnInicio);
            this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
            this->Name = L"MyForm";
            this->Text = L"MyForm";
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion

    private:
        
        System::Void btnInicio_Click(System::Object^ sender, System::EventArgs^ e)
        {
            login^ formLogin = gcnew login();
            formLogin->Show();
            this->Hide();   
        }
    };
}
