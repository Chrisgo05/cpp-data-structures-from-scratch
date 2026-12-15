#pragma once
#include <vector>

template<typename T>
class Heap{
    private:
        vector<T> elementos;
        int tam = 0;

        void swap(int indice1, int indice2);
        void shiftUp(int indice);
        void shiftDown(int indice);
        void heapify();

    public:
        T peek();
        T remove();
        void insert(T valor);
        void buildHeap(vector<T> valores);
};

#include "Heap.tpp"