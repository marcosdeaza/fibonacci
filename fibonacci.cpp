#include <iostream>
using namespace std;

// Ejercicio: Calcular el n-ésimo número de Fibonacci
// Objetivo: Minimizar variables y usar validación

int main() {
    int n;

    // 1. Validación de entrada
    do {
        cout << "Introduce un numero entero positivo (n): ";
        cin >> n;

        if (n <= 0) {
            cout << "Error: Debe ser un entero mayor que 0." << endl;
            cin.clear(); // Limpiar el estado de error
            cin.ignore(10000, '\n'); // Ignorar entrada incorrecta
            n = -1; // Forzar que el bucle se repita
        }
    } while (n <= 0);

    // 2. Cálculo de Fibonacci
    // Variables: a (actual), b (siguiente)
    long long a = 0; // Usamos long long para evitar desbordamiento en números grandes
    long long b = 1;

    if (n == 1) {
        cout << "El 1er numero de Fibonacci es: " << a << endl;
    } else if (n == 2) {
        cout << "El 2do numero de Fibonacci es: " << b << endl;
    } else {
        // Empezamos desde el 3er número porque ya tenemos el 1 y 2
        for (int i = 2; i < n; i++) {
            //Pasos sacados de StackOverflow, usamos este método porque ahorramos un paso y podemos usar menos memória
            b = a + b; // b ahora tiene la suma nueva
            a = b - a; // a recupera el valor antiguo de b
        }
        cout << "El " << n << "-esimo numero de Fibonacci es: " << b << endl;
    }

    return 0;
}