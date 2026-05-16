//Clase: MMedicamentos
//Responsabilidad: Guardar y cargar al archivo txt y mostrar catálogo completo.
//Colaboración: Inventario.h

#include <iostream>
#include "Inventario.h"
#include "Inventario.txt"

#ifndef MMEDICAMENTOS_H
#define MMEDICAMENTOS_H

using namespace std;
class MMedicamentos {
    private:
        string nombreArchivo = "Inventario.txt";
        vector<Medicamento> medicamentosFarmacia;    
    public:
        MMedicamentos();//Método Constructor
        void guardarArchivo(Medicamentos &auxMedicamentos);//Guarda en Inventario.txt
        void cargarArchivo();//Carga Inventario.txt
        void mostrarMedicamentos();//Muestra el catálogo de medicamentos en venta (Incluido los agotados)
};

#endif //MMEDICAMENTOS_H