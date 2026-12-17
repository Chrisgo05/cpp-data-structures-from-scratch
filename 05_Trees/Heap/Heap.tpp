#include <iostream>

template<typename T>
Heap<T>::Heap(HeapType tipo) : tipo(tipo){}

template<typename T>
void Heap<T>::swap(int indice1, int indice2){
    T temp = elementos[indice1];

    elementos[indice1] = elementos[indice2];
    elementos[indice2] = temp;
}

template<typename T>
void Heap<T>::shiftUp(int indice){
    if(indice >= 1){

        bool cambio = false;
        int padre = (indice - 1) / 2;

        if(tipo == HeapType::Min){
            cambio = (elementos[indice] < elementos[padre]);
        }else{
            cambio = (elementos[indice] > elementos[padre]);
        }


        if(cambio){
            swap(indice, padre);
            shiftUp(padre);
        }
    }
}

template<typename T>
void Heap<T>::shiftDown(int indice){
    
    int prioridad = indice;

    int izquierdo = indice * 2 + 1;
    int derecho = indice * 2 + 2;

    if(tipo == HeapType::Min){
        if((tam - 1) >= izquierdo && elementos[prioridad] > elementos[izquierdo]){
            prioridad = izquierdo;
        }

        if((tam - 1) >= derecho && elementos[prioridad] > elementos[derecho]){
            prioridad = derecho;
        }
        
    }else{
        if((tam - 1) >= izquierdo && elementos[prioridad] < elementos[izquierdo]){
            prioridad = izquierdo;
        }

        if((tam - 1) >= derecho && elementos[prioridad] < elementos[derecho]){
            prioridad = derecho;
        }

    }
  
    if(indice != prioridad){
        swap(indice, prioridad);
        shiftDown(prioridad);
    }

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