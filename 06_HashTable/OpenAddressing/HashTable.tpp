HashTable(int capacidad){
    this -> capacidad = capacidad;
    tabla = new Slot<T>[capacidad](); 
}

~HashTable(){
    delete[] tabla;
}

int HashTable<T>::strTransformer(int valor);
int HashTable<T>::strTransformer(std::string valor);
int HashTable<T>::Hashfunction(int clave);

bool HashTable<T>::insert(T valor);
bool HashTable<T>::remove(T valor);
bool HashTable<T>::search(T valor);