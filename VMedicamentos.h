//Clase: VMedicamentos
//Responsabilidad: Visualizar los datos del inventario.
//Colaboración: Medicamentos.h

#include <iostream>
#include "Inventario.h"

#ifndef VMEDICAMENTOS_H
#define VMEDICAMENTOS_H

using namespace std;
class VMedicamentos {
    private:
        vector Medicamento<MedicamentosFarmacia>;
    public:
        VMedicamentos();//Método Constructor
        MostrarMedicamento(Medicamento auxMedicamento);//Con vase al medicamento ingresado muestra la información de el.
};

#endif //MEDICAMENTO_H