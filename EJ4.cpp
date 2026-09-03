#include <iostream>
#include <vector>
#include <chrono>
using namespace std;
int main() {
    auto ini = chrono::high_resolution_clock::now();
    vector<double> v = {12.5, 45.0, 78.2, 3.1, 99.4, 23.6, 67.8, 88.1, 14.5, 50.0};
    double sum = 0;
    for (double val : v) sum += val;
    chrono::duration<double, milli> dur = chrono::high_resolution_clock::now() - ini;
    cout << "Suma: " << sum << "\nPromedio: " << sum/10 << "\nTiempo: " << dur.count() << " ms\n";
}
