#include <iostream>
using namespace std;

int main() {
    int n;  // Monto a cambiar
    cout << "Ingresa el monto a cambiar: ";
    cin >> n;  // El usuario ingresa el monto
    
    int monedas[] = {25, 10, 5, 1};  // Denominaciones de las monedas
    int cantidad;  // Cantidad de monedas de cada valor

    for (int i = 0; i < 4; i++) {
        cantidad = n / monedas[i];  // Cuántas monedas de este valor
        n = n % monedas[i];  // Restamos el valor de las monedas usadas
        cout << "Monedas de " << monedas[i] << ": " << cantidad << endl;
    }

    return 0;
}