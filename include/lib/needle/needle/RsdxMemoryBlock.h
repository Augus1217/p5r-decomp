#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxObject.h"

namespace hh { namespace needle { 
/// Size 0x30.
class RsdxMemoryBlock : public RsdxObject
{
public:
    s32 m_HeapId; ///< 0x10
    u8 unk14[4]; ///< 0x14
    u32 m_Size; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    void *m_pBuffer; ///< 0x20
    u8 unk28[2]; ///< 0x28
    u16 m_Busy; ///< 0x2A
    u8 unk2c[4]; ///< 0x2C

    virtual ~RsdxMemoryBlock();
    virtual s64 ReturnZero();
    virtual needleResource *Allocate(s32 a0, s64 a1, u32 a2);
    virtual s64 FreeMemory();
    RsdxMemoryBlock();
    virtual void Reset();
};
} }
SIZE_ASSERT(hh::needle::RsdxMemoryBlock, 48);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_HeapId, 16);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, unk14, 20);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_Size, 24);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, unk1c, 28);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_pBuffer, 32);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, unk28, 40);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, m_Busy, 42);
OFFSET_ASSERT(hh::needle::RsdxMemoryBlock, unk2c, 44);

extern "C" {
extern u32 s_HeapIds[4] HIDDEN;
extern void *needleRsdxMemoryBlockVtable HIDDEN;
}
