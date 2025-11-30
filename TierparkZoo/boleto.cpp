#include "boleto.h"
#include "menu.h"
#include "MyForm.h"
#include <regex>

namespace TierparkZoo {

    System::Void boleto::btnRegresarBoleto_Click(System::Object^ sender, System::EventArgs^ e) {
        this->Hide();
        menu^ menuForm = gcnew menu();
        menuForm->Show();
    }

    System::Void boleto::BtnSalir_Click(System::Object^ sender, System::EventArgs^ e) {
        Application::Exit();
    }

    System::Void boleto::BtnInicio_Click(System::Object^ sender, System::EventArgs^ e) {
        this->Hide();
        MyForm^ mainForm = gcnew MyForm();
        mainForm->Show();
    }

    System::Void boleto::numericUpDown_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
        CalcularTotal();
    }

    void boleto::CalcularTotal() {
        try {
            int ninos = safe_cast<int>(numericUpDown2->Value);
            int adultos = safe_cast<int>(numericUpDown1->Value);
            int terceraEdad = safe_cast<int>(numericUpDown3->Value);

            double total = (ninos * 5.0) + (adultos * 10.0) + (terceraEdad * 3.0);
            textBoxTotal->Text = "$" + total.ToString("F2");
        }
        catch (Exception^ ex) {
            MessageBox::Show("Error al calcular total: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }

    // Función para validar cédula (máximo 10 caracteres, solo números)
    bool boleto::ValidarCedula(String^ cedula) {
        // Verificar que no esté vacía
        if (cedula->Trim() == "") return false;

        // Verificar longitud máxima de 10 caracteres
        if (cedula->Length > 10) return false;

        // Verificar que solo contenga números
        for each (Char c in cedula) {
            if (!Char::IsDigit(c)) {
                return false;
            }
        }

        return true;
    }

    // Función para validar formato de correo electrónico
    bool boleto::ValidarCorreo(String^ correo) {
        if (correo->Trim() == "") return false;

        // Patrón básico para validar correo electrónico
        std::string emailPattern = R"(^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\.[a-zA-Z]{2,}$)";

        std::string emailStr;
        using namespace System::Runtime::InteropServices;
        const char* chars = (const char*)(Marshal::StringToHGlobalAnsi(correo)).ToPointer();
        emailStr = chars;
        Marshal::FreeHGlobal(IntPtr((void*)chars));
        std::regex pattern(emailPattern);
        return std::regex_match(emailStr, pattern);
    }

    System::Void boleto::comprarBoleto_Click(System::Object^ sender, System::EventArgs^ e) {
        try {
            // Validar campos obligatorios
            if (textBox1->Text->Trim() == "" || textBox2->Text->Trim() == "" || textBox3->Text->Trim() == "") {
                MessageBox::Show("Por favor complete todos los datos personales", "Datos Incompletos", MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return;
            }

         
            if (!ValidarCedula(textBox2->Text)) {
                MessageBox::Show("La cédula debe tener máximo 10 caracteres y solo contener números", "Cédula Inválida", MessageBoxButtons::OK, MessageBoxIcon::Warning);
                textBox2->Focus();
                textBox2->SelectAll();
                return;
            }

            // Validar correo electrónico
            if (!ValidarCorreo(textBox3->Text)) {
                MessageBox::Show("Por favor ingrese un correo electrónico válido\nEjemplo: usuario@dominio.com", "Correo Inválido", MessageBoxButtons::OK, MessageBoxIcon::Warning);
                textBox3->Focus();
                textBox3->SelectAll();
                return;
            }

            int ninos = safe_cast<int>(numericUpDown2->Value);
            int adultos = safe_cast<int>(numericUpDown1->Value);
            int terceraEdad = safe_cast<int>(numericUpDown3->Value);

            if (ninos == 0 && adultos == 0 && terceraEdad == 0) {
                MessageBox::Show("Por favor seleccione al menos un boleto", "Sin Boletos", MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return;
            }

            double total = (ninos * 5.0) + (adultos * 10.0) + (terceraEdad * 3.0);

            // Mostrar resumen de compra
            String^ mensaje = "¡COMPRA EXITOSA!\n\n";
            mensaje += "Cliente: " + textBox1->Text + "\n";
            mensaje += "Cédula: " + textBox2->Text + "\n";
            mensaje += "Correo: " + textBox3->Text + "\n\n";
            mensaje += "Boletos comprados:\n";
            if (ninos > 0) mensaje += "  Niños: " + ninos + " x $5.00\n";
            if (adultos > 0) mensaje += "  Adultos: " + adultos + " x $10.00\n";
            if (terceraEdad > 0) mensaje += "  Tercera Edad: " + terceraEdad + " x $3.00\n";
            mensaje += "\nTOTAL: $" + total.ToString("F2");

            MessageBox::Show(mensaje, "Compra Realizada", MessageBoxButtons::OK, MessageBoxIcon::Information);

            numericUpDown2->Value = 0;
            numericUpDown1->Value = 0;
            numericUpDown3->Value = 0;
            textBoxTotal->Text = "$0.00";

        }
        catch (Exception^ ex) {
            MessageBox::Show("Error al procesar compra: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }
}