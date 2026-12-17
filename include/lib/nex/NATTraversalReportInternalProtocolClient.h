#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class NATTraversalReportInternalProtocolClient
{
public:
    // layout unknown: no IDB struct
    s64 ExtractCallSpecificResults(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    ~NATTraversalReportInternalProtocolClient();
    s64 CreateResponder() const;
};
} }
