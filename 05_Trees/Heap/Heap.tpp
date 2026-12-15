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
void Heap<T>::heapify();



template<typename T>
T Heap<T>::peek();

template<typename T>
T Heap<T>::remove();

template<typename T>
void Heap<T>::insert(T valor){

    elementos.push_back(valor);
    tam++;
    shiftUp(tam - 1);

}

template<typename T>
void Heap<T>::buildHeap(vector<T> valores);