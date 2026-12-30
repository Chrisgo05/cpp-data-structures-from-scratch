template<typename T>
HashTable<T>::HashTable(int capacidad){
    this -> capacidad = capacidad;
    tabla = new Nodo<T>*[capacidad]();

}

template<typename T>
HashTable<T>::~HashTable(){
    for(int i = 0; i < capacidad; i++){
        Nodo<T>* actual = tabla[i];
        
        while(actual != nullptr){
            Nodo<T>* siguiente = actual -> siguiente;
            delete actual;
            actual = siguiente;

        }
    }

    delete[] tabla;
}

template<typename T>
int HashTable<T>::strTransformer(std::string valor){
    
    int clave = 0;
    
    for(char c : valor){
        clave += static_cast<int>(c);
    }
    
    return clave;
}

template<typename T>
int HashTable<T>::strTransformer(int valor){
    return valor;
}

template<typename T>
int HashTable<T>::Hashfunction(int clave){
    
    int indice = ((clave % capacidad) + capacidad) % capacidad;

    return indice;
}

template<typename T>
void HashTable<T>::insert(T valor){

    Nodo<T>* nodo = new Nodo(valor);
    int indice = Hashfunction(strTransformer(valor));
    
    Nodo<T>* a_nodo = tabla[indice];
    nodo -> siguiente = a_nodo;
    tabla[indice] = nodo;
    
}

template<typename T>
Nodo<T>* HashTable<T>::search(T valor){

    int indice = Hashfunction(strTransformer(valor));
    
    if(tabla[indice] == nullptr){
        return nullptr;
    }

    Nodo<T>* actual = tabla[indice];
    while(actual != nullptr){
        if(actual -> valor == valor){
            return actual;
        }

        actual = actual -> siguiente;
    }

    return nullptr;
}

template<typename T>
bool HashTable<T>::remove(T valor){

    int indice = Hashfunction(strTransformer(valor));

    if(tabla[indice] == nullptr){
        return false;
    }

    Nodo<T>* actual = tabla[indice];
    Nodo<T>* siguiente = actual -> siguiente;
    if(tabla[indice] -> valor == valor){
        delete tabla[indice];
        tabla[indice] = siguiente;
        return true;
    }
    
    actual = tabla[indice] -> siguiente;
    Nodo<T>* anterior = tabla[indice];
    
    while(actual != nullptr){
        if(actual -> valor == valor){
            siguiente = actual -> siguiente;
            anterior -> siguiente = siguiente;
            delete actual;
            return true;
        }

        anterior = anterior -> siguiente;
        actual = actual -> siguiente;
    }

    return false;
}