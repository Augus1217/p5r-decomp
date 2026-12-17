#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct InterfaceTable
{
    // layout unknown: no IDB struct
    InterfaceTable();
    ~InterfaceTable();
    s64 Query();
    s64 GetNbInterface();
    s64 operator[](unsigned int a0);
};
} }
