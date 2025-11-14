#include <iostream>
#include <fstream>
using namespace std;

const int MAX = 100;

int leerArchivo(const string& nombre, int arr[]) {
    ifstream archivo(nombre);
    int n, i = 0;
    while (archivo >> n && i < MAX) {
        arr[i++] = n;
    }
    archivo.close();
    return i;
}

void escribirArchivo(const string& nombre, int arr[], int n) {
    ofstream archivo(nombre);
    for (int i = 0; i < n; i++) {
        archivo << arr[i] << endl;
    }
    archivo.close();
}

void mostrarArchivo(const string& nombre, const string& titulo) {
    cout << "\n=== " << titulo << " ===" << endl;
    ifstream archivo(nombre);
    int n;
    while (archivo >> n) {
        cout << n << " ";
    }
    cout << endl;
    archivo.close();
}

void burbuja(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void ordenarArchivo(const string& nombre) {
    int arr[MAX];
    int n = leerArchivo(nombre, arr);
    burbuja(arr, n);
    escribirArchivo(nombre, arr, n);
}

void clasificarNumeros(const string& origen,
                       const string& archivoPares,
                       const string& archivoImpares) {
    int arr[MAX], pares[MAX], impares[MAX];
    int n = leerArchivo(origen, arr);
    int p = 0, q = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) pares[p++] = arr[i];
        else impares[q++] = arr[i];
    }

    escribirArchivo(archivoPares, pares, p);
    escribirArchivo(archivoImpares, impares, q);

    cout << "\nClasificacion realizada: se crearon '" 
         << archivoPares << "' y '" << archivoImpares << "'.\n";
}

int main() {
    string origen = "datos.txt";
    string archivoPares = "pares.txt";
    string archivoImpares = "impares.txt";

    cout << "=== Programa Clasificador y Ordenador de Numeros (sin vectores) ===\n";

    clasificarNumeros(origen, archivoPares, archivoImpares);

    mostrarArchivo(archivoPares, "Pares antes de ordenar");
    ordenarArchivo(archivoPares);
    mostrarArchivo(archivoPares, "Pares despues de ordenar");

    mostrarArchivo(archivoImpares, "Impares antes de ordenar");
    ordenarArchivo(archivoImpares);
    mostrarArchivo(archivoImpares, "Impares despues de ordenar");

    cout << "\nProceso completado.\n";
    return 0;
}
