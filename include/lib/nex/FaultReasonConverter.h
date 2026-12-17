#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class FaultReasonConverter
{
public:
    // layout unknown: no IDB struct
    nn::nex::qResult ConvertFaultReasonToQresult(nn::nex::NetFaultReason a0, nn::nex::qResult const&a1);
    ReturnBuffer24 ConvertFaultReasonToQresultForRv(nn::nex::NetFaultReason a0);
};
} }
