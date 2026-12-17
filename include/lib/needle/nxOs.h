#pragma once

#include "types.h"
#include "forward.h"

struct needleTlsfAllocState_tag
{
    u8 unk0[32];
    s32 flBitmap;
    u8 slBitmap[4];
};
SIZE_ASSERT(needleTlsfAllocState_tag, 40);
OFFSET_ASSERT(needleTlsfAllocState_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfAllocState_tag, flBitmap, 32);
OFFSET_ASSERT(needleTlsfAllocState_tag, slBitmap, 36);

struct needleTlsfBlock_tag
{
    u8 unk0[8];
    s64 sizeBits;
};
SIZE_ASSERT(needleTlsfBlock_tag, 16);
OFFSET_ASSERT(needleTlsfBlock_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfBlock_tag, sizeBits, 8);

struct needleTlsfControl_tag
{
    u8 unk0[32];
    s32 bitmap;
    u8 unk24[4];
};
SIZE_ASSERT(needleTlsfControl_tag, 40);
OFFSET_ASSERT(needleTlsfControl_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfControl_tag, bitmap, 32);
OFFSET_ASSERT(needleTlsfControl_tag, unk24, 36);

struct needleTlsfFreeBlock_tag
{
    u8 unk0[8];
    s64 sizeBits;
};
SIZE_ASSERT(needleTlsfFreeBlock_tag, 16);
OFFSET_ASSERT(needleTlsfFreeBlock_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfFreeBlock_tag, sizeBits, 8);

struct needleTlsfFreeState_tag
{
    u8 unk0[8];
    s64 pHead;
    s64 pTail;
    s64 pNext;
    s32 flBitmap;
    u8 slBitmap[4];
};
SIZE_ASSERT(needleTlsfFreeState_tag, 40);
OFFSET_ASSERT(needleTlsfFreeState_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfFreeState_tag, pHead, 8);
OFFSET_ASSERT(needleTlsfFreeState_tag, pTail, 16);
OFFSET_ASSERT(needleTlsfFreeState_tag, pNext, 24);
OFFSET_ASSERT(needleTlsfFreeState_tag, flBitmap, 32);
OFFSET_ASSERT(needleTlsfFreeState_tag, slBitmap, 36);

struct needleTlsfInsertState_tag
{
    u8 unk0[32];
    s32 flBitmap;
    u8 slBitmap[4];
};
SIZE_ASSERT(needleTlsfInsertState_tag, 40);
OFFSET_ASSERT(needleTlsfInsertState_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfInsertState_tag, flBitmap, 32);
OFFSET_ASSERT(needleTlsfInsertState_tag, slBitmap, 36);

struct needleTlsfSplitState_tag
{
    u8 unk0[32];
    s32 flBitmap;
    u8 slBitmap[4];
};
SIZE_ASSERT(needleTlsfSplitState_tag, 40);
OFFSET_ASSERT(needleTlsfSplitState_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfSplitState_tag, flBitmap, 32);
OFFSET_ASSERT(needleTlsfSplitState_tag, slBitmap, 36);

struct needleTlsf_tag
{
    u8 unk0[16];
    s64 nullPrev;
    s64 nullNext;
    s64 flBitmap;
    s64 pFreeHead;
    s64 pFreeTail;
    s64 pFreeFirst;
    s64 pFreeLast;
    s64 pFreeNext;
    s64 pFreePrev;
    s64 pFreeMid;
    s64 pFreeEnd;
    s64 pBlockHead;
    s64 pBlockTail;
    s64 pBlockNext;
    s64 pBlockPrev;
};
SIZE_ASSERT(needleTlsf_tag, 136);
OFFSET_ASSERT(needleTlsf_tag, unk0, 0);
OFFSET_ASSERT(needleTlsf_tag, nullPrev, 16);
OFFSET_ASSERT(needleTlsf_tag, nullNext, 24);
OFFSET_ASSERT(needleTlsf_tag, flBitmap, 32);
OFFSET_ASSERT(needleTlsf_tag, pFreeHead, 40);
OFFSET_ASSERT(needleTlsf_tag, pFreeTail, 48);
OFFSET_ASSERT(needleTlsf_tag, pFreeFirst, 56);
OFFSET_ASSERT(needleTlsf_tag, pFreeLast, 64);
OFFSET_ASSERT(needleTlsf_tag, pFreeNext, 72);
OFFSET_ASSERT(needleTlsf_tag, pFreePrev, 80);
OFFSET_ASSERT(needleTlsf_tag, pFreeMid, 88);
OFFSET_ASSERT(needleTlsf_tag, pFreeEnd, 96);
OFFSET_ASSERT(needleTlsf_tag, pBlockHead, 104);
OFFSET_ASSERT(needleTlsf_tag, pBlockTail, 112);
OFFSET_ASSERT(needleTlsf_tag, pBlockNext, 120);
OFFSET_ASSERT(needleTlsf_tag, pBlockPrev, 128);

extern "C" {
s64 nxOsAllocateTlsSlot(void);
s64 nxOsGetTlsValue(s64 a1);
s32 nxOsSetTlsValue(s64 a1);
s64 nxOsGetSystemTick(s64 *a1);
}

namespace hh { namespace needle { void HeapNoop(); } }
namespace hh { namespace needle { s64 HeapFreeThunk(void*p); } }
namespace hh { namespace needle { s64 ObjectReleaseChildren(needleShaderAllocInfo_tag*a0, long a1); } }
namespace hh { namespace needle { s64 Strncpy(unsigned char*a1, unsigned char*a1_, long a3); } }
namespace hh { namespace needle { s64 Strncat(char*dst, char const*src, long a2); } }
namespace hh { namespace needle { s64 ListHeaderInit(errMsgWire_tag*a0); } }
namespace hh { namespace needle { void SysInitNoop(); } }
namespace hh { namespace needle { u64 *TlsfAddPool(needleTlsfControl_tag*a0, hh_needle_HandlePair*a1, long a2); } }
namespace hh { namespace needle { u64 *TlsfCreate(needleTlsf_tag*a0); } }
namespace hh { namespace needle { s64 TlsfBlockFindSuitable(needleTlsfAllocState_tag*a0, unsigned long a1); } }
namespace hh { namespace needle { s64 TlsfBlockSplitInsert(needleTlsfSplitState_tag*a0, needleTlsfBlock_tag*a1, long a2); } }
namespace hh { namespace needle { s64 TlsfBlockFreeMergeInsert(needleTlsfFreeState_tag*a0, long a1); } }
namespace hh { namespace needle { s64 TlsfBlockInsert(needleTlsfInsertState_tag*a0, needleTlsfFreeBlock_tag*a1); } }
