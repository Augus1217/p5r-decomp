#pragma once

#include "types.h"
#include "forward.h"

struct fldVec2Dir_tag
{
    f32 x;
    f32 y;
    u8 unk8[8];
};
SIZE_ASSERT(fldVec2Dir_tag, 16);
OFFSET_ASSERT(fldVec2Dir_tag, x, 0);
OFFSET_ASSERT(fldVec2Dir_tag, y, 4);
OFFSET_ASSERT(fldVec2Dir_tag, unk8, 8);

struct itfCallbackNode_tag
{
    u8 unk0[16];
    s64 pUpdate;
    s64 pDraw;
    s64 pUpdateArg;
    s64 pDrawArg;
    u8 flags;
    u8 unk31[7];
};
SIZE_ASSERT(itfCallbackNode_tag, 56);
OFFSET_ASSERT(itfCallbackNode_tag, unk0, 0);
OFFSET_ASSERT(itfCallbackNode_tag, pUpdate, 16);
OFFSET_ASSERT(itfCallbackNode_tag, pDraw, 24);
OFFSET_ASSERT(itfCallbackNode_tag, pUpdateArg, 32);
OFFSET_ASSERT(itfCallbackNode_tag, pDrawArg, 40);
OFFSET_ASSERT(itfCallbackNode_tag, flags, 48);
OFFSET_ASSERT(itfCallbackNode_tag, unk31, 49);

struct itfMsgRect_tag
{
    u8 unk0[4];
    f32 left;
    f32 right;
    u8 unkc[4];
};
SIZE_ASSERT(itfMsgRect_tag, 16);
OFFSET_ASSERT(itfMsgRect_tag, unk0, 0);
OFFSET_ASSERT(itfMsgRect_tag, left, 4);
OFFSET_ASSERT(itfMsgRect_tag, right, 8);
OFFSET_ASSERT(itfMsgRect_tag, unkc, 12);

struct itfVec3_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(itfVec3_tag, 12);
OFFSET_ASSERT(itfVec3_tag, x, 0);
OFFSET_ASSERT(itfVec3_tag, y, 4);
OFFSET_ASSERT(itfVec3_tag, z, 8);

struct shdOtAllocatePacket_ret_t
{
    u8 unk0[16];
    s64 pCallback;
};
SIZE_ASSERT(shdOtAllocatePacket_ret_t, 24);
OFFSET_ASSERT(shdOtAllocatePacket_ret_t, unk0, 0);
OFFSET_ASSERT(shdOtAllocatePacket_ret_t, pCallback, 16);

#ifdef __cplusplus
extern "C" {
#endif
void shdOtInit(u32 otPacketMax0, u32 otPacketMax1);
void shdOtRelease(void);
shdOtAllocatePacket_ret_t *shdOtAllocatePacket(s64 a1, s64 a1_, s64 a3, s64 a4);
void shdOtClear(shdOt_tag *ot, s32 n);
s64 shdOtLink(void *a1, void *a1_);
void itfCallbackListRun(itfCallbackNode_tag *head);
f32 *itfVec2Normalize(fldVec2Dir_tag *out, fldVec2Dir_tag *in);
f32 *itfVec3Normalize(itfMsgRect_tag *a0, itfVec3_tag *a1);
#ifdef __cplusplus
}
#endif
