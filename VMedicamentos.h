//Clase: VMedicamentos
//Responsabilidad: Acceder y visualizar los datos de los medicamentos.
//Colaboración: Medicamentos.h
/*
#include <iostream>
#include "Inventario.h"

#ifndef MEDICAMENTO_H
#define MEDICAMENTO_H

using namespace std;
class Medicamento {
    private:
        int id;
        string nombre;
        string formaPresentacion;
        int cantidadDisponible;
        double costoCompra;
        double precioVenta;
    
    public:
        Medicamento();
        Medicamento(int auxId, string auxNombre, string auxFormaPresentacion, int auxCantidadDisponible, double auxCostoCompra, double auxPrecioVenta);

        // Métodos de acceso
        int getId();
        string getNombre();
        string getFormaPresentacion();
        int getCantidadDisponible();
        double getCostoCompra();
        double getPrecioVenta();
};

#endif //MEDICAMENTO_H