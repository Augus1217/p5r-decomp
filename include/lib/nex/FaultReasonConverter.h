#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct FaultReasonConverter
{
    // layout unknown: no IDB struct
    nn_nex_qResult ConvertFaultReasonToQresult(nn_nex_NetFaultReason a0, nn_nex_qResult const&a1);
    ReturnBuffer24 ConvertFaultReasonToQresultForRv(nn_nex_NetFaultReason a0);
};
} }
