#pragma once
#include <iostream>

class Cajero
{
public:
	float montoTotal;
	float totalConDescuento;
	void calculoTotal(int cantidadProductos, int precioProducto);
	void calculoDescuento(float cProductos, float mTotal);
};