#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct needleTlsfAllocState_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flBitmap; ///< 0x20
    u8 slBitmap[4]; ///< 0x24
} needleTlsfAllocState;
SIZE_ASSERT(needleTlsfAllocState, 40);
OFFSET_ASSERT(needleTlsfAllocState, unk0, 0);
OFFSET_ASSERT(needleTlsfAllocState, flBitmap, 32);
OFFSET_ASSERT(needleTlsfAllocState, slBitmap, 36);

/// Size 0x10.
typedef struct needleTlsfBlock_tag
{
    u8 unk0[8]; ///< 0x0
    s64 sizeBits; ///< 0x8
} needleTlsfBlock;
SIZE_ASSERT(needleTlsfBlock, 16);
OFFSET_ASSERT(needleTlsfBlock, unk0, 0);
OFFSET_ASSERT(needleTlsfBlock, sizeBits, 8);

/// Size 0x28.
typedef struct needleTlsfControl_tag
{
    u8 unk0[32]; ///< 0x0
    s32 bitmap; ///< 0x20
    u8 unk24[4]; ///< 0x24
} needleTlsfControl;
SIZE_ASSERT(needleTlsfControl, 40);
OFFSET_ASSERT(needleTlsfControl, unk0, 0);
OFFSET_ASSERT(needleTlsfControl, bitmap, 32);
OFFSET_ASSERT(needleTlsfControl, unk24, 36);

/// Size 0x10.
typedef struct needleTlsfFreeBlock_tag
{
    u8 unk0[8]; ///< 0x0
    s64 sizeBits; ///< 0x8
} needleTlsfFreeBlock;
SIZE_ASSERT(needleTlsfFreeBlock, 16);
OFFSET_ASSERT(needleTlsfFreeBlock, unk0, 0);
OFFSET_ASSERT(needleTlsfFreeBlock, sizeBits, 8);

/// Size 0x28.
typedef struct needleTlsfFreeState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHead; ///< 0x8
    s64 pTail; ///< 0x10
    s64 pNext; ///< 0x18
    s32 flBitmap; ///< 0x20
    u8 slBitmap[4]; ///< 0x24
} needleTlsfFreeState;
SIZE_ASSERT(needleTlsfFreeState, 40);
OFFSET_ASSERT(needleTlsfFreeState, unk0, 0);
OFFSET_ASSERT(needleTlsfFreeState, pHead, 8);
OFFSET_ASSERT(needleTlsfFreeState, pTail, 16);
OFFSET_ASSERT(needleTlsfFreeState, pNext, 24);
OFFSET_ASSERT(needleTlsfFreeState, flBitmap, 32);
OFFSET_ASSERT(needleTlsfFreeState, slBitmap, 36);

/// Size 0x28.
typedef struct needleTlsfInsertState_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flBitmap; ///< 0x20
    u8 slBitmap[4]; ///< 0x24
} needleTlsfInsertState;
SIZE_ASSERT(needleTlsfInsertState, 40);
OFFSET_ASSERT(needleTlsfInsertState, unk0, 0);
OFFSET_ASSERT(needleTlsfInsertState, flBitmap, 32);
OFFSET_ASSERT(needleTlsfInsertState, slBitmap, 36);

/// Size 0x28.
typedef struct needleTlsfSplitState_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flBitmap; ///< 0x20
    u8 slBitmap[4]; ///< 0x24
} needleTlsfSplitState;
SIZE_ASSERT(needleTlsfSplitState, 40);
OFFSET_ASSERT(needleTlsfSplitState, unk0, 0);
OFFSET_ASSERT(needleTlsfSplitState, flBitmap, 32);
OFFSET_ASSERT(needleTlsfSplitState, slBitmap, 36);

/// Size 0x88.
typedef struct needleTlsf_tag
{
    u8 unk0[16]; ///< 0x0
    s64 nullPrev; ///< 0x10
    s64 nullNext; ///< 0x18
    s64 flBitmap; ///< 0x20
    s64 pFreeHead; ///< 0x28
    s64 pFreeTail; ///< 0x30
    s64 pFreeFirst; ///< 0x38
    s64 pFreeLast; ///< 0x40
    s64 pFreeNext; ///< 0x48
    s64 pFreePrev; ///< 0x50
    s64 pFreeMid; ///< 0x58
    s64 pFreeEnd; ///< 0x60
    s64 pBlockHead; ///< 0x68
    s64 pBlockTail; ///< 0x70
    s64 pBlockNext; ///< 0x78
    s64 pBlockPrev; ///< 0x80
} needleTlsf;
SIZE_ASSERT(needleTlsf, 136);
OFFSET_ASSERT(needleTlsf, unk0, 0);
OFFSET_ASSERT(needleTlsf, nullPrev, 16);
OFFSET_ASSERT(needleTlsf, nullNext, 24);
OFFSET_ASSERT(needleTlsf, flBitmap, 32);
OFFSET_ASSERT(needleTlsf, pFreeHead, 40);
OFFSET_ASSERT(needleTlsf, pFreeTail, 48);
OFFSET_ASSERT(needleTlsf, pFreeFirst, 56);
OFFSET_ASSERT(needleTlsf, pFreeLast, 64);
OFFSET_ASSERT(needleTlsf, pFreeNext, 72);
OFFSET_ASSERT(needleTlsf, pFreePrev, 80);
OFFSET_ASSERT(needleTlsf, pFreeMid, 88);
OFFSET_ASSERT(needleTlsf, pFreeEnd, 96);
OFFSET_ASSERT(needleTlsf, pBlockHead, 104);
OFFSET_ASSERT(needleTlsf, pBlockTail, 112);
OFFSET_ASSERT(needleTlsf, pBlockNext, 120);
OFFSET_ASSERT(needleTlsf, pBlockPrev, 128);

extern "C" {
s64 nxOsAllocateTlsSlot(void);
s64 nxOsGetTlsValue(s64 a1);
s32 nxOsSetTlsValue(s64 a1);
s64 nxOsGetSystemTick(s64 *a1);
}

namespace hh { namespace needle { void HeapNoop(); } }
namespace hh { namespace needle { s64 HeapFreeThunk(void *p); } }
namespace hh { namespace needle { s64 ObjectReleaseChildren(needleShaderAllocInfo *a0, long a1); } }
namespace hh { namespace needle { s64 Strncpy(unsigned char *a1, unsigned char *a1_, long a3); } }
namespace hh { namespace needle { s64 Strncat(char *dst, char const*src, long a2); } }
namespace hh { namespace needle { s64 ListHeaderInit(errMsgWire *a0); } }
namespace hh { namespace needle { void SysInitNoop(); } }
namespace hh { namespace needle { u64 *TlsfAddPool(needleTlsfControl *a0, hh::needle::HandlePair *a1, long a2); } }
namespace hh { namespace needle { u64 *TlsfCreate(needleTlsf *a0); } }
namespace hh { namespace needle { s64 TlsfBlockFindSuitable(needleTlsfAllocState *a0, unsigned long a1); } }
namespace hh { namespace needle { s64 TlsfBlockSplitInsert(needleTlsfSplitState *a0, needleTlsfBlock *a1, long a2); } }
namespace hh { namespace needle { s64 TlsfBlockFreeMergeInsert(needleTlsfFreeState *a0, long a1); } }
namespace hh { namespace needle { s64 TlsfBlockInsert(needleTlsfInsertState *a0, needleTlsfFreeBlock *a1); } }
