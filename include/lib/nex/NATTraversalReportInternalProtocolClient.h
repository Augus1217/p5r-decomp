#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NATTraversalReportInternalProtocolClient
{
    // layout unknown: no IDB struct
    s64 ExtractCallSpecificResults(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    ~NATTraversalReportInternalProtocolClient();
    s64 CreateResponder() const;
};
} }
