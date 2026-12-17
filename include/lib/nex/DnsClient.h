#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DnsClient
{
    // layout unknown: no IDB struct
    DnsClient();
    ~DnsClient();
    s64 Resolve(nn_nex_CallContext*a0, nn_nex_String const&a1, nn_nex_String*a2);
    s64 NormalizeAddress();
};
} }
