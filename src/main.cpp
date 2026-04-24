#include <iostream>
#include <Foco.hpp>

int main(int argc, char const *argv[])
{
    
  
        Foco foquito;
        foquito.Apagar();

        std::cout
        <<"Estado Foco:"
        << foquito.LeerEstado()
        <<std::endl;
   
    return 0;
}
