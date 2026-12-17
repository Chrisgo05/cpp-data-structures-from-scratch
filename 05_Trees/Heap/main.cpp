
#include <iostream>
#include <vector>
#include <string>
#include "Heap.h"

int main(){

    std::vector<std::string> palabras = {
        "pera", "manzana", "uva", "banana",
        "naranja", "kiwi", "fresa"
    };

    // Min-Heap de strings
    Heap<std::string> minHeap(HeapType::Min);
    minHeap.buildHeap(palabras);

    std::cout << "Min-Heap (strings):" << std::endl;
    std::cout << "Peek: " << minHeap.peek() << std::endl;

    while(!palabras.empty()){
        std::cout << minHeap.remove() << " ";
        palabras.pop_back();
    }

    std::cout << "\n\n";

    // Max-Heap de strings
    palabras = {
        "pera", "manzana", "uva", "banana",
        "naranja", "kiwi", "fresa"
    };

    Heap<std::string> maxHeap(HeapType::Max);
    maxHeap.buildHeap(palabras);

    std::cout << "Max-Heap (strings):" << std::endl;
    std::cout << "Peek: " << maxHeap.peek() << std::endl;

    while(!palabras.empty()){
        std::cout << maxHeap.remove() << " ";
        palabras.pop_back();
    }

    std::cout << std::endl;

    return 0;
}
