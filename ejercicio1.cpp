 #include <iostream>
using namespace std;

int main() {
    int a, b;
 
    cout << "ingrese el primer numero: ";
	cin >> a; //para esperar la caja donde se guarda el número.

    cout << "ingrese el segundo numero: ";
	cin >> b;

    //operaciones arítmeticas
    int suma = a + b;
    int diferencia = a - b;
    int producto = a * b;
    int division1 = a / b;
    int division2 = a % b;

    //mostrar resultados
    cout << "suma:" <<suma << endl;
    cout << "diferencia: " <<diferencia << endl;
    cout << "producto: " <<producto << endl;
    cout << "division1: " <<division1 << endl;
    cout << "residuo: " <<division2 << endl;




    return 0;
}