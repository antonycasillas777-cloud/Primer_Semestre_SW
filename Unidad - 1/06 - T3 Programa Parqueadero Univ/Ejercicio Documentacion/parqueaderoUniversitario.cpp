#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <string>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

// Lee una línea; si se cierra la entrada, termina el programa
string leerLinea() {
    string linea;
    if (!getline(cin, linea)) exit(0);
    return linea;
}

// Pasa a minúsculas (incluye la Á y la É)
string minusculas(string texto) {
    for (size_t i = 0; i < texto.size(); i++) {
        unsigned char c = texto[i];
        if (c >= 'A' && c <= 'Z') {
            texto[i] = c + 32;
        } else if (c == 0xC3 && i + 1 < texto.size()) {
            unsigned char s = texto[i + 1];
            if (s == 0x81 || s == 0x89) texto[i + 1] = s + 32;
        }
    }
    return texto;
}

// Convierte a entero; devuelve -1 si no es un número válido
int aEntero(const string& texto) {
    try {
        size_t usados = 0;
        int valor = stoi(texto, &usados);
        return usados == texto.size() ? valor : -1;
    } catch (...) {
        return -1;
    }
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    // Tarifas, descuentos y factores
    const double tarifaCarro = 3.0, tarifaMoto = 1.5, tarifaBicicleta = 0.5;
    const double descuentoEstudiante = 0.20, descuentoProfesor = 0.15;
    const double descuentoAdministrativo = 0.10, descuentoVisitante = 0.0;
    const double factorLaboral = 1.0, factorSabado = 1.3, factorDomingo = 1.5;
    const double recargoBoletoPerdido = 0.50;

    int opcion;
    cout << fixed << setprecision(2);
    cout << "\nSISTEMA DE PARQUEADERO UNIVERSITARIO\n\n";

    do {
        cout << "\n========== MENÚ ==========\n"
             << "1. Calcular tarifa\n"
             << "2. Ver tarifas\n"
             << "3. Salir\n"
             << "===========================\n"
             << "Elija una opción: ";
        opcion = aEntero(leerLinea());

        switch (opcion) {
            case 1: {
                string tipo, rol, dia, t, r, d;
                int horas, perdioBoleto;

                // Cada dato se pide hasta que sea válido
                while (true) {
                    cout << "Tipo de vehículo (carro/moto/bicicleta): ";
                    tipo = leerLinea();
                    t = minusculas(tipo);
                    if (t == "carro" || t == "moto" || t == "bicicleta") break;
                    cout << "Ingrese un valor correcto para el vehículo.\n";
                }
                while (true) {
                    cout << "Rol (estudiante/profesor/administrativo/visitante): ";
                    rol = leerLinea();
                    r = minusculas(rol);
                    if (r == "estudiante" || r == "profesor" || r == "administrativo" || r == "visitante") break;
                    cout << "Ingrese un valor correcto para el rol.\n";
                }
                while (true) {
                    cout << "Día de la semana (lunes-martes-miercoles-jueves-viernes-sabado-domingo): ";
                    dia = leerLinea();
                    d = minusculas(dia);
                    if (d == "lunes" || d == "martes" || d == "miercoles" || d == "miércoles" || d == "jueves" ||
                        d == "viernes" || d == "sabado" || d == "sábado" || d == "domingo") break;
                    cout << "Ingrese un valor correcto para el día.\n";
                }
                while (true) {
                    cout << "Horas estacionado (1-24): ";
                    horas = aEntero(leerLinea());
                    if (horas >= 1 && horas <= 24) break;
                    cout << "Ingrese un valor correcto para las horas.\n";
                }
                while (true) {
                    cout << "¿Perdió boleto? (0=No, 1=Sí): ";
                    perdioBoleto = aEntero(leerLinea());
                    if (perdioBoleto == 0 || perdioBoleto == 1) break;
                    cout << "Ingrese un valor correcto para el boleto.\n";
                }

                double tarifaBase = t == "carro" ? tarifaCarro : t == "moto" ? tarifaMoto : tarifaBicicleta;
                double tarifaPorHoras = tarifaBase * horas;

                double factorDia = factorLaboral;
                if (d == "sabado" || d == "sábado") factorDia = factorSabado;
                else if (d == "domingo") factorDia = factorDomingo;
                double tarifaConFactor = tarifaPorHoras * factorDia;

                double porcentaje = descuentoVisitante;
                if (r == "estudiante") porcentaje = descuentoEstudiante;
                else if (r == "profesor") porcentaje = descuentoProfesor;
                else if (r == "administrativo") porcentaje = descuentoAdministrativo;
                double descuento = tarifaConFactor * porcentaje;
                double tarifaConDescuento = tarifaConFactor - descuento;

                double recargo = perdioBoleto == 1 ? tarifaConDescuento * recargoBoletoPerdido : 0;
                double tarifaFinal = tarifaConDescuento + recargo;

                cout << "\n========== RESULTADO ==========\n"
                     << "Vehículo: " << tipo << "\n"
                     << "Rol: " << rol << "\n"
                     << "Día: " << dia << "\n"
                     << "Horas: " << horas << "\n"
                     << "Perdió boleto: " << (perdioBoleto == 1 ? "Sí" : "No") << "\n"
                     << "---\n"
                     << "Tarifa base: $" << tarifaBase << "\n"
                     << "Por " << horas << " horas: $" << tarifaPorHoras << "\n"
                     << "Factor día: " << factorDia << "\n"
                     << "Con factor: $" << tarifaConFactor << "\n"
                     << "Descuento: $" << descuento << "\n"
                     << "Con descuento: $" << tarifaConDescuento << "\n";
                if (perdioBoleto == 1) cout << "Recargo boleto: $" << recargo << "\n";
                cout << "---\n"
                     << "TOTAL: $" << tarifaFinal << "\n"
                     << "===============================\n";
                break;
            }
            case 2:
                cout << "\n========== TARIFAS DEL SISTEMA ==========\n"
                     << "-- Tarifa base por hora --\n"
                     << "Carro:      $" << tarifaCarro << "\n"
                     << "Moto:       $" << tarifaMoto << "\n"
                     << "Bicicleta:  $" << tarifaBicicleta << "\n"
                     << "\n-- Descuento por rol --\n"
                     << "Estudiante:     " << descuentoEstudiante * 100 << "%\n"
                     << "Profesor:       " << descuentoProfesor * 100 << "%\n"
                     << "Administrativo: " << descuentoAdministrativo * 100 << "%\n"
                     << "Visitante:      " << descuentoVisitante * 100 << "%\n"
                     << "\n-- Factor según el día --\n"
                     << "Lunes a viernes: x" << factorLaboral << "\n"
                     << "Sábado:          x" << factorSabado << "\n"
                     << "Domingo:         x" << factorDomingo << "\n"
                     << "\n-- Recargo por boleto perdido --\n"
                     << "Recargo: " << recargoBoletoPerdido * 100 << "%\n"
                     << "==========================================\n";
                break;
            case 3:
                cout << "\nGracias por usar el sistema. ¡Hasta pronto!\n";
                break;
            default:
                cout << "Opción inválida. Por favor elija 1, 2 o 3.\n";
        }
    } while (opcion != 3);

    return 0;
}
