#pragma once
#include <vector>
#include <stdexcept>

enum class HeapType{
    Min,
    Max,
};

template<typename T>
class Heap{
    private:
        std::vector<T> elementos;
        int tam = 0;
        HeapType tipo;

        void swap(int indice1, int indice2);
        void shiftUp(int indice);
        void shiftDown(int indice);
        void heapify();

    public:
        Heap(HeapType tipo);

        T peek();
        T remove();
        void insert(T valor);
        void buildHeap(std::vector<T> valores);
};

#include "Heap.tpp"