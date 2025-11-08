#include <iostream>
#include <string>
using namespace std;

struct Direccion {
    string calle, ciudad;
    int numero;
};

struct Estudiante {
    string nombre;
    int edad;
    float calificaciones[5];
    Direccion direccion;
};

void ingresarEstudiantes(Estudiante* estudiantes, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Estudiante #" << i + 1 << endl;

        cout << "Nombre: ";
        getline(cin >> ws, estudiantes[i].nombre);
        while (estudiantes[i].nombre.empty()) {
            cout << "Nombre no puede estar vacío. Intente de nuevo: ";
            getline(cin >> ws, estudiantes[i].nombre);
        }

        cout << "Edad: ";
        cin >> estudiantes[i].edad;
        while (estudiantes[i].edad <= 0) {
            cout << "Edad inválida. Intente de nuevo: ";
            cin >> estudiantes[i].edad;
        }

        cout << "Ingrese 5 calificaciones:" << endl;
        for (int j = 0; j < 5; j++) {
            cout << "Calificación #" << j + 1 << ": ";
            cin >> estudiantes[i].calificaciones[j];
        }

        cout << "Dirección (calle, número, ciudad):" << endl;
        cout << "Calle: ";
        getline(cin >> ws, estudiantes[i].direccion.calle);
        cout << "Número: ";
        cin >> estudiantes[i].direccion.numero;
        while (estudiantes[i].direccion.numero <= 0) {
            cout << "Número inválido. Intente de nuevo: ";
            cin >> estudiantes[i].direccion.numero;
        }
        cout << "Ciudad: ";
        getline(cin >> ws, estudiantes[i].direccion.ciudad);
    }
}

void mostrarEstudiantes(Estudiante* estudiantes, int n) {
    if (n == 0 || estudiantes == nullptr) {
        cout << "No hay estudiantes registrados." << endl;
        return;
    }

    for (int i = 0; i < n; i++) {
        cout << "Estudiante #" << i + 1 << endl;
        cout << "Nombre: " << estudiantes[i].nombre << endl;
        cout << "Edad: " << estudiantes[i].edad << endl;

        cout << "Calificaciones: ";
        for (int j = 0; j < 5; j++) {
            cout << estudiantes[i].calificaciones[j];
            if (j < 4) cout << ", ";
        }
        cout << endl;

        cout << "Dirección: " << estudiantes[i].direccion.calle << ", "
             << estudiantes[i].direccion.numero << ", "
             << estudiantes[i].direccion.ciudad << endl;
        cout << "--------------------" << endl;
    }
}

int buscarEstudiante(Estudiante* estudiantes, int n, string nombre) {
    for (int i = 0; i < n; i++) {
        if (estudiantes[i].nombre == nombre) {
            return i;
        }
    }
    return -1;
}

void modificarEstudiante(Estudiante* estudiantes, int n) {
    if (estudiantes == nullptr || n == 0) {
        cout << "No hay estudiantes registrados aún." << endl;
        return;
    }

    cout << "Ingrese el nombre del estudiante a modificar: ";
    string nombreBuscar;
    getline(cin >> ws, nombreBuscar);

    if (nombreBuscar.empty()) {
        cout << "Nombre no puede estar vacío." << endl;
        return;
    }

    int indice = buscarEstudiante(estudiantes, n, nombreBuscar);
    if (indice == -1) {
        cout << "Estudiante no encontrado." << endl;
        return;
    }

    cout << "Modifique los datos del estudiante:" << endl;

    cout << "Nombre: ";
    getline(cin >> ws, estudiantes[indice].nombre);
    while (estudiantes[indice].nombre.empty()) {
        cout << "Nombre no puede estar vacío. Intente de nuevo: ";
        getline(cin >> ws, estudiantes[indice].nombre);
    }

    cout << "Edad: ";
    cin >> estudiantes[indice].edad;
    while (estudiantes[indice].edad <= 0) {
        cout << "Edad inválida. Intente de nuevo: ";
        cin >> estudiantes[indice].edad;
    }

    cout << "Ingrese 5 nuevas calificaciones:" << endl;
    for (int j = 0; j < 5; j++) {
        cout << "Calificación #" << j + 1 << ": ";
        cin >> estudiantes[indice].calificaciones[j];
    }

    cout << "Dirección (calle, número, ciudad):" << endl;
    cout << "Calle: ";
    getline(cin >> ws, estudiantes[indice].direccion.calle);
    cout << "Número: ";
    cin >> estudiantes[indice].direccion.numero;

    while (estudiantes[indice].direccion.numero <= 0) {
        cout << "Número inválido. Intente de nuevo: ";
        cin >> estudiantes[indice].direccion.numero;
    }

    cout << "Ciudad: ";
    getline(cin >> ws, estudiantes[indice].direccion.ciudad);
    cout << "Datos modificados con éxito." << endl;
}

int main() {
    Estudiante* estudiantes = nullptr;
    int n = 0;
    int opcion;

    do {
        cout << "\nMenú:\n";
        cout << "1. Ingresar estudiantes" << endl;
        cout << "2. Mostrar estudiantes" << endl;
        cout << "3. Buscar estudiante" << endl;
        cout << "4. Modificar estudiante" << endl;
        cout << "5. Salir" << endl;
        cout << "Seleccione una opción: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Número de estudiantes a ingresar: ";
                cin >> n;
                delete[] estudiantes;
                estudiantes = new Estudiante[n];
                ingresarEstudiantes(estudiantes, n);
                break;

            case 2:
                if (estudiantes == nullptr || n == 0) {
                    cout << "No hay estudiantes registrados aún." << endl;
                    break;
                }
                mostrarEstudiantes(estudiantes, n);
                break;

            case 3: {
                if (estudiantes == nullptr || n == 0) {
                    cout << "No hay estudiantes registrados aún." << endl;
                    break;
                }

                cout << "Ingrese el nombre a buscar: ";
                string nombreBuscar;
                getline(cin >> ws, nombreBuscar);

                if (nombreBuscar.empty()) {
                    cout << "Nombre no puede estar vacío." << endl;
                    break;
                }

                int indice = buscarEstudiante(estudiantes, n, nombreBuscar);
                if (indice == -1) {
                    cout << "No se encontró estudiante con ese nombre." << endl;
                } else {
                    cout << "Estudiante encontrado:" << endl;
                    cout << "Nombre: " << estudiantes[indice].nombre << endl;
                    cout << "Edad: " << estudiantes[indice].edad << endl;
                    cout << "Calificaciones: ";
                    for (int j = 0; j < 5; j++) {
                        cout << estudiantes[indice].calificaciones[j];
                        if (j < 4) cout << ", ";
                    }
                    cout << endl;
                    cout << "Dirección: " << estudiantes[indice].direccion.calle << ", "
                         << estudiantes[indice].direccion.numero << ", "
                         << estudiantes[indice].direccion.ciudad << endl;
                }
                break;
            }

            case 4:
                modificarEstudiante(estudiantes, n);
                break;

            case 5:
                cout << "Finalizando programa." << endl;
                break;

            default:
                cout << "Opción no válida. Intente de nuevo." << endl;
        }
    } while (opcion != 5);

    delete[] estudiantes;
    return 0;
}
