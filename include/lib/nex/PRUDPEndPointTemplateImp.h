#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class PRUDPEndPointTemplateImp
{
public:
    s32 m_type; ///< 0x0
    u8 m_unk4[4]; ///< 0x4

    ~PRUDPEndPointTemplateImp();
    s64 Init(unsigned int *a0, unsigned short *a1);
    s64 CreateSupportedFunctionsFlags(unsigned char a0, unsigned int a1);
    s64 GetPacketEncDec();
};
} }
SIZE_ASSERT(nn::nex::PRUDPEndPointTemplateImp, 8);
OFFSET_ASSERT(nn::nex::PRUDPEndPointTemplateImp, m_type, 0);
OFFSET_ASSERT(nn::nex::PRUDPEndPointTemplateImp, m_unk4, 4);
