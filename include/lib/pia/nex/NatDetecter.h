#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NatDetecter
{
    u8 m_unk0[12];
    s32 m_unkc;
    u8 m_unk10[8];
    s32 m_unk18;
    u8 m_unk1c[28];
    u16 m_unk38;
    u8 m_unk3a[78];
    s64 m_unk88;
    u8 m_unk90[28];
    s32 m_unkac;
    u8 m_unkb0[1304];
    u16 m_unk5c8;
    u8 m_unk5ca[2];
    s32 m_unk5cc;
    u8 m_unk5d0[44];
    s32 m_unk5fc;
    u8 m_unk600[160];
    s64 m_unk6a0;
    u16 m_unk6a8;
    u8 m_unk6aa[6];
    s64 m_unk6b0;
    ~NatDetecter();
    s64 Cleanup();
    s64 Retry();
    s64 CheckRetry();
    s64 ReadyJob();
    s64 WaitJobCompletion();
    nn_pia_Result Startup(nn_pia_nat_NatProperty*a0, nn_pia_common_InetAddress const&a1, nn_pia_common_InetAddress const&a2);
    static void SetCurrentPort(unsigned short a0);
    u64 GetCurrentPort();
    s64 SetReservedPort(unsigned int a0, unsigned short a1);
    s64 SetRandomPortRange(unsigned short a0, unsigned short a1);
    s64 GetRandomPortNumber();
    NatDetecter();
    nn_pia_Result CloseSocket();
    nn_pia_Result OpenSocket();
    s64 BindRandomPort();
    nn_pia_Result RetryBind();
    void SendDummyProbe();
    void AddNatCheckProbe(nn_pia_nex_NatCheckProbe const&a0, unsigned short a1);
    s64 SendQueuedProbes();
    s64 SendNextQueuedProbe();
    s64 ReceiveNatCheckReply();
    u64 PredictPort(nn_pia_common_InetAddress*a0);
    void InitializeNatCheckReply();
    s64 GetPerceivedPort();
    s64 GetNatCheckReply(unsigned int a0);
    void TraceNatCheckReplyArray(nn_pia_common_TraceFlag const&a0);
    static void InitRandom();
    void Initialize();
    void DestroySecondary();
    s64 Delete();
    s64 DeleteSecondary();
    static void Nop();
};
} } }
SIZE_ASSERT(nn_pia_nex_NatDetecter, 1720);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unkc, 12);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk10, 16);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk18, 24);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk1c, 28);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk3a, 58);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk88, 136);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk90, 144);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unkac, 172);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unkb0, 176);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk5c8, 1480);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk5ca, 1482);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk5cc, 1484);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk5d0, 1488);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk5fc, 1532);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk600, 1536);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk6a0, 1696);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk6a8, 1704);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk6aa, 1706);
OFFSET_ASSERT(nn_pia_nex_NatDetecter, m_unk6b0, 1712);
