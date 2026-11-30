/*
  Tema 0 — Ejemplo B: mismo problema con clase + objetos
  La clase Estudiante agrupa estado (nombre, nota) y comportamiento básico.

  Compilar:
    g++ -std=c++17 02_ejemplo_con_objetos.cpp -o objetos
    ./objetos

  Nota didáctica:
  - Aquí aún usamos atributos public para ver claro el contraste.
  - En el siguiente tema se introduce encapsulamiento (private + validación).
*/

#include <iostream>
#include <string>
using namespace std;

// CLASE = definición del tipo (molde)
class Estudiante {
public:
    // Estado
    string nombre;
    double nota;

    // Comportamiento
    void imprimir() const {
        cout << "Estudiante: " << nombre << " | Nota: " << nota << "\n";
    }

    bool aprobo() const {
        return nota >= 3.0;
    }
};

double promedioGrupo(const Estudiante grupo[], int n) {
    if (n <= 0) return 0.0;
    double s = 0.0;
    for (int i = 0; i < n; i++) s += grupo[i].nota;
    return s / n;
}

int main() {
    // OBJETOS = instancias concretas (cada una con su identidad)
    Estudiante a;
    a.nombre = "Ana";
    a.nota = 4.5;

    Estudiante b;
    b.nombre = "Luis";
    b.nota = 2.8;

    a.imprimir();
    cout << (a.aprobo() ? "Aprobó\n" : "No aprobó\n");

    b.imprimir();
    cout << (b.aprobo() ? "Aprobó\n" : "No aprobó\n");

    // Un arreglo de Estudiantes mantiene juntos nombre y nota
    // (ya no hay dos arreglos paralelos que puedan desalinear-se).
    Estudiante grupo[3];
    grupo[0].nombre = "Ana";
    grupo[0].nota = 4.5;
    grupo[1].nombre = "Luis";
    grupo[1].nota = 2.8;
    grupo[2].nombre = "Carla";
    grupo[2].nota = 3.7;

    cout << "\n--- Lista ---\n";
    for (int i = 0; i < 3; i++) {
        grupo[i].imprimir();
    }
    cout << "Promedio del grupo: " << promedioGrupo(grupo, 3) << "\n";

    return 0;
}
