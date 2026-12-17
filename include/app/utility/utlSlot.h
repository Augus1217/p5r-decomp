#pragma once

#include "types.h"
#include "forward.h"

struct sub_F2F9C0_ret_t
{
    u8 unk0[16];
    s64 baseOffset;
};
SIZE_ASSERT(sub_F2F9C0_ret_t, 24);
OFFSET_ASSERT(sub_F2F9C0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_F2F9C0_ret_t, baseOffset, 16);

struct utlBufferSet_tag
{
    u8 unk0[16];
    s64 pBufData;
    s64 pBufTail;
    s64 pBufHead;
    s64 pBufWork;
    s64 pBufSave;
};
SIZE_ASSERT(utlBufferSet_tag, 56);
OFFSET_ASSERT(utlBufferSet_tag, unk0, 0);
OFFSET_ASSERT(utlBufferSet_tag, pBufData, 16);
OFFSET_ASSERT(utlBufferSet_tag, pBufTail, 24);
OFFSET_ASSERT(utlBufferSet_tag, pBufHead, 32);
OFFSET_ASSERT(utlBufferSet_tag, pBufWork, 40);
OFFSET_ASSERT(utlBufferSet_tag, pBufSave, 48);

struct utlSlotAnim_tag
{
    s32 isActive;
    s32 mode;
    u8 unk8[4];
    u8 isReady;
    u8 unkd[3];
    f32 delayTime;
    u8 unk14[8];
    f32 duration;
    s64 pTarget;
    s64 startScale;
    u8 unk30[16];
    s64 endScale;
    s32 alpha;
    s32 fromX;
    s32 fromY;
    s32 toX;
    s32 toY;
    s32 baseX;
    s32 baseY;
    u8 pad_64[4];
};
SIZE_ASSERT(utlSlotAnim_tag, 104);
OFFSET_ASSERT(utlSlotAnim_tag, isActive, 0);
OFFSET_ASSERT(utlSlotAnim_tag, mode, 4);
OFFSET_ASSERT(utlSlotAnim_tag, unk8, 8);
OFFSET_ASSERT(utlSlotAnim_tag, isReady, 12);
OFFSET_ASSERT(utlSlotAnim_tag, unkd, 13);
OFFSET_ASSERT(utlSlotAnim_tag, delayTime, 16);
OFFSET_ASSERT(utlSlotAnim_tag, unk14, 20);
OFFSET_ASSERT(utlSlotAnim_tag, duration, 28);
OFFSET_ASSERT(utlSlotAnim_tag, pTarget, 32);
OFFSET_ASSERT(utlSlotAnim_tag, startScale, 40);
OFFSET_ASSERT(utlSlotAnim_tag, unk30, 48);
OFFSET_ASSERT(utlSlotAnim_tag, endScale, 64);
OFFSET_ASSERT(utlSlotAnim_tag, alpha, 72);
OFFSET_ASSERT(utlSlotAnim_tag, fromX, 76);
OFFSET_ASSERT(utlSlotAnim_tag, fromY, 80);
OFFSET_ASSERT(utlSlotAnim_tag, toX, 84);
OFFSET_ASSERT(utlSlotAnim_tag, toY, 88);
OFFSET_ASSERT(utlSlotAnim_tag, baseX, 92);
OFFSET_ASSERT(utlSlotAnim_tag, baseY, 96);

struct utlSlotInit_tag
{
    s64 state;
    s32 index;
    u8 isActive;
    u8 unkd[3];
    s32 elapsed;
    s32 frameNum;
    s32 mode;
    u8 pad_1c[4];
    s64 scale;
    s64 pivot;
    s64 offset;
    s64 speed;
    s64 alpha;
    s64 pSrc;
    s32 unk4c;
    s32 srcCount;
    s32 unk54;
    s32 srcSize;
    s32 tag;
    s32 isDirty;
    u8 isClosed;
    u8 unk65[3];
    s32 isHidden;
    u8 isDone;
    u8 unk6d[3];
    u8 pad_74[4];
    s64 unk70;
};
SIZE_ASSERT(utlSlotInit_tag, 128);
OFFSET_ASSERT(utlSlotInit_tag, state, 0);
OFFSET_ASSERT(utlSlotInit_tag, index, 8);
OFFSET_ASSERT(utlSlotInit_tag, isActive, 12);
OFFSET_ASSERT(utlSlotInit_tag, unkd, 13);
OFFSET_ASSERT(utlSlotInit_tag, elapsed, 16);
OFFSET_ASSERT(utlSlotInit_tag, frameNum, 20);
OFFSET_ASSERT(utlSlotInit_tag, mode, 24);
OFFSET_ASSERT(utlSlotInit_tag, scale, 32);
OFFSET_ASSERT(utlSlotInit_tag, pivot, 40);
OFFSET_ASSERT(utlSlotInit_tag, offset, 48);
OFFSET_ASSERT(utlSlotInit_tag, speed, 56);
OFFSET_ASSERT(utlSlotInit_tag, alpha, 64);
OFFSET_ASSERT(utlSlotInit_tag, pSrc, 72);
OFFSET_ASSERT(utlSlotInit_tag, unk4c, 80);
OFFSET_ASSERT(utlSlotInit_tag, srcCount, 84);
OFFSET_ASSERT(utlSlotInit_tag, unk54, 88);
OFFSET_ASSERT(utlSlotInit_tag, srcSize, 92);
OFFSET_ASSERT(utlSlotInit_tag, tag, 96);
OFFSET_ASSERT(utlSlotInit_tag, isDirty, 100);
OFFSET_ASSERT(utlSlotInit_tag, isClosed, 104);
OFFSET_ASSERT(utlSlotInit_tag, unk65, 105);
OFFSET_ASSERT(utlSlotInit_tag, isHidden, 108);
OFFSET_ASSERT(utlSlotInit_tag, isDone, 112);
OFFSET_ASSERT(utlSlotInit_tag, unk6d, 113);
OFFSET_ASSERT(utlSlotInit_tag, unk70, 120);

struct utlSlotPose_tag
{
    s32 isActive;
    s32 mode;
    u8 unk8[4];
    u8 isReady;
    u8 unkd[3];
    f32 delayTime;
    u8 unk14[8];
    f32 duration;
    s64 pTarget;
    f32 startX;
    f32 startY;
    f32 startZ;
    u8 pad_34[4];
    s64 rot;
    s64 scale;
    s64 fromX;
    s32 fromY;
    s32 toX;
    s32 toY;
    s32 baseX;
    s32 baseY;
    s32 unk60;
};
SIZE_ASSERT(utlSlotPose_tag, 104);
OFFSET_ASSERT(utlSlotPose_tag, isActive, 0);
OFFSET_ASSERT(utlSlotPose_tag, mode, 4);
OFFSET_ASSERT(utlSlotPose_tag, unk8, 8);
OFFSET_ASSERT(utlSlotPose_tag, isReady, 12);
OFFSET_ASSERT(utlSlotPose_tag, unkd, 13);
OFFSET_ASSERT(utlSlotPose_tag, delayTime, 16);
OFFSET_ASSERT(utlSlotPose_tag, unk14, 20);
OFFSET_ASSERT(utlSlotPose_tag, duration, 28);
OFFSET_ASSERT(utlSlotPose_tag, pTarget, 32);
OFFSET_ASSERT(utlSlotPose_tag, startX, 40);
OFFSET_ASSERT(utlSlotPose_tag, startY, 44);
OFFSET_ASSERT(utlSlotPose_tag, startZ, 48);
OFFSET_ASSERT(utlSlotPose_tag, rot, 56);
OFFSET_ASSERT(utlSlotPose_tag, scale, 64);
OFFSET_ASSERT(utlSlotPose_tag, fromX, 72);
OFFSET_ASSERT(utlSlotPose_tag, fromY, 80);
OFFSET_ASSERT(utlSlotPose_tag, toX, 84);
OFFSET_ASSERT(utlSlotPose_tag, toY, 88);
OFFSET_ASSERT(utlSlotPose_tag, baseX, 92);
OFFSET_ASSERT(utlSlotPose_tag, baseY, 96);
OFFSET_ASSERT(utlSlotPose_tag, unk60, 100);

#ifdef __cplusplus
extern "C" {
#endif
sub_F2F9C0_ret_t *utlSlotWorkCreate(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 utlFreeBuffers(utlBufferSet_tag *a0);
void utlSlotInit(utlSlotInit_tag *a0, u32 a1, s32 a2, s32 a3, s64 a4, s32 a5, char a6);
void utlSlotAnimInit(utlSlotAnim_tag *a0, s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5);
void utlSlotPoseInit(utlSlotPose_tag *a0, s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5, f32 a6, f32 a7);
void utlSlotAnimInitEx(utlSlotAnim_tag *a0, s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5, f32 a6, f32 a7);
#ifdef __cplusplus
}
#endif
