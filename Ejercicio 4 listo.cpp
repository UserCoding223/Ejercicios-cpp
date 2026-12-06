// Ejercicio 4: Conteo de palabras en un parrafo
// Lee un parrafo y cuenta cuantas palabras tiene (separadas por espacios).
#include <iostream>
#include <string>
using namespace std;

int main() {
    string parrafo;
    int contadorPalabras = 0;
    bool dentroDePalabra = false;

    cout << "=== CONTEO DE PALABRAS ===" << endl;
    cout << "Escriba un parrafo y presione Enter:" << endl;
    getline(cin, parrafo);   // getline lee toda la linea, incluidos los espacios

    // Bucle que recorre el texto caracter por caracter
    for (int i = 0; i < (int)parrafo.length(); i++) {
        char c = parrafo[i];
        if (c == ' ' || c == '\t') {
            dentroDePalabra = false;        // un espacio termina la palabra
        } else if (!dentroDePalabra) {
            dentroDePalabra = true;         // empieza una palabra nueva
            contadorPalabras++;
        }
    }

    cout << "\nTexto ingresado: \"" << parrafo << "\"" << endl;
    cout << "Cantidad de caracteres: " << parrafo.length() << endl;
    cout << "CANTIDAD DE PALABRAS: " << contadorPalabras << endl;

    return 0;
}
