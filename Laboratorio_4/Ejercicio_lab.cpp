#include <iostream>
using namespace std;


int main() {
    int user, n1, n2, option, resultado;
    cout << "Ingrese su nombre de usuario (numero): ";
    cin >> user;

   cout << "Bienvenido usuario " << user << " a la calculadora" << endl;

   do {
        cout << "Seleccione una operacion:" << endl;
        cout << "1. Sumar" << endl;
        cout << "2. Restar" << endl;
        cout << "3. Multiplicar" << endl;
        cout << "4. Dividir" << endl;
        cout << "5. Salir" << endl;
        cin >> option;
        
        if (option >= 1 && option <= 4) {
            cout << "Ingrese el primer numero a usar: ";
            cin >> n1;
            cout << "Ingrese el segundo numero a usar: ";
            cin >> n2;
        }
   
        if(option == 1){
            resultado = n1 + n2;
            cout << "El resultado de la suma es: " << resultado << endl;
        } else if(option == 2){
            resultado = n1 - n2;
            cout << "El resultado de la resta es: " << resultado << endl;
            
        } else if(option == 3){
            resultado = n1 * n2;
            cout << "El resultado de la multiplicacion es: " << resultado << endl;

        } else if(option == 4){
            if(n2 != 0){
                resultado = n1 / n2;
                cout << "El resultado de la division es: " << resultado << endl;
            } else {
                cout << "Error: Division por cero no permitida." << endl;
            }
        }
    
   } while(option != 5);
   cout << "Hasta la proxima, " << user << endl;
    
return 0;
}