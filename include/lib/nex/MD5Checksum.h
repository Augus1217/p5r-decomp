#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MD5Checksum
{
    // layout unknown: no IDB struct
    ~MD5Checksum();
    MD5Checksum();
    s64 ComputeChecksum(nn_nex_Buffer const&a0, nn_nex_Buffer*a1);
    s64 ComputeChecksum(unsigned char const**a0, unsigned long const*a1, unsigned long a2, nn_nex_SignatureBytes&a3);
    s64 ComputeChecksumForTransportArray(unsigned char const**a0, unsigned long const*a1, unsigned long a2);
};
} }
