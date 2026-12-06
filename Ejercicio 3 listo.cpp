// Ejercicio 3: Generacion de un horario de clases
// Muestra las materias que tiene un estudiante cada dia de la semana.
#include <iostream>
#include <string>
using namespace std;

int main() {
    const int NUM_DIAS = 5;
    const int MATERIAS_POR_DIA = 3;

    string dias[NUM_DIAS] = {"Lunes", "Martes", "Miercoles", "Jueves", "Viernes"};
    string horas[MATERIAS_POR_DIA] = {"07:00 - 09:00", "09:00 - 11:00", "11:00 - 13:00"};

    // Matriz: cada fila es un dia y cada columna una materia
    string materias[NUM_DIAS][MATERIAS_POR_DIA] = {
        {"Matematica",    "Programacion I",   "Ingles"},
        {"Fisica",        "Base de Datos",    "Educacion Fisica"},
        {"Matematica",    "Programacion I",   "Logica"},
        {"Fisica",        "Redes",            "Ingles"},
        {"Base de Datos", "Etica Profesional","Laboratorio"}
    };

    cout << "=== HORARIO SEMANAL DE CLASES ===" << endl;

    // Bucle externo: recorre los dias de la semana
    for (int d = 0; d < NUM_DIAS; d++) {
        cout << "\n" << dias[d] << ":" << endl;
        // Bucle interno: recorre las materias de ese dia
        for (int m = 0; m < MATERIAS_POR_DIA; m++) {
            cout << "   " << horas[m] << "  ->  " << materias[d][m] << endl;
        }
    }

    cout << "\nTotal de clases en la semana: " << NUM_DIAS * MATERIAS_POR_DIA << endl;
    return 0;
}
