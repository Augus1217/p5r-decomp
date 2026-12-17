#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class DnsClient
{
public:
    // layout unknown: no IDB struct
    DnsClient();
    ~DnsClient();
    s64 Resolve(nn::nex::CallContext *a0, nn::nex::String const&a1, nn::nex::String *a2);
    s64 NormalizeAddress();
};
} }
