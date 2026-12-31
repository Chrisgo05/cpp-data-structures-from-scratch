
#include <iostream>
#include "HashTable.h"

using namespace std;

int main(){

    try{
        cout << "===== PRUEBA HASH TABLE: OPEN ADDRESSING =====\n\n";

        HashTable<int> tabla(4);

        // 1. Insercion
        cout << "--- INSERT ---\n";

        int valores[] = {10, 20, 30, 40};

        for(int valor : valores){
            if(tabla.insert(valor)){
                cout << "Insertado: " << valor << '\n';
            }else{
                cout << "No se pudo insertar: " << valor << '\n';
            }
        }

        // 2. Busqueda
        cout << "\n--- SEARCH ---\n";

        for(int valor : valores){
            Slot<int>* encontrado = tabla.search(valor);

            if(encontrado != nullptr){
                cout << "Encontrado: " << encontrado->valor << '\n';
            }else{
                cout << "No encontrado: " << valor << '\n';
            }
        }
        
        // 3. Buscar un elemento inexistente
        cout << "\n--- ELEMENTO INEXISTENTE ---\n";
        
        if(tabla.search(999) == nullptr){
            cout << "999 no existe en la tabla.\n";
        }
        
        // 4. Eliminar
        cout << "\n--- REMOVE ---\n";
        
        if(tabla.remove(20)){
            cout << "20 eliminado correctamente.\n";
        }else{
            cout << "No se pudo eliminar 54.\n";
        }
        
        // 5. Comprobar eliminacion
        cout << "\n--- VERIFICAR ELIMINACION ---\n";
        
        if(tabla.search(20) == nullptr){
            cout << "20 ya no se encuentra en la tabla.\n";
        }
        
        tabla.insert(110);

        // 2. Busqueda
        cout << "\n--- SEARCH ---\n";
    
        for(int valor : valores){
            Slot<int>* encontrado = tabla.search(valor);
    
            if(encontrado != nullptr){
                cout << "Encontrado: " << encontrado->valor << '\n';
            }else{
                cout << "No encontrado: " << valor << '\n';
            }
        }

        if(tabla.search(110)){
            cout <<"Econtrado: 110" << endl;
        }else{
            cout <<"no econtrado: 110" << endl;
        }

        cout << "\n===== FIN DE PRUEBAS =====\n";
    }
    catch(const invalid_argument& e){
        cerr << "Error de argumento: " << e.what() << '\n';
    }
    catch(const exception& e){
        cerr << "Error: " << e.what() << '\n';
    }

    // 6. Prueba de capacidad invalida
    cout << "\n--- PRUEBA DE EXCEPCION ---\n";

    try{
        HashTable<int> tablaInvalida(0);
    }
    catch(const invalid_argument& e){
        cout << "Excepcion capturada correctamente: "
             << e.what() << '\n';
    }

    return 0;
}
