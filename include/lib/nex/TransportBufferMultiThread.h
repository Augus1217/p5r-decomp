#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CriticalSection.h"
#include "lib/nex/ForcedCriticalSection.h"

namespace nn { namespace nex { 
/// Size 0x328.
class TransportBufferMultiThread
{
public:
    class TransportProtocolContext;
    /// Size 0xE8.
    class TransportProtocolContext
    {
    public:
        u8 m_unk0[8]; ///< 0x0
        s64 m_pHead; ///< 0x8
        s64 m_pTail; ///< 0x10
        s64 m_pCursor; ///< 0x18
        s64 m_pBegin; ///< 0x20
        s64 m_pEnd; ///< 0x28
        s64 m_count; ///< 0x30
        s64 m_lock; ///< 0x38
        u8 m_unk40[64]; ///< 0x40
        s64 m_sendLock; ///< 0x80
        u8 m_unk88[64]; ///< 0x88
        u32 m_isCompleted; ///< 0xC8
        u32 m_isReady; ///< 0xCC
        s32 m_contextIndex; ///< 0xD0
        u8 m_unkd4[4]; ///< 0xD4
        nn::nex::ObjectThreadRoot *m_pPending; ///< 0xD8
        s32 m_bufferIndex; ///< 0xE0
        u8 m_unke4[4]; ///< 0xE4

        TransportProtocolContext();
        s64 Send();
        s64 Remove(u16 a0);
        s32 ReceiveImplByGetAllReceivableSockets();
        s32 ReceiveImplByPoll();
        s64 TransportRecvLoop(s32 a0);
        s64 StartReceivingThread();
    };
    s64 m_pVtable; ///< 0x0
    u8 m_isReady; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_contextIndex; ///< 0xC
    u8 m_unk10[8]; ///< 0x10
    s64 m_pHead; ///< 0x18
    s64 m_pTail; ///< 0x20
    u8 m_unk28[8]; ///< 0x28
    s64 m_pFreeHead; ///< 0x30
    s64 m_pFreeTail; ///< 0x38
    u8 m_unk40[16]; ///< 0x40
    u8 m_isClosed; ///< 0x50
    u8 m_unk51[63]; ///< 0x51
    nn::nex::CriticalSection m_listLock; ///< 0x90
    u8 m_unkd8[24]; ///< 0xD8
    s32 m_errorCode; ///< 0xF0
    u8 m_unkf4[12]; ///< 0xF4
    s64 m_pSendHead; ///< 0x100
    s64 m_pSendTail; ///< 0x108
    u8 m_unk110[8]; ///< 0x110
    s64 m_pRecvHead; ///< 0x118
    s64 m_pRecvTail; ///< 0x120
    u8 m_unk128[8]; ///< 0x128
    nn::nex::CriticalSection m_sendRecvLock; ///< 0x130
    nn::nex::CriticalSection m_activeLock; ///< 0x178
    u8 m_unk1c0[24]; ///< 0x1C0
    s32 m_mode; ///< 0x1D8
    u8 m_unk1dc[12]; ///< 0x1DC
    s64 m_pActiveHead; ///< 0x1E8
    s64 m_pActiveTail; ///< 0x1F0
    u8 m_unk1f8[8]; ///< 0x1F8
    s64 m_pDoneHead; ///< 0x200
    s64 m_pDoneTail; ///< 0x208
    u8 m_unk210[8]; ///< 0x210
    nn::nex::CriticalSection m_doneLock; ///< 0x218
    nn::nex::CriticalSection m_conditionLock; ///< 0x260
    u8 m_unk2a8[24]; ///< 0x2A8
    s32 m_protocolKind; ///< 0x2C0
    u8 m_unk2c4[4]; ///< 0x2C4
    nn::nex::Condition m_condition; ///< 0x2C8
    s64 m_lock; ///< 0x2D8
    u8 m_unk2e0[64]; ///< 0x2E0
    s64 m_pRoot; ///< 0x320

    TransportBufferMultiThread();
    ~TransportBufferMultiThread();
    s64 StartSendingThread();
    s64 TransportSendLoop(s32 a0);
    s64 StopSendingThread();
    s64 InsertSocketPort(u16 a0, s64 a1);
    s64 EraseSocketPort(nn::nex::TransportProtocol::Type a0, u16 a1);
};
} }
SIZE_ASSERT(nn::nex::TransportBufferMultiThread, 808);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_isReady, 8);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk9, 9);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_contextIndex, 12);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk10, 16);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pHead, 24);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pTail, 32);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk28, 40);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pFreeHead, 48);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pFreeTail, 56);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk40, 64);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_isClosed, 80);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk51, 81);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_listLock, 144);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unkd8, 216);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_errorCode, 240);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unkf4, 244);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pSendHead, 256);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pSendTail, 264);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk110, 272);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pRecvHead, 280);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pRecvTail, 288);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk128, 296);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_sendRecvLock, 304);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_activeLock, 376);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk1c0, 448);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_mode, 472);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk1dc, 476);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pActiveHead, 488);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pActiveTail, 496);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk1f8, 504);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pDoneHead, 512);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pDoneTail, 520);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk210, 528);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_doneLock, 536);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_conditionLock, 608);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk2a8, 680);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_protocolKind, 704);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk2c4, 708);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_condition, 712);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_lock, 728);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_unk2e0, 736);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread, m_pRoot, 800);
SIZE_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, 232);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_unk0, 0);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_pHead, 8);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_pTail, 16);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_pCursor, 24);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_pBegin, 32);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_pEnd, 40);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_count, 48);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_lock, 56);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_unk40, 64);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_sendLock, 128);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_unk88, 136);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_isCompleted, 200);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_isReady, 204);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_contextIndex, 208);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_unkd4, 212);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_pPending, 216);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_bufferIndex, 224);
OFFSET_ASSERT(nn::nex::TransportBufferMultiThread::TransportProtocolContext, m_unke4, 228);
