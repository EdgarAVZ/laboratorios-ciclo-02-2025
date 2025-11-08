#include <iostream>
using namespace std;

int main(){
    int N, R;
    cout << "Ingrese un numero para calcular su factorial: ";
    cin >> N;

    if (N < 0) {
        cout << "Error: No se puede calcular el factorial de un número negativo." << endl;
    } else {
        R = 1;
        for(int i = 1; i <=N; i++){
            R *= i;
        }
        cout << "El factorial de " << N << " es: " << R << endl;
    }

return 0;
}