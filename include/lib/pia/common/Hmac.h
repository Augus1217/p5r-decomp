#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class Hmac
{
public:
    // layout unknown: no IDB struct
    Hmac();
    u64 *Initialize(s64 a0, void const*a1, u32 a2);
    s64 Compute(s64 a0, s64 a1, u32 a2);
};
} } }
