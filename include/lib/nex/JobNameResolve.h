#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/qResult.h"

namespace nn { namespace nex { 
/// Size 0x120.
class JobNameResolve
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[60]; ///< 0x8
    s32 m_retryLimit; ///< 0x44
    u8 m_unk48[88]; ///< 0x48
    s32 m_mode; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    nn::nex::qResult m_result; ///< 0xA8
    s64 m_pThreadRoot; ///< 0xC0
    s64 m_lock; ///< 0xC8
    u8 m_unkd0[64]; ///< 0xD0
    s32 m_threadPriority; ///< 0x110
    s32 m_threadStackSize; ///< 0x114
    s64 m_pNetwork; ///< 0x118

    u64 Initialize(u32 a0);
    ~JobNameResolve();
    s64 CheckThread(s32 a0);
    s64 StepRunThread();
    static s64 CompleteWithResult(nn::nex::Job *a1, s64 *a2);
};
} }
SIZE_ASSERT(nn::nex::JobNameResolve, 288);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_retryLimit, 68);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_unk48, 72);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_mode, 160);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_result, 168);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_pThreadRoot, 192);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_lock, 200);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_unkd0, 208);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_threadPriority, 272);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_threadStackSize, 276);
OFFSET_ASSERT(nn::nex::JobNameResolve, m_pNetwork, 280);
