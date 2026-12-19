#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x30.
class RsdxMemoryBlock
{
public:
    s32 m_Flags; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s32 m_HeapId; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_Size; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_pBuffer; ///< 0x20
    s64 m_pNext; ///< 0x28

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~RsdxMemoryBlock();
    virtual s64 ReturnZero();
    virtual needleResource *Allocate(s32 a0, s64 a1, u32 a2);
    virtual void Reset();
    RsdxMemoryBlock();
};
} }
SIZE_ASSERT(hh::needle::RsdxMemoryBlock, 48);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_Flags, 8);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_unkc, 12);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_HeapId, 16);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_unk14, 20);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_Size, 24);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_unk1c, 28);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_pBuffer, 32);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_pNext, 40);

extern "C" {
extern u32 s_HeapIds[4] HIDDEN;
extern void *needleRsdxMemoryBlockVtable HIDDEN;
}
