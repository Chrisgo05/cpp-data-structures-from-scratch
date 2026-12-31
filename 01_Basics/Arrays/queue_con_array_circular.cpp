#include <iostream>

bool enqueue(int pila[], int cabeza, int& cola, int valor, int tam){
    if((cola + 1) % tam != cabeza){
        pila[cola] = valor;
        cola = (cola + 1) % tam;
        return true;
    }else{
        return false;
    }
}

bool dequeue(int pila[], int& cabeza, int cola, int& valorsacado, int tam){
    if(cabeza != cola){
        valorsacado = pila[cabeza];
        cabeza = (cabeza + 1) % tam;
        return true;
    }else{
        return false;
    }
}


bool empty(int cabeza, int cola){
    if(cabeza == cola){
        return true;
    }

    return false;
}

int front(int pila[], int cabeza, int cola){
    if(!empty(cabeza, cola)){
        return pila[cabeza];
    }

    return -1;
}

int back(int pila[], int cola, int cabeza, int tam){
    if(!empty(cabeza, cola)){
        if(cola == 0){
            return pila[tam - 1];
        }
        return pila[(cola - 1) % tam];
    }

    return -1;
}

int size(int cabeza, int cola, int tam){
    
    if(empty(cabeza, cola)){
        return 0;

    }else if(cabeza < cola){
        return cola - cabeza;

    }else{
        return (tam - cabeza) + cola;

    }

}

int main(){
    int n = 6;
    int arraypila[n];

    int cabeza = 0;
    int cola = 0;
    int valorsacado;

    // Llenamos la cola
    enqueue(arraypila, cabeza, cola, 10, n);
    enqueue(arraypila, cabeza, cola, 20, n);
    enqueue(arraypila, cabeza, cola, 30, n);
    enqueue(arraypila, cabeza, cola, 40, n);
    enqueue(arraypila, cabeza, cola, 50, n);

    // Eliminamos los primeros dos elementos
    dequeue(arraypila, cabeza, cola, valorsacado, n);
    std::cout << "Dequeue: " << valorsacado << std::endl;

    dequeue(arraypila, cabeza, cola, valorsacado, n);
    std::cout << "Dequeue: " << valorsacado << std::endl;

    // Insertamos dos elementos más para forzar la vuelta circular
    enqueue(arraypila, cabeza, cola, 60, n);
    enqueue(arraypila, cabeza, cola, 70, n);

    // Consultamos la cola
    std::cout << "Front: " << front(arraypila, cabeza, cola) << std::endl;
    std::cout << "Back: " << back(arraypila, cola, cabeza, n) << std::endl;
    std::cout << "Size: " << size(cabeza, cola, n) << std::endl;

    // Mostramos todos los elementos
    std::cout << "Elementos: ";
    for(int i = cabeza; i != cola; i = (i + 1) % n){
        std::cout << arraypila[i] << " ";
    }

    std::cout << std::endl;

    return 0;
}