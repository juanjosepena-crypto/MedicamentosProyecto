//Clase: MMedicamentos
//Responsabilidad: 
//Colaboración: Inventario.h

/*

#include <iostream>
#include "Inventario.h"

#ifndef MMEDICAMENTOS_H
#define MMEDICAMENTOS_H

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

#endif //MMEDICAMENTOS_H