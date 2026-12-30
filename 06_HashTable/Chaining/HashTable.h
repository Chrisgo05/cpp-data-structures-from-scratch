#include "../Nodo.h"
#include <iostream>

template<typename T>
class HashTable{
    private:
        int capacidad;
        Nodo<T>** tabla;
        
        int strTransformer(std::string valor);
        int strTransformer(int valor);
        int Hashfunction(int valor);

    public:
        HashTable(int capacidad);
        ~HashTable();

        void insert(T valor);
        Nodo<T>* search(T valor);
        bool remove(T valor);

};

#include "HashTable.tpp"