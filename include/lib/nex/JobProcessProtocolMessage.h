#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobProcessProtocolMessage
{
    s64 m_unk0;
    u8 m_unk8[60];
    s32 m_unk44;
    u8 m_unk48[32];
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    u8 m_unk90[24];
    s64 m_unka8;
    u8 m_unkb0;
    u8 m_unkb1[7];
    s32 m_unkb8;
    u8 m_unkbc[4];
    s32 m_unkc0;
    u8 m_unkc4[28];
    s64 m_unke0;
    ~JobProcessProtocolMessage();
    s64 Execute();
    s64 Trace(unsigned long a0);
    JobProcessProtocolMessage(nn_nex_ProtocolRequestBrokerInterface*a0, nn_nex_EndPoint*a1, nn_nex_Buffer*a2);
};
} }
SIZE_ASSERT(nn_nex_JobProcessProtocolMessage, 232);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unk44, 68);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unk48, 72);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unk68, 104);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unk70, 112);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unk78, 120);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unk80, 128);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unk88, 136);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unk90, 144);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unkb1, 177);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unkbc, 188);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unkc4, 196);
OFFSET_ASSERT(nn_nex_JobProcessProtocolMessage, m_unke0, 224);
