#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedSocketManager.h"
#include "lib/nex/SocketDriver/Socket.h"

namespace nn { namespace nex { 
struct SendingInfo
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28;
    u8 m_unk29[7];
    SendingInfo(nn::nex::SharedPtr<nn_nex_SocketDriver_Socket> a0, bool a1);
    ~SendingInfo();
    s64 operator=(nn_nex_SendingInfo&&a0);
};
} }
SIZE_ASSERT(nn_nex_SendingInfo, 48);
OFFSET_ASSERT(nn_nex_SendingInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SendingInfo, m_unk8, 8);
OFFSET_ASSERT(nn_nex_SendingInfo, m_unk10, 16);
OFFSET_ASSERT(nn_nex_SendingInfo, m_unk18, 24);
OFFSET_ASSERT(nn_nex_SendingInfo, m_unk20, 32);
OFFSET_ASSERT(nn_nex_SendingInfo, m_unk28, 40);
OFFSET_ASSERT(nn_nex_SendingInfo, m_unk29, 41);
