#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexSessionSearchCriteriaOwner
{
    // layout unknown: no IDB struct
    s64 GetOwnerPrincipalId() const;
    s64 GetOwner();
    s64 GetCriteria(unsigned char index);
    s64 SetFlags(char a0, char a3);
};
} } }
