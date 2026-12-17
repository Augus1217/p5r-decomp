#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class CryptoSecurePseudoRandomGenerator
{
public:
    // layout unknown: no IDB struct
    ~CryptoSecurePseudoRandomGenerator();
    s64 GenerateId();
};
} } }
