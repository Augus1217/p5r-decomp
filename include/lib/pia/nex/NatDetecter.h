#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/InetAddress.h"
#include "lib/pia/nex/NatDetectionJob.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x6B8.
class NatDetecter
{
public:
    s64 m_vptr; ///< 0x0
    s32 m_socket; ///< 0x8
    s32 m_retryCount; ///< 0xC
    u8 m_unk10[8]; ///< 0x10
    s32 m_probeCount; ///< 0x18
    u8 m_unk1c[28]; ///< 0x1C
    u16 m_port; ///< 0x38
    u8 m_unk3a[6]; ///< 0x3A
    nn::pia::common::InetAddress m_targetAddress; ///< 0x40
    s32 m_ipWordHi; ///< 0x60
    s32 m_ipWordMidHi; ///< 0x64
    s32 m_ipWordMidLo; ///< 0x68
    s32 m_ipWordLo; ///< 0x6C
    s32 m_recvAddrHigh; ///< 0x70
    s32 m_probeInterval; ///< 0x74
    s32 m_recvAddrLow; ///< 0x78
    s32 m_probeTimeout; ///< 0x7C
    u8 m_unk80[8]; ///< 0x80
    s64 m_pListBase; ///< 0x88
    s32 m_pendingNum; ///< 0x90
    u8 m_unk94[20]; ///< 0x94
    s32 m_hasList; ///< 0xA8
    s32 m_listOffset; ///< 0xAC
    u8 m_unkb0[1296]; ///< 0xB0
    s64 m_pNatInfo; ///< 0x5C0
    u16 m_natPort; ///< 0x5C8
    u8 m_unk5ca[2]; ///< 0x5CA
    s32 m_address; ///< 0x5CC
    s64 m_pSocket; ///< 0x5D0
    s64 m_pSendBuf; ///< 0x5D8
    s64 m_pRecvBuf; ///< 0x5E0
    s64 m_pHandler; ///< 0x5E8
    s64 m_pContext; ///< 0x5F0
    s32 m_resultCode; ///< 0x5F8
    s32 m_lastError; ///< 0x5FC
    s64 m_pReply; ///< 0x600
    nn::pia::nex::NatDetectionJob m_detectionJob; ///< 0x608
    s64 m_lastResult; ///< 0x6A0
    u16 m_replyPort; ///< 0x6A8
    u8 m_unk6aa[6]; ///< 0x6AA
    s64 m_pOwner; ///< 0x6B0

    static void SetCurrentPort(u16 a0);
    u64 GetCurrentPort();
    s64 SetReservedPort(u32 a0, u16 a1);
    s64 SetRandomPortRange(u16 a0, u16 a1);
    s64 GetRandomPortNumber();
    NatDetecter();
    ~NatDetecter();
    nn::pia::Result Startup(nn::pia::nat::NatProperty *a0, nn::pia::common::InetAddress const&a1, nn::pia::common::InetAddress const&a2);
    s64 ReadyJob();
    s64 WaitJobCompletion();
    s64 Cleanup();
    nn::pia::Result CloseSocket();
    nn::pia::Result OpenSocket();
    s32 BindRandomPort();
    nn::pia::Result RetryBind();
    void SendDummyProbe();
    void AddNatCheckProbe(nn::pia::nex::NatCheckProbe const&a0, u16 a1);
    s64 Retry();
    s32 SendQueuedProbes();
    s32 SendNextQueuedProbe();
    s32 ReceiveNatCheckReply();
    u64 PredictPort(nn::pia::common::InetAddress *a0);
    void InitializeNatCheckReply();
    s32 GetPerceivedPort();
    s64 GetNatCheckReply(u32 a0);
    void TraceNatCheckReplyArray(nn::pia::common::TraceFlag const&a0);
    s64 CheckRetry();
    static void InitRandom();
    void Initialize();
    void DestroySecondary();
    s64 Delete();
    s64 DeleteSecondary();
    static void Nop();
};
} } }
SIZE_ASSERT(nn::pia::nex::NatDetecter, 1720);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_socket, 8);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_retryCount, 12);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_unk10, 16);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_probeCount, 24);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_unk1c, 28);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_port, 56);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_unk3a, 58);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_targetAddress, 64);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_ipWordHi, 96);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_ipWordMidHi, 100);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_ipWordMidLo, 104);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_ipWordLo, 108);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_recvAddrHigh, 112);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_probeInterval, 116);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_recvAddrLow, 120);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_probeTimeout, 124);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_unk80, 128);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_pListBase, 136);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_pendingNum, 144);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_unk94, 148);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_hasList, 168);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_listOffset, 172);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_unkb0, 176);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_pNatInfo, 1472);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_natPort, 1480);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_unk5ca, 1482);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_address, 1484);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_pSocket, 1488);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_pSendBuf, 1496);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_pRecvBuf, 1504);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_pHandler, 1512);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_pContext, 1520);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_resultCode, 1528);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_lastError, 1532);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_pReply, 1536);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_detectionJob, 1544);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_lastResult, 1696);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_replyPort, 1704);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_unk6aa, 1706);
OFFSET_ASSERT(nn::pia::nex::NatDetecter, m_pOwner, 1712);
