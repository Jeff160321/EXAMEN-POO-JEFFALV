#pragma once
#include "Persona.h"
#include <string>
using namespace std;

class Usuario : public Persona
{
private:
    string usuario;
    string clave;
    string perfil;

public:
    Usuario();
    ~Usuario();
    void setPerfil(string nperfil);
    string getperfil();
    bool verificarUsuario(string nusuario, string nclave);
};