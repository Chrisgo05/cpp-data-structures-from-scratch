#include <iostream>
#include <vector>
#include "Heap.h"

int main(){

    Heap<int> heap;

    std::vector<int> numeros = {20, 5, 15, 30, 10, 8, 25};

    heap.buildHeap(numeros);

    std::cout << "Min-Heap construido:" << std::endl;

    while(!numeros.empty()){
        std::cout << heap.remove() << " ";
        numeros.pop_back();
    }

    std::cout << std::endl;

    return 0;
}