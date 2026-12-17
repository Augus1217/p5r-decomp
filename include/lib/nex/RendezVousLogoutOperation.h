#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct RendezVousLogoutOperation
{
    // layout unknown: no IDB struct
    ~RendezVousLogoutOperation();
    s64 GetType() const;
    s64 GetClassNameString() const;
    s64 ForceImplOperationCommonMethodsMacro();
};
} }
