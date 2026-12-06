// Ejercicio 1: Calculo del gasto en transporte
// Calcula el gasto total en autobus durante un mes (30 dias),
// viajando dos veces al dia (ida y vuelta).
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int DIAS_MES = 30;        // dias del mes
    const int VIAJES_POR_DIA = 2;   // ida y vuelta
    double costoPasaje;
    double gastoTotal = 0;

    cout << "=== CALCULO DEL GASTO EN TRANSPORTE ===" << endl;
    cout << "Ingrese el costo del pasaje: ";
    cin >> costoPasaje;

    // Validacion: el pasaje no puede ser negativo
    while (costoPasaje < 0) {
        cout << "El costo no puede ser negativo. Ingrese de nuevo: ";
        cin >> costoPasaje;
    }

    double costoDiario = costoPasaje * VIAJES_POR_DIA;

    cout << fixed << setprecision(2);
    // Bucle que suma el costo diario durante los 30 dias
    for (int dia = 1; dia <= DIAS_MES; dia++) {
        gastoTotal += costoDiario;
        cout << "Dia " << setw(2) << dia << ": gasto del dia = " << costoDiario
             << "  | acumulado = " << gastoTotal << endl;
    }

    cout << "-----------------------------------------" << endl;
    cout << "Costo por pasaje:   " << costoPasaje << endl;
    cout << "Costo diario (x2):  " << costoDiario << endl;
    cout << "GASTO TOTAL DEL MES: " << gastoTotal << endl;

    return 0;
}
