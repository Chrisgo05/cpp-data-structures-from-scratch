#pragma once
#include<string>
#include <stdexcept>
#include "slot.h"

template<typename T>
class HashTable {
private:
    int capacidad;
    Slot<T>* tabla;

    int strTransformer(int valor);
    int strTransformer(std::string valor);
    int Hashfunction(int clave);

public:
    HashTable(int capacidad);
    ~HashTable();

    bool insert(T valor);
    bool remove(T valor);
    Slot<T>* search(T valor);
};

#include "HashTable.tpp"