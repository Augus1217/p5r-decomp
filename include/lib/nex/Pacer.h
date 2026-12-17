#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x48.
class Pacer
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pClock; ///< 0x10
    s64 m_pendingTime; ///< 0x18
    s64 m_windowStart; ///< 0x20
    s64 m_windowLen; ///< 0x28
    s64 m_tokens; ///< 0x30
    s32 m_state; ///< 0x38
    s8 m_isInitialized; ///< 0x3C
    u8 m_unk3d[3]; ///< 0x3D
    u8 m_isPending; ///< 0x40
    s8 m_isSignaled; ///< 0x41
    u8 m_unk42[6]; ///< 0x42

    ~Pacer();
    s64 Pace();
};
} }
SIZE_ASSERT(nn::nex::Pacer, 72);
OFFSET_ASSERT(nn::nex::Pacer, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::Pacer, m_unk8, 8);
OFFSET_ASSERT(nn::nex::Pacer, m_pClock, 16);
OFFSET_ASSERT(nn::nex::Pacer, m_pendingTime, 24);
OFFSET_ASSERT(nn::nex::Pacer, m_windowStart, 32);
OFFSET_ASSERT(nn::nex::Pacer, m_windowLen, 40);
OFFSET_ASSERT(nn::nex::Pacer, m_tokens, 48);
OFFSET_ASSERT(nn::nex::Pacer, m_state, 56);
OFFSET_ASSERT(nn::nex::Pacer, m_isInitialized, 60);
OFFSET_ASSERT(nn::nex::Pacer, m_unk3d, 61);
OFFSET_ASSERT(nn::nex::Pacer, m_isPending, 64);
OFFSET_ASSERT(nn::nex::Pacer, m_isSignaled, 65);
OFFSET_ASSERT(nn::nex::Pacer, m_unk42, 66);
