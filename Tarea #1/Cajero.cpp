#include "Cajero.h"
#include <iostream>
using namespace std;

float montoTotal = 0;
float totalConDescuento = 0;

//calculo del monto total
void Cajero::calculoTotal(int cantidadProductos, int precioProducto)
{
	montoTotal = cantidadProductos * precioProducto;
}

//calculo del descuento
void Cajero::calculoDescuento(float cProductos, float mTotal)
{
	if (cProductos > 5)
	{
		if (cProductos > 7)
		{
			totalConDescuento = mTotal - (mTotal * 0.15);
		}
		else
		{
			totalConDescuento = mTotal - (mTotal * 0.1);
		}
	}
}