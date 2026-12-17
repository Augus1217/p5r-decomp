#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class InterfaceTable
{
public:
    // layout unknown: no IDB struct
    InterfaceTable();
    ~InterfaceTable();
    s64 Query();
    s64 GetNbInterface();
    s64 operator[](unsigned int a0);
};
} }
