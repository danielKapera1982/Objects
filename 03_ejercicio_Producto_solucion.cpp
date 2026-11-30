/*
  Tema 0 — Solución de referencia (docente)
  Ejercicio Producto
*/

#include <iostream>
#include <string>
using namespace std;

class Producto {
public:
    string nombre;
    double precio;
    int stock;

    void mostrar() const {
        cout << "Producto: " << nombre
             << " | Precio: " << precio
             << " | Stock: " << stock << "\n";
    }

    bool disponible() const {
        return stock > 0;
    }

    bool vender(int cantidad) {
        if (cantidad <= 0) return false;
        if (cantidad > stock) return false;
        stock -= cantidad;
        return true;
    }
};

int main() {
    Producto lapiz;
    lapiz.nombre = "Lapiz";
    lapiz.precio = 1500;
    lapiz.stock = 10;

    Producto borrador;
    borrador.nombre = "Borrador";
    borrador.precio = 800;
    borrador.stock = 2;

    lapiz.mostrar();
    borrador.mostrar();

    cout << "Venta de 3 lapices: "
         << (lapiz.vender(3) ? "OK" : "FAIL") << "\n";
    cout << "Venta de 5 borradores: "
         << (borrador.vender(5) ? "OK" : "FAIL") << "\n";

    lapiz.mostrar();
    borrador.mostrar();

    return 0;
}
