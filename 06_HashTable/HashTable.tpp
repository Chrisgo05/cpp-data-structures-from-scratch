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