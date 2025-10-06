// ConsoleApplication7.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <limits>
using namespace std;

int main() {
	
	int segundos;

	
	cout << "Ingresa los segundos: ";
	cin >> segundos;

	int minutos = segundos / 60; 
	int segundosRestantes = segundos % 60; 


	cout <<" segundos son equivalentes a: " << minutos << " minutos y " << segundosRestantes << " segundos " << endl;

	return 0;
}















/*
#include <iostream>
#include <limits>
using namespace std;

int main() {
	
	int segundos;
	cout << "Ingresa los segundos: ";
	cin >> segundos;

	
	int horas = segundos / 3600; 
	int minutos = (segundos % 3600) / 60; 
	int segundosRestantes = segundos % 60;

	cout << segundos << " segundos son equivalentes a: " << endl;
	cout << horas << " horas, " << minutos << " minutos y " << segundosRestantes << " segundos " << endl;

	return 0;
}
*/











/*
#include <iostream>
#include <limits>
#include <cmath>  
using namespace std;

int main() {
	double lado;
	
	cout << "Ingresa la longitud del lado del hexágono: ";
	cin >> lado;

	double area = (3 * sqrt(3) / 2) * lado * lado;
	cout << "El área del hexágono es: " << area << endl;

	return 0;
}
*/









/*
#include <iostream>
#include <limits>
using namespace std;

int main() {
	
	double numero;

	cout << "Ingresa un número decimal: ";
	cin >> numero;

	int parteEntera = (numero);

	double parteDecimal = numero - parteEntera;

	cout << "Parte entera: " << parteEntera << endl;
	cout << "Parte decimal: " << parteDecimal << endl;

	return 0;
}
*/



/*
#include <iostream>
#include <limits>
namespace std;

int main() {
	
	int año;

	cout << "Ingresa un año: ";
	cin >> año;
	if ((año % 4 == 0 && año % 100 != 0) || (año % 400 == 0)) {
		cout << "El año " << año << " es bisiesto." << endl;
	}
	else {
		cout << "El año " << año << " no es bisiesto." << endl;
	}

	return 0;
}
*/







/*
#include <iostream>
#include <limits>
using namespace std;
int main() {
	
	int numero1, numero2;

	
	cout << "Ingresa el primer número: ";
	cin >> numero1;
	cout << "Ingresa el segundo número: ";
	cin >> numero2;

	if (numero1 > numero2) {
		cout << "El mayor es: " << numero1 << endl;
	}
	else if (numero2 > numero1) {
		cout << "El mayor es: " << numero2 << endl;
	}
	else {
		cout << "Son iguales." << endl;
	}

	return 0;
}

*/















/*
#include <iostream>
#include <limits>
using namespace std;

int main() {
	int numero;
	cout << "Ingresa un numero: ";
	cin >> numero;
	if (numero % 2 == 0) {
		cout << " es par" << endl;
	}
	else {
		cout << " es impar" << endl;
	}

	return 0;
}
*/














/*
#include <iostream>
#include <limits>
using namespace std;

int main() {

	double numero;

	cout << "Ingresa un numero: ";
	cin >> numero;

	double cuadrado = numero * numero;
	cout << "El cuadrado de " << numero << " es: " << cuadrado << endl;
	return 0;
}
/*













/* #include <iostream>
#include <limits>
using namespace std;
int main()
{
	int num1, num2;
	cout << "Ingrese sus numeros a sumar: " << endl;
	cin >> num1 >> num2;

	cout << "El resultado es: " << num1 + num2;

	return 0;
}
*/


/*#include <iostream>
#include <limits>
using namespace std;
int main()
{
	int num1, num2;
	cout << "Ingrese sus numeros a sumar: " << endl;
	cin >> num1 >> num2;

	cout << "El resultado es: " << num1 + num2;

	return 0;
}*/

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
