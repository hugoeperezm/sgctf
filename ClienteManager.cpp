/*
nuevo es un puntero a una nueva estructura Cliente.
nuevo->cuentas = nullptr; inicializa el puntero cuentas a nulo, indicando que el cliente aún no tiene cuentas asociadas.
Esto es una buena práctica para evitar errores al acceder a punteros no inicializados.

¿Cómo se relacionan los archivos .h y .cpp?
El archivo .h declara la estructura y funciones.
El archivo .cpp implementa la lógica de esas funciones.
*/

#include "ClienteManager.h"
#include <cstring>
#include <iostream>

Cliente* crearCliente(int id, const char* nombre) {
    Cliente* nuevo = new Cliente;
    nuevo->id = id;
    std::strcpy(nuevo->nombre, nombre);
    nuevo->cuentas = nullptr;
    nuevo->siguiente = nullptr;
    return nuevo;
}

