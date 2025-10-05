//Programa que solicita dos números enteros que se pueden cambiar y realiza operaciones básicas.
#include <iostream>

using namespace std;

int main() {
    int num1 = 0, num2 = 0; //Memoria para los números
    int opcion;
    bool continuar = true;

    while (continuar) {
    cout << "CALCULADORA BASICA" << endl; //Menú para la calculadora
    cout << "Numero 1: " << num1 << " Y Numero 2: " << num2 <<endl;
    cout << "1.Suma" << endl;
    cout << "2.Resta" << endl;
    cout << "3.Multiplicacion" << endl;
    cout << "4.Division" << endl;
    cout << "5.Cambiar valores enteros" << endl;
    cout << "6.Salir" << endl;
    cout << "Seleccione una opcion: ";
    cin >> opcion;

        switch (opcion) { //Resultados dependiendo el número elegido
            case 1:
                cout << "La suma es: " << num1 + num2 << endl;
                break;
            case 2:
                cout << "La resta es: " << num1 - num2 << endl;
                break;
            case 3:
                cout << "La multiplicacion es: " << num1 * num2 << endl;
                break;
            case 4:
                if (num2 != 0) cout << "Resultado: " <<num1 / num2 << endl;
                else cout << "Error: division por cero" << endl;
                break;
            case 5:
                cout << "Ingrese valor para numero 1: ";
                cin >> num1;
                cout << "Ingrese valor para numero 2: ";
                cin >> num2;
                break;
            case 6:
                continuar = false;
                break;
            default:
                cout << "Opcion no valida" << endl;
        }
    }

    cout << "Finalizado" << endl; 
    return 0;
}