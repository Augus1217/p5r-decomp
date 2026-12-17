#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xD8.
class ProfilingUnit
{
public:
    s64 m_vtbl; ///< 0x0
    s64 m_pNext; ///< 0x8
    s64 m_pPrev; ///< 0x10
    s64 m_totalTime; ///< 0x18
    s64 m_callCount; ///< 0x20
    s64 m_lastId; ///< 0x28
    s64 m_startTick; ///< 0x30
    s64 m_endTick; ///< 0x38
    s64 m_pSamples; ///< 0x40
    s32 m_depth; ///< 0x48
    s32 m_category; ///< 0x4C
    s64 m_name; ///< 0x50
    u8 m_isLinked; ///< 0x58
    u8 m_unk59[15]; ///< 0x59
    s64 m_pLinkHead; ///< 0x68
    s64 m_bufferSize; ///< 0x70
    u8 m_isEnabled; ///< 0x78
    u8 m_unk79[1]; ///< 0x79
    u16 m_mask; ///< 0x7A
    s32 m_interval; ///< 0x7C
    s64 m_pContext; ///< 0x80
    s64 m_pCurrent; ///< 0x88
    u8 m_isHead; ///< 0x90
    u8 m_unk91[15]; ///< 0x91
    s64 m_pHeadLink; ///< 0xA0
    s64 m_bufferCap; ///< 0xA8
    s64 m_pString; ///< 0xB0
    u8 m_isNode; ///< 0xB8
    u8 m_unkb9[15]; ///< 0xB9
    s64 m_pNodeLink; ///< 0xC8
    s64 m_maxSize; ///< 0xD0

    ProfilingUnit(char const*a0, unsigned int a1, char const*a2);
    ~ProfilingUnit();
};
} }
SIZE_ASSERT(nn::nex::ProfilingUnit, 216);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_vtbl, 0);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_pNext, 8);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_pPrev, 16);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_totalTime, 24);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_callCount, 32);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_lastId, 40);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_startTick, 48);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_endTick, 56);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_pSamples, 64);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_depth, 72);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_category, 76);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_name, 80);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_isLinked, 88);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_unk59, 89);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_pLinkHead, 104);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_bufferSize, 112);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_isEnabled, 120);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_unk79, 121);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_mask, 122);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_interval, 124);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_pContext, 128);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_pCurrent, 136);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_isHead, 144);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_unk91, 145);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_pHeadLink, 160);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_bufferCap, 168);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_pString, 176);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_isNode, 184);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_unkb9, 185);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_pNodeLink, 200);
OFFSET_ASSERT(nn::nex::ProfilingUnit, m_maxSize, 208);

namespace nn { namespace nex { 
/// Size 0x40.
template <class T0>
struct qReservedQueue
{
    u8 m_unk0[8]; ///< 0x0
    s64 m_pBuffer; ///< 0x8
    u8 m_unk10[16]; ///< 0x10
    s64 m_readIndex; ///< 0x20
    s64 m_writeIndex; ///< 0x28
    s64 m_count; ///< 0x30
    s64 m_capacity; ///< 0x38
};
} }
SIZE_ASSERT(nn::nex::qReservedQueue<>, 64);
OFFSET_ASSERT(nn::nex::qReservedQueue<>, m_unk0, 0);
OFFSET_ASSERT(nn::nex::qReservedQueue<>, m_pBuffer, 8);
OFFSET_ASSERT(nn::nex::qReservedQueue<>, m_unk10, 16);
OFFSET_ASSERT(nn::nex::qReservedQueue<>, m_readIndex, 32);
OFFSET_ASSERT(nn::nex::qReservedQueue<>, m_writeIndex, 40);
OFFSET_ASSERT(nn::nex::qReservedQueue<>, m_count, 48);
OFFSET_ASSERT(nn::nex::qReservedQueue<>, m_capacity, 56);
