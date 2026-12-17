#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class Hmac
{
public:
    // layout unknown: no IDB struct
    Hmac();
    u64 *Initialize(long a0, void const*a1, unsigned int a2);
    s64 Compute(long a0, long a1, unsigned int a2);
};
} } }
