#include <iostream>

template<typename T>
AVL<T>::AVL(){
    raiz = nullptr;
}


template<typename T>
AVL<T>::~AVL(){
    clear();
}

template<typename T>
void AVL<T>::insert(T valor){
    insert(raiz, valor);
}

template<typename T>
void AVL<T>::insert(TreeNode<T>*& actual, T valor){
    if(actual == nullptr){
        actual = new TreeNode<T>(valor);
        return;

    }else if(valor < actual -> valor){
        insert(actual -> izquierda, valor);

    }else if(valor > actual -> valor){
        insert(actual -> derecha, valor);
        
    }

    actual = rebalance(actual);
}

template<typename T>
bool AVL<T>::remove(T valor){
    if(raiz == nullptr){
        return false;
    }
    return remove(raiz, valor);
}

template<typename T>
bool AVL<T>::remove(TreeNode<T>*& actual, T valor){
    if(actual == nullptr){
        return false;
    }else if(valor < actual -> valor){
        bool eliminado = remove(actual -> izquierda, valor);
        
        if(eliminado){
            actual = rebalance(actual);
        }

        return eliminado;
        
    }else if(valor > actual -> valor){
        bool eliminado = remove(actual -> derecha, valor);
        
        if(eliminado){
            actual = rebalance(actual);
        }

        return eliminado;

    }else if(valor == actual -> valor){

        if(actual -> izquierda == nullptr && actual -> derecha == nullptr){
            delete actual;
            actual = nullptr;

        }else if(actual -> izquierda != nullptr && actual -> derecha != nullptr){
            TreeNode<T>* padrasto = findMin(actual -> derecha);
            actual -> valor = padrasto -> valor;
        
            bool eliminado = remove(actual -> derecha, padrasto -> valor);
            
            if(eliminado){
                actual = rebalance(actual);
            }

            return eliminado;

        }else if(actual -> izquierda != nullptr || actual -> derecha != nullptr){
            TreeNode<T>* huerfanito;
        
            if(actual -> izquierda != nullptr && actual -> derecha == nullptr){
                huerfanito = actual -> izquierda;
        
            }else{
                huerfanito = actual -> derecha;
            }
        
            delete actual;
            actual = huerfanito;
        }

        return true;
    }
    return false;
}


template<typename T>
TreeNode<T>* AVL<T>::search(T valor){
    return search(raiz, valor);
}

template<typename T>
TreeNode<T>* AVL<T>::search(TreeNode<T>* actual, T valor){
    if(actual != nullptr && actual -> valor == valor){
        return actual;

    }else if(actual != nullptr && actual -> valor > valor){
        return search(actual -> izquierda, valor);

    }else if(actual != nullptr && actual -> valor < valor){
        return search(actual -> derecha, valor);

    }else{
        return nullptr;
    }
}

template<typename T>
TreeNode<T>* AVL<T>::findMin(){
    return findMin(raiz);
}

template<typename T>
TreeNode<T>* AVL<T>::findMin(TreeNode<T>* actual){
    if(actual == nullptr){
        return nullptr;
    }
    TreeNode<T>* minimo = actual;
    while(minimo != nullptr){
        if(minimo -> izquierda == nullptr){
            return minimo;
        }
        minimo = minimo -> izquierda;
    }
    return nullptr;
}

template<typename T>
TreeNode<T>* AVL<T>::findMax(){
    return findMax(raiz);
}

template<typename T>
TreeNode<T>* AVL<T>::findMax(TreeNode<T>* actual){
    if(actual == nullptr){
        return nullptr;
    }
    TreeNode<T>* maximo = actual;
    while(maximo != nullptr){
        if(maximo -> derecha == nullptr){
            return maximo;
        }
        maximo = maximo -> derecha;
    }
    return nullptr;
}


template<typename T>
void AVL<T>::inorder(){
    inorder(raiz);
}

template<typename T>
void AVL<T>::inorder(TreeNode<T>* actual){
    if(actual == nullptr){
        return;
    }

    inorder(actual -> izquierda);
    std::cout << actual -> valor << " ";
    inorder(actual -> derecha);

}

template<typename T>
void AVL<T>::preorder(){
    preorder(raiz);
}

template<typename T>
void AVL<T>::preorder(TreeNode<T>* actual){
    if(actual == nullptr){
        return;
    }

    std::cout << actual -> valor << " ";
    preorder(actual -> izquierda);
    preorder(actual -> derecha);
}

template<typename T>
void AVL<T>::postorder(){
    postorder(raiz);
}

template<typename T>
void AVL<T>::postorder(TreeNode<T>* actual){
    if(actual == nullptr){
        return;
    }

    postorder(actual -> izquierda);
    postorder(actual -> derecha);
    std::cout << actual -> valor << " ";
}


template<typename T>
void AVL<T>::clear(){
    clear(raiz);
    raiz = nullptr;
}

template<typename T>
void AVL<T>::clear(TreeNode<T>*& actual){
    if(actual == nullptr){
        return;
    }

    clear(actual -> izquierda);
    clear(actual -> derecha);
    delete actual;
    actual = nullptr;

}

template<typename T>
bool AVL<T>::empty(){
    return raiz == nullptr;
}

template<typename T>
int AVL<T>::size(){
    return size(raiz);
}

template<typename T>
int AVL<T>::size(TreeNode<T>* actual){
    if(actual == nullptr){
        return 0;
    }
    
    return 1 + size(actual -> izquierda) + size(actual -> derecha);
}

template<typename T>
int AVL<T>::maximo(int val1, int val2){
    if(val1 > val2){
        return val1;
    }else{
        return val2;
    }
}

template<typename T>
int AVL<T>::altura(){
    return altura(raiz);
}

template<typename T>
int AVL<T>::altura(TreeNode<T>* actual){
    if(actual == nullptr){
        return -1;
    }else{
        int altIzquierda = altura(actual -> izquierda);
        int altDerecha = altura(actual -> derecha);

        return maximo(altIzquierda, altDerecha) + 1;
    }
}

template<typename T>
void AVL<T>::printTree(){
    int arboltura = altura();


    for(int nivel = 0; nivel <= arboltura; nivel++){ 
        int formato = power(2, arboltura - nivel);

        for(int i = 0; i < formato; i++){
            std::cout << " ";
        }

        printNivel(raiz, nivel, formato);
        std::cout << std::endl;
        printConecciones(raiz, nivel, formato);
        std::cout << std::endl;
    }
}

template<typename T>
void AVL<T>::printNivel(TreeNode<T>* actual, int nivel, int formato){
    if(actual == nullptr){
        return;

    }else if(nivel == 0){
        std::cout << actual -> valor;
        for(int i = 0; i < formato; i++){
            std::cout << " ";
        }

    }else if(nivel > 0){
        printNivel(actual -> izquierda, nivel - 1, formato);
        printNivel(actual -> derecha, nivel - 1, formato);


    }
}

template<typename T>
void AVL<T>::printConecciones(TreeNode<T>* actual, int nivel, int formato){
    int espacioExt = formato - 1;

    if(actual == nullptr){
        return;

    }else if(nivel == 0){
        if(actual -> izquierda != nullptr){
            for(int i = 0; i < espacioExt; i++){
                std::cout << " ";
            }
            std::cout << "/ ";
        }

        if(actual -> derecha != nullptr){
            std::cout << "\\  ";
        }

    }else if(nivel > 0){
        printConecciones(actual -> izquierda, nivel - 1, formato);
        printConecciones(actual -> derecha, nivel - 1, formato);
    }
}

template<typename T>
int AVL<T>::power(int base, int exponencial){
    int resultado = 1;
    for(int i = 0; i < exponencial; i++){
        resultado *= base;
    }

    return resultado;
}

template<typename T>
int AVL<T>::balanceFactor(TreeNode<T>* actual){
    if(actual == nullptr){
        return 0;
    }
    return altura(actual -> izquierda) - altura(actual -> derecha);
}

template<typename T>
TreeNode<T>* AVL<T>::rotateRight(TreeNode<T>* actual){
    if(actual == nullptr || actual -> izquierda == nullptr){
        return actual;
    }

    TreeNode<T>* oldRoot = actual;
    TreeNode<T>* newRoot = actual -> izquierda;
    TreeNode<T>* son = newRoot -> derecha;

    oldRoot -> izquierda = son;
    newRoot -> derecha = oldRoot;

    return newRoot;

}

template<typename T>
TreeNode<T>* AVL<T>::rotateLeft(TreeNode<T>* actual){
    if(actual == nullptr || actual -> derecha == nullptr){
        return actual;
    }

    TreeNode<T>* oldRoot = actual;
    TreeNode<T>* newRoot = actual -> derecha;
    TreeNode<T>* son = newRoot -> izquierda;

    oldRoot -> derecha = son;
    newRoot -> izquierda = oldRoot;

    return newRoot;
}

template<typename T>
TreeNode<T>* AVL<T>::rebalance(TreeNode<T>* actual){
    int factor = balanceFactor(actual);
    
    if(factor > 1 || factor < -1){
        if(factor < -1){
            int factorHijo = balanceFactor(actual -> derecha);

            if(factorHijo > 0){
                actual -> derecha = rotateRight(actual -> derecha);
            }
            
            return rotateLeft(actual);
        }
        
        if(factor > 1){
            int factorHijo = balanceFactor(actual -> izquierda);

            if(factorHijo < 0){
                actual -> izquierda = rotateLeft(actual -> izquierda);
            }
            
            return rotateRight(actual);
        }
    }
    

    return actual;
}

template<typename T>
bool AVL<T>::isBalance(){
    return isBalance(raiz);
}

template<typename T>
bool AVL<T>::isBalance(TreeNode<T>* actual){
    if (actual == nullptr){
        return true;
    }

    int balance = balanceFactor(actual);
    if(balance > 1 || balance < -1){
        return false;
    }

    bool izquierda = isBalance(actual -> izquierda);
    if(!izquierda){
        return izquierda;
    }
    bool derecha = isBalance(actual -> derecha);
    if(!derecha){
        return derecha;
    }

    return true;
}