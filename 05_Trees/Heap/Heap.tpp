#include <iostream>

template<typename T>
void Heap<T>::swap(int indice1, int indice2){
    T temp = elementos[indice1];

    elementos[indice1] = elementos[indice2];
    elementos[indice2] = temp;
}

template<typename T>
void Heap<T>::shiftUp(int indice){
    if(indice >= 1){

        int padre = (indice - 1) / 2;

        if(elementos[indice] < elementos[padre]){
            swap(indice, padre);
        }else{
            return;
        }

        shiftUp(padre);
    }
}

template<typename T>
void Heap<T>::shiftDown(int indice){
    
        int minimo = indice;
    
        int izquierdo = indice * 2 + 1;
        int derecho = indice * 2 + 2;
    
        if((tam - 1) >= izquierdo && elementos[minimo] > elementos[izquierdo]){
            minimo = izquierdo;
        }
        
        if((tam - 1) >= derecho && elementos[minimo] > elementos[derecho]){
            minimo = derecho;
        }

        if(minimo == indice){
            return;
        }
    
        swap(indice, minimo);
        shiftDown(minimo);

}

template<typename T>
void Heap<T>::heapify(){
    int padre = tam / 2 - 1;

    for(int i = padre; i >= 0; i--){
        shiftDown(i);
    }
}

template<typename T>
T Heap<T>::peek(){
    
    try{   
        if(tam == 0){
            throw std::out_of_range("Heap is empty");
        }

        return elementos[0];

    }catch(const std::out_of_range& e){

        std::cout << "ERROR: " << e.what() << std::endl;
        return T{};

    }
}

template<typename T>
T Heap<T>::remove(){
    
    try{    
        
        if(tam == 0){
            throw std::out_of_range("Heap is empty");
        }
        
        T eliminado = elementos[0];
        elementos[0] = elementos[tam - 1];
        elementos.pop_back();
        tam--;

        if(tam > 1){
            shiftDown(0);
        }
        
        return eliminado;

    }catch(const std::out_of_range& e){

        std::cout << "ERROR: " << e.what() << std::endl;
        return T{};
    }

}

template<typename T>
void Heap<T>::insert(T valor){

    elementos.push_back(valor);
    tam++;
    shiftUp(tam - 1);

}

template<typename T>
void Heap<T>::buildHeap(std::vector<T> valores){
    tam = valores.size();
    elementos = valores;

    heapify();
}