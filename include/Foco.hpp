#pragma once
#include <Estadofoco.hpp>
class Foco
{
private:
    Estadofoco encendido; 

public:
    Foco() {
         this->encendido = true;
    }
   
    ~Foco() {
        this->encendido = true;
    }
    void Encender (){
         this->encendido = true;
    }
    void Apagar (){
         this->encendido = false;
    }
    Estadofoco LeerEstado(){
        return this->encendido;
    }

};