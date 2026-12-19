#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class PRUDPEndPointTemplatePRUDPLiteImp
{
public:
    // layout unknown: no IDB struct
    ~PRUDPEndPointTemplatePRUDPLiteImp();
    void Init(u32 *a0, u16 *a1);
    s64 CreateSupportedFunctionsFlags(u8 a0, u32 a1);
    s64 GetPacketEncDec();
};
} }
