#include <limits>
#include <iostream>
using namespace std;
// EJERCICIO 10: Escribir un algoritmo que convierta un numero decimal a binario
/*
int main() {
	int numero, binario[32], i = 0;
	cout << "Ingrese un numero decimal: " << endl;
	cin >> numero;
	while (numero > 0) {
		binario[i] = numero % 2;
		numero = numero / 2;
		i++;
	}
	cout << "El numero binario es: " << endl;
	for (int j = i - 1; j >= 0; j--) {
		cout << binario[j];
	}
	return 0;
}
*/








// EJERCICO 9: Leer los numeros naturales existentes entre dos nunero e indicar el mayor 
/*
int main() {
	int num1;
	int num2;
	cout << "Ingrese el primer numero: " << endl;
	cin >> num1;
	cout << "Ingrese el segundo numero: " << endl;
	cin >> num2;
	if (num1 < num2) {
		cout << "Los numeros naturales entre " << num1 << " y " << num2 << " son: " << endl;
		for (int i = num1; i <= num2; i++) {
			cout << i << endl;
		}
		cout << "El numero mayor es: " << num2 << endl;
	}
	else if (num2 < num1) {
		cout << "Los numeros naturales entre " << num2 << " y " << num1 << " son: " << endl;
		for (int i = num2; i <= num1; i++) {
			cout << i << endl;
		}
		cout << "El numero mayor es: " << num1 << endl;
	}
	else {
		cout << "Los numeros son iguales" << endl;
	}
	


}
*/

// EJERCICO 8: Leer un numero e indicar si es par o impar
/*
int main() {
	int numero;
	cout << "Ingrese un numero: " << endl;
	cin >> numero;
	if (numero % 2 == 0) {
		cout << "El numero es par" << endl;
	}
	else {
		cout << "El numero es impar" << endl;
	}

}
*/





// Ejercicio 7: leer tres numeros y mostrar el mayor de los tres
/*
int main() {
	int num1, num2, num3;
	cout << "Ingrese el primer numero: " << endl;
	cin >> num1;
	cout << "Ingrese el segundo numero: " << endl;
	cin >> num2;
	cout << "Ingrese el tercer numero: " << endl;
	cin >> num3;
	if (num1 >= num2 && num1 >= num3) {
		cout << "El numero mayor es: " << num1 << endl;
	}
	else if (num2 >= num1 && num2 >= num3) {
		cout << "El numero mayor es: " << num2 << endl;
	}
	else {
		cout << "El numero mayor es: " << num3 << endl;
	}
	return 0;
}

*/





// Ejercicio 6: Leer dos numeros enteros y mostrar cual es el mayor
/*
int main() {
	int num1, num2;
	cout << "Ingrese el primer numero: " << endl;
	cin >> num1;
	cout << "Ingrese el segundo numero: " << endl;
	cin >> num2;
	if (num1 > num2) {
		cout << "El numero mayor es: " << num1 << endl;
	}
	else if (num2 > num1) {
		cout << "El numero mayor es: " << num2 << endl;
	}
	else {
		cout << "Los numeros son iguales" << endl;
	}
}
*/




// Ejercicio 5: Leer un usuario y contrasena, si son correctos mostrar un mensaje de bienvenida, si no lo son mostrar un mensaje de error
/*
int main(){
	string usuario = "1234" , contrasena = "HOLA";
	cout << "Ingrese su usuario: " << endl;
	cin >> usuario;
	cout << "Ingrese su contrasena: " << endl;
	cin >> contrasena;
	if (usuario == "1234" && contrasena == "HOLA"){
		cout << "Bienvenido al sistema" << endl;
	}
	else {
		cout << "Usuario o contrasena incorrecta" << endl;
	}
	return 0;

}

*/




// Ejercico 4: imprimir el nombre del numero ingresado
/*
int main () {
	int numero;
	cout << "Ingrese un numero del 1 al 10: " << endl;
	cin >> numero;
	switch (numero) {
		case 1:
			cout << "El numero es uno" << endl;
			break;
		case 2:
			cout << "El numero es dos" << endl;
			break;
		case 3:
			cout << "El numero es tres" << endl;
			break;
		case 4:
			cout << "El numero es cuatro" << endl;
			break;
		case 5:
			cout << "El numero es cinco" << endl;
			break;
		case 6:
			cout << "El numero es seis" << endl;
			break;
		case 7:
			cout << "El numero es siete" << endl;
			break;
		case 8:
			cout << "El numero es ocho" << endl;
			break;
		case 9:
			cout << "El numero es nueve" << endl;
			break;
		case 10:
			cout << "El numero es diez" << endl;
			break;
		default:
			cout << "El numero no esta en el rango" << endl;
			break;
	}
}

*/


// Ejercicio 3: Leer 5 notas de un estudiante, calcular el promedio y mostrarlo en pantalla. Las notas tienen los siguientes pesos:
/*

int main() {
	double n1, n2, n3, n4, n5, notaFinal;
	cout << "Ingrese la primera nota: " << endl;
	cin >> n1;
	cout << "Ingrese la segunda nota: " << endl;
	cin >> n2;
	cout << "Ingrese la tercera nota: " << endl;
	cin >> n3;
	cout << "Ingrese la cuarta nota: " << endl;
	cin >> n4;
	cout << "Ingrese la quinta nota: " << endl;
	cin >> n5;
	cout << " La nota final es: " << (n1 * 0.15) + (n2 * 0.20) + (n3 * 0.15) + (n4 * 0.30) + (n5 * 0.20) << endl;

}


*/

// Ejercicio 2: Realizar las siguientes operaciones y mostrar el resultado de cada una de ellas
/*

int main()
{
	cout << "a. " << -5 + 8 * 6 << endl;
	cout << "b. " << (55 + 9) % 9 << endl;
	cout << "c. " << 20 + -3 * 5 / 8 << endl;
	cout << "d. " << 5 + 15 / 3 * 2 - 8 % 3 << endl;
}
*/


// Ejercicio 1: Leer un numero entero y mostrar su cuadrado
/*
int main()
{
	int N;
	cout << "Ingrese un numero entero " << endl;
	cin >> N;
	cout << " El cuadrado del numero entero es: " << N * N << endl;

}
*/
