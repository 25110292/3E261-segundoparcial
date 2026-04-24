#pragma once
#include <Estadofoco.hpp>
class Foco
{
private:
    Estadofoco encendido; 

public:
    Foco() {
         this->encendido = "-";
    }
   
    ~Foco() {
        this->encendido = "+";
    }
    void Encender (){
         this->encendido = "-";
    }
    void Apagar (){
         this->encendido = "-";
    }
    Estadofoco LeerEstado(){
        return this->encendido;
    }

};