
#include <iostream>
#include <string>
#include "HashTable.h"

using namespace std;

int main(){


// =================================
// PRUEBAS CON ENTEROS
// =================================

cout << "===== HASH TABLE INT =====\n";

HashTable<int> tabla(10);

// Insertar en diferentes buckets
tabla.insert(10);  // bucket 0
tabla.insert(21);  // bucket 1
tabla.insert(32);  // bucket 2
tabla.insert(43);  // bucket 3
tabla.insert(54);  // bucket 4
tabla.insert(65);  // bucket 5
tabla.insert(76);  // bucket 6
tabla.insert(17);  // bucket 7
tabla.insert(88);  // bucket 8
tabla.insert(99);  // bucket 9

// Colisiones adicionales
tabla.insert(20);  // bucket 0
tabla.insert(31);  // bucket 1
tabla.insert(42);  // bucket 2
tabla.insert(53);  // bucket 3
tabla.insert(64);  // bucket 4

cout << "\n--- Search ---\n";

cout << "Buscar 10: " << (tabla.search(10) != nullptr) << '\n';
cout << "Buscar 20: " << (tabla.search(20) != nullptr) << '\n';
cout << "Buscar 42: " << (tabla.search(42) != nullptr) << '\n';
cout << "Buscar 99: " << (tabla.search(99) != nullptr) << '\n';
cout << "Buscar 100: " << (tabla.search(100) != nullptr) << '\n';

// Eliminar diferentes posiciones
cout << "\n--- Remove ---\n";

cout << "Eliminar 20: " << tabla.remove(20) << '\n'; // cabeza
cout << "Eliminar 10: " << tabla.remove(10) << '\n'; // último nodo del bucket
cout << "Eliminar 42: " << tabla.remove(42) << '\n'; // cabeza
cout << "Eliminar 31: " << tabla.remove(31) << '\n'; // último nodo
cout << "Eliminar 100: " << tabla.remove(100) << '\n'; // inexistente

// Comprobar después de eliminar
cout << "\n--- Search despues de remove ---\n";

cout << "Buscar 20: " << (tabla.search(20) != nullptr) << '\n';
cout << "Buscar 10: " << (tabla.search(10) != nullptr) << '\n';
cout << "Buscar 21: " << (tabla.search(21) != nullptr) << '\n';
cout << "Buscar 42: " << (tabla.search(42) != nullptr) << '\n';
cout << "Buscar 32: " << (tabla.search(32) != nullptr) << '\n';
cout << "Buscar 99: " << (tabla.search(99) != nullptr) << '\n';

// Probar un bucket que quedó vacío
cout << "\n--- Bucket vacio ---\n";

cout << "Eliminar 76: " << tabla.remove(76) << '\n';
cout << "Buscar 76: " << (tabla.search(76) != nullptr) << '\n';
cout << "Eliminar 76 otra vez: " << tabla.remove(76) << '\n';


    // =================================
    // PRUEBAS CON STRINGS
    // =================================

    cout << "\n===== HASH TABLE STRING =====\n";

    HashTable<string> tablaString(10);

    tablaString.insert("abc");
    tablaString.insert("cab");
    tablaString.insert("hola");
    tablaString.insert("mundo");

    cout << "\n--- Search ---\n";

    Nodo<string>* resultadoString = tablaString.search("abc");

    cout << "Buscar abc: "
         << (resultadoString != nullptr ? "Encontrado" : "No encontrado") << '\n';

    resultadoString = tablaString.search("cab");

    cout << "Buscar cab: "
         << (resultadoString != nullptr ? "Encontrado" : "No encontrado") << '\n';

    resultadoString = tablaString.search("perro");

    cout << "Buscar perro: "
         << (resultadoString != nullptr ? "Encontrado" : "No encontrado") << '\n';


    cout << "\n--- Remove ---\n";

    cout << "Eliminar abc: " << tablaString.remove("abc") << '\n';
    cout << "Eliminar hola: " << tablaString.remove("hola") << '\n';

    cout << "\n--- Search despues de remove ---\n";

    cout << "Buscar abc: "
         << (tablaString.search("abc") != nullptr ? "Encontrado" : "No encontrado") << '\n';

    cout << "Buscar cab: "
         << (tablaString.search("cab") != nullptr ? "Encontrado" : "No encontrado") << '\n';

    cout << "Buscar hola: "
         << (tablaString.search("hola") != nullptr ? "Encontrado" : "No encontrado") << '\n';

    return 0;
}
