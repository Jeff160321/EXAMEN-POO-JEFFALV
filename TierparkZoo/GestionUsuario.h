#pragma once
#include "menu.h"

namespace TierparkZoo {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	
	public ref class UsuarioCRUD {
	public:
		int Id;
		String^ UsuarioNombre;
		int Edad;
		String^ Cedula;
		String^ Nombre;
		String^ Correo;
		String^ Clave;
		String^ Perfil;

		UsuarioCRUD(int id, String^ usuario, int edad, String^ cedula, String^ nombre, String^ correo, String^ clave, String^ perfil) {
			Id = id;
			UsuarioNombre = usuario;
			Edad = edad;
			Cedula = cedula;
			Nombre = nombre;
			Correo = correo;
			Clave = clave;
			Perfil = perfil;
		}
	};

	public ref class GestionUsuario : public System::Windows::Forms::Form
	{
	public:
		GestionUsuario(void)
		{
			InitializeComponent();
			usuarios = gcnew System::Collections::Generic::List<UsuarioCRUD^>();
			CargarUsuariosEjemplo();
			ActualizarDataGridView();
		}

	protected:
		~GestionUsuario()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Collections::Generic::List<UsuarioCRUD^>^ usuarios;
		System::Windows::Forms::DataGridView^ CRUD;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Id;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column5;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column6;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column7;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Button^ BtnEliminar;
	private: System::Windows::Forms::Button^ BtnAtrasCRUD;
	private: System::Windows::Forms::Button^ BtnVerRegistro;
	private: System::Windows::Forms::Button^ BtnActualizar;
	private: System::Windows::Forms::Button^ BtnBuscarId;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(GestionUsuario::typeid));
			this->CRUD = (gcnew System::Windows::Forms::DataGridView());
			this->Id = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column5 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column6 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column7 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->BtnEliminar = (gcnew System::Windows::Forms::Button());
			this->BtnAtrasCRUD = (gcnew System::Windows::Forms::Button());
			this->BtnVerRegistro = (gcnew System::Windows::Forms::Button());
			this->BtnActualizar = (gcnew System::Windows::Forms::Button());
			this->BtnBuscarId = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->CRUD))->BeginInit();
			this->SuspendLayout();
			// 
			// CRUD
			// 
			this->CRUD->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->CRUD->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(8) {
				this->Id, this->Column1,
					this->Column2, this->Column3, this->Column4, this->Column5, this->Column6, this->Column7
			});
			this->CRUD->Location = System::Drawing::Point(48, 239);
			this->CRUD->Margin = System::Windows::Forms::Padding(2);
			this->CRUD->Name = L"CRUD";
			this->CRUD->RowHeadersWidth = 82;
			this->CRUD->RowTemplate->Height = 33;
			this->CRUD->Size = System::Drawing::Size(758, 249);
			this->CRUD->TabIndex = 0;
			// 
			// Id
			// 
			this->Id->HeaderText = L"id";
			this->Id->MinimumWidth = 10;
			this->Id->Name = L"Id";
			this->Id->Width = 200;
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"Usuario";
			this->Column1->MinimumWidth = 10;
			this->Column1->Name = L"Column1";
			this->Column1->Width = 200;
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"Edad";
			this->Column2->MinimumWidth = 10;
			this->Column2->Name = L"Column2";
			this->Column2->Width = 200;
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"Cedula";
			this->Column3->MinimumWidth = 10;
			this->Column3->Name = L"Column3";
			this->Column3->Width = 200;
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"Nombre";
			this->Column4->MinimumWidth = 10;
			this->Column4->Name = L"Column4";
			this->Column4->Width = 200;
			// 
			// Column5
			// 
			this->Column5->HeaderText = L"Correo";
			this->Column5->MinimumWidth = 10;
			this->Column5->Name = L"Column5";
			this->Column5->Width = 200;
			// 
			// Column6
			// 
			this->Column6->HeaderText = L"Clave";
			this->Column6->MinimumWidth = 10;
			this->Column6->Name = L"Column6";
			this->Column6->Width = 200;
			// 
			// Column7
			// 
			this->Column7->HeaderText = L"Perfil";
			this->Column7->MinimumWidth = 10;
			this->Column7->Name = L"Column7";
			this->Column7->Width = 200;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(48, 100);
			this->label1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(242, 25);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Buscar por ID:";
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox1->Location = System::Drawing::Point(48, 129);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(242, 36);
			this->textBox1->TabIndex = 5;
			// 
			// BtnEliminar
			// 
			this->BtnEliminar->BackColor = System::Drawing::Color::LightCoral;
			this->BtnEliminar->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->BtnEliminar->Location = System::Drawing::Point(829, 260);
			this->BtnEliminar->Name = L"BtnEliminar";
			this->BtnEliminar->Size = System::Drawing::Size(120, 40);
			this->BtnEliminar->TabIndex = 8;
			this->BtnEliminar->Text = L"ELIMINAR";
			this->BtnEliminar->UseVisualStyleBackColor = false;
			this->BtnEliminar->Click += gcnew System::EventHandler(this, &GestionUsuario::BtnEliminar_Click);
			// 
			// BtnAtrasCRUD
			// 
			this->BtnAtrasCRUD->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
				static_cast<System::Int32>(static_cast<System::Byte>(128)));
			this->BtnAtrasCRUD->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->BtnAtrasCRUD->Location = System::Drawing::Point(814, 574);
			this->BtnAtrasCRUD->Name = L"BtnAtrasCRUD";
			this->BtnAtrasCRUD->Size = System::Drawing::Size(123, 43);
			this->BtnAtrasCRUD->TabIndex = 9;
			this->BtnAtrasCRUD->Text = L"ATRAS";
			this->BtnAtrasCRUD->UseVisualStyleBackColor = false;
			this->BtnAtrasCRUD->Click += gcnew System::EventHandler(this, &GestionUsuario::BtnAtrasCRUD_Click);
			// 
			// BtnVerRegistro
			// 
			this->BtnVerRegistro->BackColor = System::Drawing::Color::DarkSeaGreen;
			this->BtnVerRegistro->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->BtnVerRegistro->Location = System::Drawing::Point(57, 574);
			this->BtnVerRegistro->Name = L"BtnVerRegistro";
			this->BtnVerRegistro->Size = System::Drawing::Size(169, 45);
			this->BtnVerRegistro->TabIndex = 10;
			this->BtnVerRegistro->Text = L"VER REGISTRO";
			this->BtnVerRegistro->UseVisualStyleBackColor = false;
			this->BtnVerRegistro->Click += gcnew System::EventHandler(this, &GestionUsuario::BtnVerRegistro_Click);
			// 
			// BtnActualizar
			// 
			this->BtnActualizar->BackColor = System::Drawing::SystemColors::InactiveCaption;
			this->BtnActualizar->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->BtnActualizar->Location = System::Drawing::Point(829, 320);
			this->BtnActualizar->Name = L"BtnActualizar";
			this->BtnActualizar->Size = System::Drawing::Size(120, 40);
			this->BtnActualizar->TabIndex = 11;
			this->BtnActualizar->Text = L"ACTUALIZAR";
			this->BtnActualizar->UseVisualStyleBackColor = false;
			this->BtnActualizar->Click += gcnew System::EventHandler(this, &GestionUsuario::BtnActualizar_Click);
			// 
			// BtnBuscarId
			// 
			this->BtnBuscarId->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(128)));
			this->BtnBuscarId->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->BtnBuscarId->Location = System::Drawing::Point(340, 129);
			this->BtnBuscarId->Name = L"BtnBuscarId";
			this->BtnBuscarId->Size = System::Drawing::Size(133, 36);
			this->BtnBuscarId->TabIndex = 12;
			this->BtnBuscarId->Text = L"BUSCAR ID";
			this->BtnBuscarId->UseVisualStyleBackColor = false;
			this->BtnBuscarId->Click += gcnew System::EventHandler(this, &GestionUsuario::BtnBuscarId_Click);
			// 
			// GestionUsuario
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->ClientSize = System::Drawing::Size(994, 675);
			this->Controls->Add(this->BtnBuscarId);
			this->Controls->Add(this->BtnActualizar);
			this->Controls->Add(this->BtnVerRegistro);
			this->Controls->Add(this->BtnAtrasCRUD);
			this->Controls->Add(this->BtnEliminar);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->CRUD);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(2);
			this->Name = L"GestionUsuario";
			this->Text = L"GestionUsuario";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->CRUD))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		System::Void BtnBuscarId_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void BtnEliminar_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void BtnAtrasCRUD_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void BtnVerRegistro_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void BtnActualizar_Click(System::Object^ sender, System::EventArgs^ e);

		void CargarUsuariosEjemplo();
		void ActualizarDataGridView();
		void BuscarUsuarioPorId(int id);
		void LimpiarCampos();
	};
}