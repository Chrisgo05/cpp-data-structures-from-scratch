#pragma once
#include "estado.h"

template<typename T>
struct Slot{
    T valor;
    Estado estado = Estado::Empty;
};