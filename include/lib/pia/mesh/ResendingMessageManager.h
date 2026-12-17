#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
struct ResendingMessageManager
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s32 m_unk50;
    u8 m_unk54[1440];
    s32 m_unk5f4;
    ~ResendingMessageManager();
    nn_pia_Result Initialize(unsigned int a0);
    s64 Finalize();
    nn_pia_Result Startup(nn_pia_mesh_MeshPacketWriter*a0);
    void *Clear();
    nn_pia_Result Dispatch();
    nn_pia_Result SetSendMessageByStationAddress(unsigned int*a0, unsigned char const*a1, unsigned int a2, nn_pia_common_StationAddress const&a3, nn_pia_transport_ProtocolId a4, long a5);
    nn_pia_Result SetSendMessageCommon(unsigned int*a0, unsigned char const*a1, unsigned int a2, nn_pia_transport_ProtocolId a3, bool a4, long a5, unsigned int*a6);
    nn_pia_Result SetSendMessageByStationIndex(unsigned int*a0, unsigned char const*a1, unsigned int a2, unsigned char a3, nn_pia_transport_ProtocolId a4, bool a5, long a6);
    s64 CheckNowResending(unsigned int a0) const;
    s64 ExtractAckIdFromMessage(unsigned char const*a0, unsigned int a1) const;
    s64 StopResending(unsigned int a0);
    static u64 *SetInterval(nn_pia_common_TimeSpan*a0);
};
} } }
SIZE_ASSERT(nn_pia_mesh_ResendingMessageManager, 1528);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk8, 8);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk10, 16);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk18, 24);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk20, 32);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk28, 40);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk30, 48);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk38, 56);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk40, 64);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk48, 72);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk50, 80);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk54, 84);
OFFSET_ASSERT(nn_pia_mesh_ResendingMessageManager, m_unk5f4, 1524);
