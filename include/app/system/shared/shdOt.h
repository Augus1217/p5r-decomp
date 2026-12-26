#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldVec2Dir_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 offset[2]; ///< 0x8
} fldVec2Dir;
SIZE_ASSERT(fldVec2Dir, 16);
OFFSET_ASSERT(fldVec2Dir, x, 0);
OFFSET_ASSERT(fldVec2Dir, y, 4);
OFFSET_ASSERT(fldVec2Dir, offset, 8);

/// Size 0x38.
typedef struct itfCallbackNode_tag
{
    itfCallbackNode *pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pUpdate; ///< 0x10
    s64 pDraw; ///< 0x18
    s64 pUpdateArg; ///< 0x20
    s64 pDrawArg; ///< 0x28
    u8 flags; ///< 0x30
    u8 unk31[7]; ///< 0x31
} itfCallbackNode;
SIZE_ASSERT(itfCallbackNode, 56);
OFFSET_ASSERT(itfCallbackNode, pNext, 0);
OFFSET_ASSERT(itfCallbackNode, unk8, 8);
OFFSET_ASSERT(itfCallbackNode, pUpdate, 16);
OFFSET_ASSERT(itfCallbackNode, pDraw, 24);
OFFSET_ASSERT(itfCallbackNode, pUpdateArg, 32);
OFFSET_ASSERT(itfCallbackNode, pDrawArg, 40);
OFFSET_ASSERT(itfCallbackNode, flags, 48);
OFFSET_ASSERT(itfCallbackNode, unk31, 49);

/// Size 0x10.
typedef struct itfMsgRect_tag
{
    u8 unk0[4]; ///< 0x0
    f32 left; ///< 0x4
    f32 right; ///< 0x8
    u8 unkc[4]; ///< 0xC
} itfMsgRect;
SIZE_ASSERT(itfMsgRect, 16);
OFFSET_ASSERT(itfMsgRect, unk0, 0);
OFFSET_ASSERT(itfMsgRect, left, 4);
OFFSET_ASSERT(itfMsgRect, right, 8);
OFFSET_ASSERT(itfMsgRect, unkc, 12);

/// Size 0xC.
typedef struct itfVec3_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} itfVec3;
SIZE_ASSERT(itfVec3, 12);
OFFSET_ASSERT(itfVec3, x, 0);
OFFSET_ASSERT(itfVec3, y, 4);
OFFSET_ASSERT(itfVec3, z, 8);

/// Size 0x28.
struct shdOtAllocatePacket_ret_t
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
    s64 pCallback; ///< 0x10
    u8 unk18[8]; ///< 0x18
    void *pDrawArg; ///< 0x20
};
SIZE_ASSERT(shdOtAllocatePacket_ret_t, 40);
OFFSET_ASSERT(shdOtAllocatePacket_ret_t, unk0, 0);
OFFSET_ASSERT(shdOtAllocatePacket_ret_t, pData, 8);
OFFSET_ASSERT(shdOtAllocatePacket_ret_t, pCallback, 16);
OFFSET_ASSERT(shdOtAllocatePacket_ret_t, unk18, 24);
OFFSET_ASSERT(shdOtAllocatePacket_ret_t, pDrawArg, 32);

#ifdef __cplusplus
extern "C" {
#endif
void shdOtInit(u32 otPacketMax0, u32 otPacketMax1);
void shdOtRelease(void);
shdOtAllocatePacket_ret_t *shdOtAllocatePacket(void);
void shdOtClear(shdOt_t *ot, s32 n);
s64 shdOtLink(void *a1, void *a2);
void itfCallbackListRun(itfCallbackNode *head);
f32 *itfVec2Normalize(fldVec2Dir *out, fldVec2Dir *in);
f32 *itfVec3Normalize(itfMsgRect *a0, itfVec3 *a1);
extern gfdFreeList *otFreeList HIDDEN;
#ifdef __cplusplus
}
#endif
