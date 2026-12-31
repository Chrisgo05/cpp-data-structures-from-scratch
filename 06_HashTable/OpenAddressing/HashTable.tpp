template<typename T>
HashTable<T>::HashTable(int capacidad){
    if(capacidad <= 0){
        throw std::invalid_argument("No puede tener capcidad negativa o nula");
    }

    this -> capacidad = capacidad;
    tabla = new Slot<T>[capacidad](); 
}

template<typename T>
HashTable<T>::~HashTable(){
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
bool HashTable<T>::insert(T valor){
    int indice = Hashfunction(strTransformer(valor));

    int primerD = -1;

    for(int i = 0; i < capacidad; i++){
        if(tabla[indice].estado == Estado::Empty){
            if(primerD < 0){
                tabla[indice].valor = valor;
                tabla[indice].estado = Estado::Occupied;
                return true;

            }else{
                tabla[primerD].valor = valor;
                tabla[primerD].estado = Estado::Occupied;
                return true;
            }

        }else if(tabla[indice].estado == Estado::Deleted && primerD < 0){
            primerD = indice;
        }

        if(tabla[indice].estado == Estado::Occupied && tabla[indice].valor == valor){
            return false;
        }

        indice = (indice + 1) % capacidad;
    }

    if(primerD >= 0){
        tabla[primerD].valor = valor;
        tabla[primerD].estado = Estado::Occupied;
        return true;
    }

    return false;

}

template<typename T>
bool HashTable<T>::remove(T valor){
    Slot<T>* eliminando = search(valor);
    if(eliminando != nullptr){
        eliminando -> estado = Estado::Deleted;
        return true;
    }

    return false;
}

template<typename T>
Slot<T>* HashTable<T>::search(T valor){
    int indice = Hashfunction(strTransformer(valor));

    for(int i = 0; i < capacidad; i++){
        if(tabla[indice].estado == Estado::Occupied && tabla[indice].valor == valor){
            return &tabla[indice];

        }

        if(tabla[indice].estado == Estado::Empty){
            return nullptr;
        }

        indice = (indice + 1) % capacidad;
    }

    return nullptr;
}