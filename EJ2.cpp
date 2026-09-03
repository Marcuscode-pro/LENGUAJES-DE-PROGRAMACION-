using namespace std;
int main() {
    auto ini = chrono::high_resolution_clock::now();
    mt19937 gen(random_device{}());
    uniform_int_distribution<> dist(50, 100);
    int pares = 0, impares = 0;
    for (int i = 0; i < 500; i++) (dist(gen) % 2 == 0) ? pares++ : impares++;
    chrono::duration<double, milli> dur = chrono::high_resolution_clock::now() - ini;
    cout << "Pares: " << pares << " | Impares: " << impares << "\nTiempo: " << dur.count() << " ms\n";
}
