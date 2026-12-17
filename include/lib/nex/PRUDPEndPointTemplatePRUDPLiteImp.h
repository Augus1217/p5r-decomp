#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class PRUDPEndPointTemplatePRUDPLiteImp
{
public:
    // layout unknown: no IDB struct
    ~PRUDPEndPointTemplatePRUDPLiteImp();
    void Init(unsigned int *a0, unsigned short *a1);
    s64 CreateSupportedFunctionsFlags(unsigned char a0, unsigned int a1);
    s64 GetPacketEncDec();
};
} }
