//Clase: Inventario
//Responsabilidad: Gestiona la disponibilidad de los datos de los medicamentos,
//                  así como la eliminación de estos.
//Colaboración: MMedicamentos.h y VMedicamentos.h

#include <iostream>
#include <vector>

#include "MMedicamentos.h"
#include "VMedicamentos.h"


#ifndef INVENTARIO_H
#define INVENTARIO_H

using namespace std;

class Inventario {
    private:
        //vector Medicamento = vector <int medicamentosFarmacia>;
    
    public:
        Inventario();//Método constructor
        //Inventario(Medicamento& medicamentosFarmacia);

        void inventario();
        //void setInventario(Medicamento &auxMedicamento);
        //vector getInventario();
        void eliminarMedicamento();
        //void actulizarCantidadMedicamento(Medicamento &auxMedicamento);
};

#endif //INVENTARIO_H