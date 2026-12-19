template<typename T>
struct Nodo{
    T valor;
    Nodo<T>* siguiente = nullptr;

    Nodo(){}
    Nodo(T valor) : valor(valor){}
};