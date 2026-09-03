#include <iostream>
#include <vector>
#include <string>
#include <random>
#include <chrono>
#include <iomanip>

using namespace std;

void ejercicio1() {
    cout << "\n--- Ejercicio 1 ---\n";
    auto inicio = chrono::high_resolution_clock::now();

    vector<double> valores(10);
    double suma = 0;
    cout << "Ingresa 10 numeros:\n";
    for (int i = 0; i < 10; i++) {
        cout << "Valor " << (i + 1) << ": ";
        cin >> valores[i];
        suma += valores[i];
    }

    double promedio = suma / 10;

    auto fin = chrono::high_resolution_clock::now();
    chrono::duration<double, milli> duracion = fin - inicio;

    cout << "Suma: " << suma << "\n";
    cout << "Promedio: " << promedio << "\n";
    cout << "Tiempo de ejecucion: " << duracion.count() << " ms\n";
}

void ejercicio2() {
    cout << "\n--- Ejercicio 2 ---\n";
    auto inicio = chrono::high_resolution_clock::now();

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distrib(50, 100);

    int pares = 0, impares = 0;
    for (int i = 0; i < 500; i++) {
        int num = distrib(gen);
        if (num % 2 == 0) pares++;
        else impares++;
    }

    auto fin = chrono::high_resolution_clock::now();
    chrono::duration<double, milli> duracion = fin - inicio;

    cout << "Pares: " << pares << "\n";
    cout << "Impares: " << impares << "\n";
    cout << "Tiempo de ejecucion: " << duracion.count() << " ms\n";
}

void ejercicio3() {
    cout << "\n--- Ejercicio 3 ---\n";
    auto inicio = chrono::high_resolution_clock::now();

    string sucursales[25];
    double ventas[25];

    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<> distrib(1000.0, 10000.0);

    double suma = 0;
    for (int i = 0; i < 25; i++) {
        sucursales[i] = "Sucursal " + to_string(i + 1);
        ventas[i] = distrib(gen);
        suma += ventas[i];
    }

    double promedio = suma / 25;

    cout << fixed << setprecision(2);
    cout << "Promedio de ventas: $" << promedio << "\n";
    cout << "Sucursales por encima del promedio:\n";
    for (int i = 0; i < 25; i++) {
        if (ventas[i] > promedio) {
            cout << "- " << sucursales[i] << ": $" << ventas[i] << "\n";
        }
    }

    auto fin = chrono::high_resolution_clock::now();
    chrono::duration<double, milli> duracion = fin - inicio;

    cout << "Tiempo de ejecucion: " << duracion.count() << " ms\n";
}

int main() {
    ejercicio1();
    ejercicio2();
    ejercicio3();
    return 0;
}