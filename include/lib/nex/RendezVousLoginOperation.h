#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct RendezVousLoginOperation
{
    // layout unknown: no IDB struct
    ~RendezVousLoginOperation();
    s64 GetType() const;
    s64 GetClassNameString() const;
    s64 ForceImplOperationCommonMethodsMacro();
};
} }
