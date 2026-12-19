#include <iostream>

template<typename T>
class HashTable{
    private:
        int capacidad;
        Nodo<T>** tabla;
    
    public:
        HashTable(int capacidad);
        ~HashTable();
};

#include "HashTable.tpp"