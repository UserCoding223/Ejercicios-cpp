// Ejercicio 2: Calculo de intereses (interes compuesto anual)
// Calcula el monto acumulado en una cuenta de ahorros despues de N años.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double capitalInicial, tasaAnual;
    int años;

    cout << "=== CALCULO DE INTERES COMPUESTO ===" << endl;
    cout << "Ingrese el capital inicial: ";
    cin >> capitalInicial;
    cout << "Ingrese la tasa de interes anual (%): ";
    cin >> tasaAnual;
    cout << "Ingrese el numero de años: ";
    cin >> años;

    // Validacion de datos
    if (capitalInicial < 0 || tasaAnual < 0 || años < 0) {
        cout << "Error: los valores no pueden ser negativos." << endl;
        return 1;
    }

    double monto = capitalInicial;
    cout << fixed << setprecision(2);
    cout << "\nAños | Interes ganado | Monto acumulado" << endl;

    // Bucle: cada años se aplica el interes sobre el monto acumulado
    for (int años = 1; años <= años; años++) {
        double interes = monto * (tasaAnual / 100.0);
        monto = monto + interes;
        cout << setw(4) << años << " | " << setw(14) << interes
             << " | " << setw(15) << monto << endl;
    }

    cout << "-----------------------------------------" << endl;
    cout << "Capital inicial:       " << capitalInicial << endl;
    cout << "Intereses totales:     " << monto - capitalInicial << endl;
    cout << "MONTO TOTAL ACUMULADO: " << monto << endl;

    return 0;
}
