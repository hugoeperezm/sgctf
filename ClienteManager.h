/*
Un archivo con extensión .h es un archivo de encabezado que contiene:

Declaraciones de funciones
Definiciones de estructuras (struct)
Clases
Constantes
Prototipos
Su propósito es separar la interfaz del código fuente, 
facilitando la modularidad y reutilización.

🧠 2. ¿Qué hace #ifndef, #define, #endif?
Estas son directivas de preprocesador que evitan que el archivo se incluya más de una vez 
(problema conocido como multiple inclusion).
Esto asegura que el contenido del archivo se incluya una sola vez, 
incluso si se usa en varios archivos .cpp.
*/
#ifndef CLIENTE_MANAGER_H
#define CLIENTE_MANAGER_H

//Una struct es una estructura de datos que agrupa múltiples variables bajo un mismo nombre.
struct Cliente {
    int id;
    char nombre[50];
    struct Cuenta* cuentas;
    struct Cliente* siguiente;
};


Cliente* crearCliente(int id, const char* nombre);
void agregarCliente(Cliente** lista, Cliente* nuevo);
void mostrarClientes(Cliente* lista);

#endif



