#include "RegistroDiario.h"
#include "menu.h"

namespace TierparkZoo {

    System::Void RegistroDiario::BtnRegistroDiario_Click(System::Object^ sender, System::EventArgs^ e) {
        this->Hide();
        menu^ menuForm = gcnew menu();
        menuForm->Show();
    }

    System::Void RegistroDiario::BtnRegistrarDiario_Click(System::Object^ sender, System::EventArgs^ e) {
        try {
            
            if (comboBox1->SelectedItem == nullptr) {
                MessageBox::Show("Por favor seleccione SI o NO para Limpieza de Hábitats", "Campo Incompleto",
                    MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return;
            }

            if (textBox1->Text->Trim() == "") {
                MessageBox::Show("Por favor ingrese las Observaciones", "Campo Incompleto",
                    MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return;
            }

            if (textBox2->Text->Trim() == "") {
                MessageBox::Show("Por favor ingrese las Actividades Realizadas", "Campo Incompleto",
                    MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return;
            }

            
            if (dataGridView1->Columns->Count == 0) {
                dataGridView1->Columns->Add("Limpieza", "Limpieza Hábitats");
                dataGridView1->Columns->Add("Observaciones", "Observaciones");
                dataGridView1->Columns->Add("Actividades", "Actividades Realizadas");
                dataGridView1->Columns->Add("Fecha", "Fecha");
            }

            dataGridView1->Rows->Add(
                comboBox1->SelectedItem->ToString(),
                textBox1->Text,
                textBox2->Text,
                DateTime::Now.ToString("dd/MM/yyyy HH:mm")
            );

            MessageBox::Show("Registro diario guardado correctamente",
                "Registro Exitoso", MessageBoxButtons::OK, MessageBoxIcon::Information);

            comboBox1->SelectedIndex = -1;
            textBox1->Clear();
            textBox2->Clear();
            comboBox1->Focus();

        }
        catch (Exception^ ex) {
            MessageBox::Show("Error al registrar: " + ex->Message,
                "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }
}