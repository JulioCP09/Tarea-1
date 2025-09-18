// Tarea #1.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include "Cajero.h"
using namespace std;

int main()
{
	Cajero venta;

	int precioProducto = 350;
	int cantidadProductos = 0;

	cout << "***********************************" << endl;
	cout << "Producto: Consola de Videojuegos" << endl;
	cout << "Precio del Producto: $350" << endl;
	cout << endl;
	cout << "Cuantos aticulos desea comprar: " << endl;
	cin >> cantidadProductos;

	venta.calculoTotal(cantidadProductos, precioProducto);
	cout << "Total de la compra: " << venta.montoTotal << endl;

	venta.calculoDescuento(cantidadProductos, venta.montoTotal);
	cout << "Total de la compra con el descuento aplicado: " << venta.totalConDescuento << endl;
}