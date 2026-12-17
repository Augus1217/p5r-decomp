#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x1C8.
class JobCheckAndRelay
{
public:
    s64 m_pVtbl; ///< 0x0
    nn::nex::JobCheckAndRelay *m_pNext; ///< 0x8
    u8 m_unk10[144]; ///< 0x10
    s32 m_errorCode; ///< 0xA0
    u8 m_unka4[28]; ///< 0xA4
    s32 m_relayCount; ///< 0xC0
    u8 m_unkc4[116]; ///< 0xC4
    s64 m_deadline; ///< 0x138
    s64 m_pendingList; ///< 0x140
    s64 m_pTarget; ///< 0x148
    s64 m_pEndPoint; ///< 0x150
    s64 m_pDataVtbl; ///< 0x158
    s64 m_pCallback; ///< 0x160
    u8 m_unk168[16]; ///< 0x168
    s64 m_pResponse; ///< 0x178
    u8 m_unk180[16]; ///< 0x180
    s64 m_pRequest; ///< 0x190
    u8 m_unk198[16]; ///< 0x198
    s64 m_pBuffer; ///< 0x1A8
    u8 m_unk1b0[8]; ///< 0x1B0
    s64 m_pPendingJob; ///< 0x1B8
    u8 m_unk1c0[1]; ///< 0x1C0
    u8 m_isActive; ///< 0x1C1
    u8 m_unk1c2[6]; ///< 0x1C2

    static void Start();
    s64 StepCheck();
    ~JobCheckAndRelay();
    s64 StepFailure();
    void StepSendProbe();
};
} }
SIZE_ASSERT(nn::nex::JobCheckAndRelay, 456);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pNext, 8);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_unk10, 16);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_errorCode, 160);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_relayCount, 192);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_unkc4, 196);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_deadline, 312);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pendingList, 320);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pTarget, 328);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pEndPoint, 336);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pDataVtbl, 344);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pCallback, 352);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_unk168, 360);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pResponse, 376);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_unk180, 384);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pRequest, 400);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_unk198, 408);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pBuffer, 424);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_unk1b0, 432);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_pPendingJob, 440);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_unk1c0, 448);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_isActive, 449);
OFFSET_ASSERT(nn::nex::JobCheckAndRelay, m_unk1c2, 450);
