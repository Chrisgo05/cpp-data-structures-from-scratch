
#include <iostream>
#include <vector>
#include "AVL.h"

using namespace std;

void mostrarEstado(AVL<int>& arbol){
    cout << "Inorder: ";
    arbol.inorder();

    cout << "Size: " << arbol.size() << endl;
    cout << "Altura: " << arbol.altura() << endl;
    cout << "Es AVL: " << (arbol.isBalance() ? "SI" : "NO") << endl;
    cout << "------------------------" << endl;
}

int main(){

    // =====================================
    // PRUEBA 1: Inserciones ascendentes
    // =====================================
    cout << "\n===== PRUEBA 1: ASCENDENTE =====\n";

    AVL<int> arbol1;

    for(int i = 1; i <= 100; i++){
        arbol1.insert(i);
    }

    mostrarEstado(arbol1);


    // =====================================
    // PRUEBA 2: Inserciones descendentes
    // =====================================
    cout << "\n===== PRUEBA 2: DESCENDENTE =====\n";

    AVL<int> arbol2;

    for(int i = 100; i >= 1; i--){
        arbol2.insert(i);
    }

    mostrarEstado(arbol2);


    // =====================================
    // PRUEBA 3: Inserciones y eliminaciones
    // =====================================
    cout << "\n===== PRUEBA 3: INSERTAR Y ELIMINAR =====\n";

    AVL<int> arbol3;

    for(int i = 1; i <= 100; i++){
        arbol3.insert(i);
    }

    cout << "\nEstado inicial:\n";
    mostrarEstado(arbol3);

    // Eliminar números pares
    for(int i = 2; i <= 100; i += 2){
        arbol3.remove(i);
    }

    cout << "\nDespues de eliminar pares:\n";
    mostrarEstado(arbol3);

    // Eliminar números impares del 1 al 49
    for(int i = 1; i <= 49; i += 2){
        arbol3.remove(i);
    }

    cout << "\nDespues de eliminar impares del 1 al 49:\n";
    mostrarEstado(arbol3);


    // =====================================
    // PRUEBA 4: Operaciones en orden mixto
    // =====================================
    cout << "\n===== PRUEBA 4: ORDEN MIXTO =====\n";

    AVL<int> arbol4;

    vector<int> valores = {
        50, 20, 80, 10, 30, 70, 90,
        5, 15, 25, 35, 60, 75, 85, 95,
        1, 8, 13, 18, 23, 28, 33, 38,
        55, 65, 73, 78, 83, 88, 93, 98
    };

    for(int valor : valores){
        arbol4.insert(valor);
    }

    cout << "\nDespues de insertar:\n";
    mostrarEstado(arbol4);

    vector<int> eliminaciones = {
        50, 10, 90, 20, 80, 5, 95,
        30, 70, 1, 98, 60, 35, 75
    };

    for(int valor : eliminaciones){
        arbol4.remove(valor);
    }

    cout << "\nDespues de eliminar:\n";
    mostrarEstado(arbol4);

    return 0;
}
