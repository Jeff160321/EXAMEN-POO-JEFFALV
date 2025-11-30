#include "Alimentacion.h"
#include "menu.h"

namespace TierparkZoo {

    System::Void Alimentacion::BtnAlimentacion_Click(System::Object^ sender, System::EventArgs^ e) {
        this->Hide();
        menu^ menuForm = gcnew menu();
        menuForm->Show();
    }

    System::Void Alimentacion::BtnRegistrarAlimentacion_Click(System::Object^ sender, System::EventArgs^ e) {
        try {
            // Validar campos obligatorios
            if (textBox1->Text->Trim() == "" || textBox2->Text->Trim() == "" ||
                comboBox1->SelectedItem == nullptr) {
                MessageBox::Show("Por favor complete todos los campos", "Campos Incompletos",
                    MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return;
            }
            if (dataGridView1->Columns->Count == 0) {
                dataGridView1->Columns->Add("Animal", "Animal");
                dataGridView1->Columns->Add("Comida", "Registro de Comida");
                dataGridView1->Columns->Add("Nutricional", "Control Nutricional");
                dataGridView1->Columns->Add("Fecha", "Fecha");
            }
            dataGridView1->Rows->Add(
                textBox1->Text,
                textBox2->Text,
                comboBox1->SelectedItem->ToString(),
                DateTime::Now.ToString("dd/MM/yyyy HH:mm")
            );

            // mensaje de éxito
            MessageBox::Show("Registro de alimentación guardado correctamente",
                "Registro Exitoso", MessageBoxButtons::OK, MessageBoxIcon::Information);

            // Limpiar campos
            textBox1->Clear();
            textBox2->Clear();
            comboBox1->SelectedIndex = -1;
            textBox1->Focus();

        }
        catch (Exception^ ex) {
            MessageBox::Show("Error al registrar alimentación: " + ex->Message,
                "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }
}