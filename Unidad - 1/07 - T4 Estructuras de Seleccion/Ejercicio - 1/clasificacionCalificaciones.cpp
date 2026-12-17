#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main() {
    double nota = 0;
    bool notaValida;
    double sumaNotas = 0.0;
    int cantidadAprobados = 0;
    int cantidadReprobados = 0;

    cout << "CLASIFICACION DE CALIFICACIONES\n";

    // El ciclo se repite hasta procesar cinco notas validas
    for (int i = 1; i <= 5; i++) {
        do {
            cout << "Ingrese la calificacion " << i << " (0 a 10): ";
            string entrada;
            if (!getline(cin, entrada)) return 0;

            try {
                size_t usados = 0;
                nota = stod(entrada, &usados);
                // No se admite texto despues del numero (solo espacios)
                if (entrada.find_first_not_of(" \t\r", usados) != string::npos) {
                    throw 1;
                }
                notaValida = nota >= 0 && nota <= 10;

                if (!notaValida) {
                    cout << "Calificacion invalida. Debe estar entre 0 y 10.\n";
                }
            } catch (...) {
                notaValida = false;
                cout << "Entrada invalida. Ingrese un valor numerico.\n";
            }
        } while (!notaValida);

        // La nota se procesa solo despues de ser validada
        sumaNotas += nota;

        if (nota >= 9) {
            cout << "Clasificacion: Excelente\n";
        } else if (nota >= 7) {
            cout << "Clasificacion: Aprobado\n";
        } else if (nota >= 5) {
            cout << "Clasificacion: Supletorio\n";
        } else {
            cout << "Clasificacion: Reprobado\n";
        }

        // Para el resumen, se considera aprobada una nota desde 7
        if (nota >= 7) {
            cantidadAprobados++;
        } else {
            cantidadReprobados++;
        }
    }

    double promedio = sumaNotas / 5;

    cout << "\n========== RESULTADOS ==========\n";
    cout << "Promedio: " << fixed << setprecision(2) << promedio << "\n";
    cout << "Cantidad de aprobados: " << cantidadAprobados << "\n";
    cout << "Cantidad de reprobados: " << cantidadReprobados << "\n";
    cout << "================================\n";

    return 0;
}
