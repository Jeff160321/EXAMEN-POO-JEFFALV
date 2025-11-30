#pragma once
#include "GestionUsuario.h"
#include "boleto.h"
#include "Alimentacion.h"
#include "RegistroDiario.h"
#include "SaludAnimales.h"
#include <string>

namespace TierparkZoo {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class menu : public System::Windows::Forms::Form
	{
	public:
		menu(void)
		{
			InitializeComponent();
		}

	protected:
		~menu()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ alimentacionToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ registroDiarioToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ saludDeAnimalesToolStripMenuItem;
	private: System::Windows::Forms::ContextMenuStrip^ contextMenuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ cUIDADORToolStripMenuItem;

	private: System::Windows::Forms::ToolStripMenuItem^ boletosToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ comprar;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ToolStripMenuItem^ gestionUsuariosToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ usuariosToolStripMenuItem;
	private: System::Windows::Forms::Button^ BtnInicio;
	private: System::Windows::Forms::Button^ BtnSalir;
	private: System::Windows::Forms::ToolStripMenuItem^ verAlimentacionToolStrip;
	private: System::Windows::Forms::ToolStripMenuItem^ verRegistroToolStrip;
	private: System::Windows::Forms::ToolStripMenuItem^ verSaludToolStrip;

	private: System::ComponentModel::IContainer^ components;

	private:
#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(menu::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->cUIDADORToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->alimentacionToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->verAlimentacionToolStrip = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registroDiarioToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->verRegistroToolStrip = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saludDeAnimalesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->verSaludToolStrip = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->boletosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->comprar = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->gestionUsuariosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->usuariosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->contextMenuStrip1 = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->BtnInicio = (gcnew System::Windows::Forms::Button());
			this->BtnSalir = (gcnew System::Windows::Forms::Button());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(6) {
				this->cUIDADORToolStripMenuItem,
					this->alimentacionToolStripMenuItem, this->registroDiarioToolStripMenuItem, this->saludDeAnimalesToolStripMenuItem, this->boletosToolStripMenuItem,
					this->gestionUsuariosToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(172, 560);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// cUIDADORToolStripMenuItem
			// 
			this->cUIDADORToolStripMenuItem->Name = L"cUIDADORToolStripMenuItem";
			this->cUIDADORToolStripMenuItem->Size = System::Drawing::Size(159, 24);
			this->cUIDADORToolStripMenuItem->Text = L"CUIDADOR";
			// 
			// alimentacionToolStripMenuItem
			// 
			this->alimentacionToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->verAlimentacionToolStrip });
			this->alimentacionToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"alimentacionToolStripMenuItem.Image")));
			this->alimentacionToolStripMenuItem->Name = L"alimentacionToolStripMenuItem";
			this->alimentacionToolStripMenuItem->Size = System::Drawing::Size(159, 24);
			this->alimentacionToolStripMenuItem->Text = L"Alimentacion";
			// 
			// verAlimentacionToolStrip
			// 
			this->verAlimentacionToolStrip->Name = L"verAlimentacionToolStrip";
			this->verAlimentacionToolStrip->Size = System::Drawing::Size(224, 26);
			this->verAlimentacionToolStrip->Text = L"Ver alimentacion";
			this->verAlimentacionToolStrip->Click += gcnew System::EventHandler(this, &menu::verAlimentacionToolStrip_Click);
			// 
			// registroDiarioToolStripMenuItem
			// 
			this->registroDiarioToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->verRegistroToolStrip });
			this->registroDiarioToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"registroDiarioToolStripMenuItem.Image")));
			this->registroDiarioToolStripMenuItem->Name = L"registroDiarioToolStripMenuItem";
			this->registroDiarioToolStripMenuItem->Size = System::Drawing::Size(159, 24);
			this->registroDiarioToolStripMenuItem->Text = L"Registro Diario";
			// 
			// verRegistroToolStrip
			// 
			this->verRegistroToolStrip->Name = L"verRegistroToolStrip";
			this->verRegistroToolStrip->Size = System::Drawing::Size(224, 26);
			this->verRegistroToolStrip->Text = L"Ver registro";
			this->verRegistroToolStrip->Click += gcnew System::EventHandler(this, &menu::verRegistroToolStrip_Click);
			// 
			// saludDeAnimalesToolStripMenuItem
			// 
			this->saludDeAnimalesToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->verSaludToolStrip });
			this->saludDeAnimalesToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"saludDeAnimalesToolStripMenuItem.Image")));
			this->saludDeAnimalesToolStripMenuItem->Name = L"saludDeAnimalesToolStripMenuItem";
			this->saludDeAnimalesToolStripMenuItem->Size = System::Drawing::Size(159, 24);
			this->saludDeAnimalesToolStripMenuItem->Text = L"Salud de Animales";
			// 
			// verSaludToolStrip
			// 
			this->verSaludToolStrip->Name = L"verSaludToolStrip";
			this->verSaludToolStrip->Size = System::Drawing::Size(224, 26);
			this->verSaludToolStrip->Text = L"Ver salud";
			this->verSaludToolStrip->Click += gcnew System::EventHandler(this, &menu::verSaludToolStrip_Click);
			// 
			// boletosToolStripMenuItem
			// 
			this->boletosToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->comprar });
			this->boletosToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"boletosToolStripMenuItem.Image")));
			this->boletosToolStripMenuItem->Name = L"boletosToolStripMenuItem";
			this->boletosToolStripMenuItem->Size = System::Drawing::Size(159, 24);
			this->boletosToolStripMenuItem->Text = L"Boletos";
			// 
			// comprar
			// 
			this->comprar->Name = L"comprar";
			this->comprar->Size = System::Drawing::Size(224, 26);
			this->comprar->Text = L"Comprar";
			this->comprar->Click += gcnew System::EventHandler(this, &menu::comprar_Click);
			// 
			// gestionUsuariosToolStripMenuItem
			// 
			this->gestionUsuariosToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->usuariosToolStripMenuItem });
			this->gestionUsuariosToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"gestionUsuariosToolStripMenuItem.Image")));
			this->gestionUsuariosToolStripMenuItem->Name = L"gestionUsuariosToolStripMenuItem";
			this->gestionUsuariosToolStripMenuItem->Size = System::Drawing::Size(159, 24);
			this->gestionUsuariosToolStripMenuItem->Text = L"Gestion Usuarios ";
			// 
			// usuariosToolStripMenuItem
			// 
			this->usuariosToolStripMenuItem->Name = L"usuariosToolStripMenuItem";
			this->usuariosToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->usuariosToolStripMenuItem->Text = L"Usuarios";
			this->usuariosToolStripMenuItem->Click += gcnew System::EventHandler(this, &menu::usuariosToolStripMenuItem_Click);
			// 
			// contextMenuStrip1
			// 
			this->contextMenuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->contextMenuStrip1->Name = L"contextMenuStrip1";
			this->contextMenuStrip1->Size = System::Drawing::Size(61, 4);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Black;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 40));
			this->label1->ForeColor = System::Drawing::Color::Gold;
			this->label1->Location = System::Drawing::Point(265, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(646, 76);
			this->label1->TabIndex = 1;
			this->label1->Text = L"TIERPARK BERLÍN ";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// BtnInicio
			// 
			this->BtnInicio->BackColor = System::Drawing::Color::Tomato;
			this->BtnInicio->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			this->BtnInicio->FlatAppearance->BorderColor = System::Drawing::Color::RosyBrown;
			this->BtnInicio->Font = (gcnew System::Drawing::Font(L"Segoe UI Historic", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->BtnInicio->Location = System::Drawing::Point(223, 478);
			this->BtnInicio->Name = L"BtnInicio";
			this->BtnInicio->Size = System::Drawing::Size(139, 47);
			this->BtnInicio->TabIndex = 2;
			this->BtnInicio->Text = L"ATRAS";
			this->BtnInicio->UseVisualStyleBackColor = false;
			this->BtnInicio->Click += gcnew System::EventHandler(this, &menu::BtnInicio_Click);
			// 
			// BtnSalir
			// 
			this->BtnSalir->BackColor = System::Drawing::Color::RosyBrown;
			this->BtnSalir->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->BtnSalir->Location = System::Drawing::Point(895, 479);
			this->BtnSalir->Name = L"BtnSalir";
			this->BtnSalir->Size = System::Drawing::Size(139, 47);
			this->BtnSalir->TabIndex = 3;
			this->BtnSalir->Text = L"SALIR";
			this->BtnSalir->UseVisualStyleBackColor = false;
			this->BtnSalir->Click += gcnew System::EventHandler(this, &menu::BtnSalir_Click);
			// 
			// menu
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->ClientSize = System::Drawing::Size(1080, 560);
			this->Controls->Add(this->BtnSalir);
			this->Controls->Add(this->BtnInicio);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->menuStrip1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"menu";
			this->Text = L"menu";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		System::Void comprar_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void usuariosToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void BtnSalir_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void BtnInicio_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void verAlimentacionToolStrip_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void verRegistroToolStrip_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void verSaludToolStrip_Click(System::Object^ sender, System::EventArgs^ e);
	};
}