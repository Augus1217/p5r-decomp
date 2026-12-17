#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct PRUDPStreamTemplateBase
{
    u8 m_unk0[24];
    s32 m_unk18;
    u8 m_unk1c[4];
    s64 ServiceTimeouts(nn_nex_Time const&a0);
    s64 GetStreamType();
    s64 SetTransportProtocolType(nn_nex_TransportProtocol_Type a0);
};
} }
SIZE_ASSERT(nn_nex_PRUDPStreamTemplateBase, 32);
OFFSET_ASSERT(nn_nex_PRUDPStreamTemplateBase, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PRUDPStreamTemplateBase, m_unk18, 24);
OFFSET_ASSERT(nn_nex_PRUDPStreamTemplateBase, m_unk1c, 28);
