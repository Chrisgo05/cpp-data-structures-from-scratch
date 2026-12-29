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

int HashTable<T>::strTransformer(std::string valor){
    
    int clave = 0;
    
    for(char c : valor){
        clave += static_cast<int>(c);
    }
    
    return clave;
}

int HashTable<T>::strTransformer(int valor){
    return valor;
}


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