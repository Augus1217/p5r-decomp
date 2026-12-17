#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct PRUDPEndPointTemplateImp
{
    s32 m_unk0;
    u8 m_unk4[4];
    ~PRUDPEndPointTemplateImp();
    s64 Init(unsigned int*a0, unsigned short*a1);
    s64 CreateSupportedFunctionsFlags(unsigned char a0, unsigned int a1);
    s64 GetPacketEncDec();
};
} }
SIZE_ASSERT(nn_nex_PRUDPEndPointTemplateImp, 8);
OFFSET_ASSERT(nn_nex_PRUDPEndPointTemplateImp, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PRUDPEndPointTemplateImp, m_unk4, 4);
