#include "menu.h"
#include "boleto.h"
#include "GestionUsuario.h"
#include "Alimentacion.h"
#include "RegistroDiario.h"
#include "SaludAnimales.h"
#include "MyForm.h"

namespace TierparkZoo {

    System::Void menu::comprar_Click(System::Object^ sender, System::EventArgs^ e) {
        boleto^ boletoForm = gcnew boleto();
        boletoForm->Show();
        this->Hide();
    }

    System::Void menu::usuariosToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
        GestionUsuario^ GestionUsuarioForm = gcnew GestionUsuario();
        GestionUsuarioForm->Show();
        this->Hide();
    }

    System::Void menu::BtnSalir_Click(System::Object^ sender, System::EventArgs^ e) {
        Application::Exit();
    }

    System::Void menu::BtnInicio_Click(System::Object^ sender, System::EventArgs^ e) {
        this->Hide();
    
        MyForm^ mainForm = gcnew MyForm();
        mainForm->Show();
    }

    System::Void menu::verAlimentacionToolStrip_Click(System::Object^ sender, System::EventArgs^ e) {
        Alimentacion^ alimentacionForm = gcnew Alimentacion();
        alimentacionForm->Show();
        this->Hide();
    }

    System::Void menu::verRegistroToolStrip_Click(System::Object^ sender, System::EventArgs^ e) {
        RegistroDiario^ registroForm = gcnew RegistroDiario();
        registroForm->Show();
        this->Hide();
    }

    System::Void menu::verSaludToolStrip_Click(System::Object^ sender, System::EventArgs^ e) {
        SaludAnimales^ saludForm = gcnew SaludAnimales();
        saludForm->Show();
        this->Hide();
    }
}