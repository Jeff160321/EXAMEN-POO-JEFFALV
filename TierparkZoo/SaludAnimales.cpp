#include "SaludAnimales.h"
#include "menu.h"

namespace TierparkZoo {

    System::Void SaludAnimales::BtnSaludAnimales_Click(System::Object^ sender, System::EventArgs^ e) {
        this->Hide();
        menu^ menuForm = gcnew menu();
        menuForm->Show();
    }

    System::Void SaludAnimales::BtnRegistrarSalud_Click(System::Object^ sender, System::EventArgs^ e) {
        try {

            if (comboBox1->SelectedItem == nullptr) {
                MessageBox::Show("Por favor seleccione SI o NO para Signos Vitales", "Campo Incompleto",
                    MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return;
            }

            if (comboBox2->SelectedItem == nullptr) {
                MessageBox::Show("Por favor seleccione SI o NO para Historial Médico", "Campo Incompleto",
                    MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return;
            }

            if (comboBox3->SelectedItem == nullptr) {
                MessageBox::Show("Por favor seleccione un Tratamiento Actual", "Campo Incompleto",
                    MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return;
            }
            if (dataGridView1->Columns->Count == 0) {
                dataGridView1->Columns->Add("SignosVitales", "Signos Vitales");
                dataGridView1->Columns->Add("Historial", "Historial Médico");
                dataGridView1->Columns->Add("Tratamiento", "Tratamiento Actual");
                dataGridView1->Columns->Add("Fecha", "Fecha");
            }
            dataGridView1->Rows->Add(
                comboBox1->SelectedItem->ToString(),
                comboBox2->SelectedItem->ToString(),
                comboBox3->SelectedItem->ToString(),
                DateTime::Now.ToString("dd/MM/yyyy HH:mm")
            );
            MessageBox::Show("Registro de salud guardado correctamente",
                "Registro Exitoso", MessageBoxButtons::OK, MessageBoxIcon::Information);

            comboBox1->SelectedIndex = -1;
            comboBox2->SelectedIndex = -1;
            comboBox3->SelectedIndex = -1;
            comboBox1->Focus();

        }
        catch (Exception^ ex) {
            MessageBox::Show("Error al registrar salud: " + ex->Message,
                "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }
}