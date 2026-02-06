// 20LIDTS-ACTIVIDAD04-C.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
#include <iostream>
#include <cstdio>

using namespace std;

//Constantes globales
const int maxfilas = 3;
const int maxcolumnas = 3;

void impresion(int arr[maxfilas][maxcolumnas]) {
	printf("Los valores de la matriz son:\n");
	for (int i = 0; i < maxfilas; i++) {
		for (int j = 0; j < maxcolumnas; j++) {
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
}

void captura_arreglo(int arr[maxfilas][maxcolumnas]) {
	for (int i = 0; i < maxfilas; i++) {
		for (int j = 0; j < maxcolumnas; j++) {
			printf("Ingrese el valor para la posicion [%d][%d]: \n",
				i + 1, j + 1);
			cin >> arr[i][j];
		}
	}
}
int main() {
	int arreglo_final[maxfilas][maxcolumnas];
	cout << "Captura de valores a una Matriz NxM\n\n";
	printf("Arreglo Bidimensional\n");
	captura_arreglo(arreglo_final);
	impresion(arreglo_final);
	return 0;
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
