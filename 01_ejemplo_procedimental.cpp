/*
  Tema 0 — Ejemplo A: estilo procedural
  Estudiantes modelados con variables / arreglos sueltos + funciones externas.

  Compilar:
    g++ -std=c++17 01_ejemplo_procedimental.cpp -o procedural
    ./procedural
*/

#include <iostream>
#include <string>
using namespace std;

// Los datos del "estudiante" no forman un tipo propio:
// son parámetros sueltos que las funciones deben recibir siempre.

void imprimirEstudiante(const string& nombre, double nota) {
    cout << "Estudiante: " << nombre << " | Nota: " << nota << "\n";
}

bool aprobo(double nota) {
    return nota >= 3.0;
}

double promedio(const double notas[], int n) {
    if (n <= 0) return 0.0;
    double s = 0.0;
    for (int i = 0; i < n; i++) s += notas[i];
    return s / n;
}

int main() {
    // Con pocos estudiantes "se aguanta"...
    string nombre1 = "Ana";
    double nota1 = 4.5;

    string nombre2 = "Luis";
    double nota2 = 2.8;

    imprimirEstudiante(nombre1, nota1);
    cout << (aprobo(nota1) ? "Aprobó\n" : "No aprobó\n");

    imprimirEstudiante(nombre2, nota2);
    cout << (aprobo(nota2) ? "Aprobó\n" : "No aprobó\n");

    // ...pero al crecer, aparecen arreglos paralelos que deben ir "a la par":
    const int N = 3;
    string nombres[N] = {"Ana", "Luis", "Carla"};
    double notas[N] = {4.5, 2.8, 3.7};

    cout << "\n--- Lista ---\n";
    for (int i = 0; i < N; i++) {
        // Si se desordena un arreglo, se rompe la coherencia nombre-nota.
        imprimirEstudiante(nombres[i], notas[i]);
    }
    cout << "Promedio del grupo: " << promedio(notas, N) << "\n";

    return 0;
}
