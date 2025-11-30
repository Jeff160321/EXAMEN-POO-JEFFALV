#include "GestionUsuario.h"
#include "menu.h"

namespace TierparkZoo {

    void GestionUsuario::CargarUsuariosEjemplo() {
        usuarios->Add(gcnew UsuarioCRUD(10, "jeff1603", 22, "1756045942", "Jefferson Alvear", "jeff_1212@gmail.com", "Oracle231", "Dueño"));
        usuarios->Add(gcnew UsuarioCRUD(11, "david143", 43, "1000938212", "David Plaza", "plaza1232@email.com", "chatgipiti16", "Gerente"));
        usuarios->Add(gcnew UsuarioCRUD(12, "fabian23", 22, "1738637293", "Fabian Chala", "fabi11@gmail.com", "fabian1212", "Cuidador"));
        usuarios->Add(gcnew UsuarioCRUD(13, "agabriela1", 24, "0007431912", "Gabriela Mendoza", "gabomalvao21@email.com", "gabrielina12", "Veterinario"));
        usuarios->Add(gcnew UsuarioCRUD(14, "silvia11", 27, "1004683718", "Silvia Nicolalde", "caja_555@gmail.com", "cajita2026", "Veterinario"));
    }

    void GestionUsuario::ActualizarDataGridView() {
        CRUD->Rows->Clear();

        for each (UsuarioCRUD ^ usuario in usuarios) {
            CRUD->Rows->Add(
                usuario->Id,
                usuario->UsuarioNombre,
                usuario->Edad,
                usuario->Cedula,
                usuario->Nombre,
                usuario->Correo,
                usuario->Clave,
                usuario->Perfil
            );
        }
    }

    void GestionUsuario::BuscarUsuarioPorId(int id) {
        CRUD->Rows->Clear();

        for each (UsuarioCRUD ^ usuario in usuarios) {
            if (usuario->Id == id) {
                CRUD->Rows->Add(
                    usuario->Id,
                    usuario->UsuarioNombre,
                    usuario->Edad,
                    usuario->Cedula,
                    usuario->Nombre,
                    usuario->Correo,
                    usuario->Clave,
                    usuario->Perfil
                );
                return;
            }
        }
        MessageBox::Show("Usuario con ID " + id + " no encontrado", "Búsqueda", MessageBoxButtons::OK, MessageBoxIcon::Information);
    }

    void GestionUsuario::LimpiarCampos() {
        textBox1->Clear();
    }

    System::Void GestionUsuario::BtnBuscarId_Click(System::Object^ sender, System::EventArgs^ e) {
        try {
            if (textBox1->Text->Trim() == "") {
                MessageBox::Show("Por favor ingrese un ID para buscar", "Campo Vacío", MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return;
            }

            int idBuscado = Convert::ToInt32(textBox1->Text);
            BuscarUsuarioPorId(idBuscado);
        }
        catch (FormatException^) {
            MessageBox::Show("Por favor ingrese un ID válido (número)", "ID Inválido", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
        catch (Exception^ ex) {
            MessageBox::Show("Error al buscar: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }

    System::Void GestionUsuario::BtnEliminar_Click(System::Object^ sender, System::EventArgs^ e) {
        if (CRUD->CurrentRow == nullptr) {
            MessageBox::Show("Por favor seleccione un usuario para eliminar", "Selección Requerida", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            return;
        }

        try {
            int idSeleccionado = Convert::ToInt32(CRUD->CurrentRow->Cells[0]->Value);
            String^ nombreUsuario = CRUD->CurrentRow->Cells[4]->Value->ToString();

            System::Windows::Forms::DialogResult result = MessageBox::Show("¿Está seguro de eliminar al usuario: " + nombreUsuario + "?",
                "Confirmar Eliminación", MessageBoxButtons::YesNo, MessageBoxIcon::Warning);

            if (result == System::Windows::Forms::DialogResult::Yes) {
                for (int i = 0; i < usuarios->Count; i++) {
                    if (usuarios[i]->Id == idSeleccionado) {
                        usuarios->RemoveAt(i);
                        ActualizarDataGridView();
                        MessageBox::Show("Usuario eliminado correctamente", "Éxito", MessageBoxButtons::OK, MessageBoxIcon::Information);
                        return;
                    }
                }
            }
        }
        catch (Exception^ ex) {
            MessageBox::Show("Error al eliminar: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }

    System::Void GestionUsuario::BtnAtrasCRUD_Click(System::Object^ sender, System::EventArgs^ e) {
        this->Hide();
        menu^ menuForm = gcnew menu();
        menuForm->Show();
    }

    System::Void GestionUsuario::BtnVerRegistro_Click(System::Object^ sender, System::EventArgs^ e) {
        ActualizarDataGridView();
        MessageBox::Show("Registro completo mostrado", "Información", MessageBoxButtons::OK, MessageBoxIcon::Information);
    }

    System::Void GestionUsuario::BtnActualizar_Click(System::Object^ sender, System::EventArgs^ e) {
        ActualizarDataGridView();
        LimpiarCampos();
        MessageBox::Show("Datos actualizados", "Actualización", MessageBoxButtons::OK, MessageBoxIcon::Information);
    }
}