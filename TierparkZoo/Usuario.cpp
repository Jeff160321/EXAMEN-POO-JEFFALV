#include "Usuario.h"
Usuario::Usuario()
{
    
}
Usuario::~Usuario()
{
    
}
void Usuario::setPerfil(string nperfil)
{
    this->perfil = nperfil;
}
string Usuario::getperfil()
{
    return this->perfil;
}
bool Usuario::verificarUsuario(string nusuario, string nclave)
{
    string user = "cuidador";
    string password = "cuidador";

    if (nusuario == user && nclave == password)
    {
        this->setPerfil("cuidador");
        return true;
    }
    return false;
}