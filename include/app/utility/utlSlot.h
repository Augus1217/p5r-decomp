#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
struct sub_F2F9C0_ret_t
{
    s32 slotNum; ///< 0x0
    s32 idxOffset; ///< 0x4
    s32 headIdx; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 baseOffset; ///< 0x10
};
SIZE_ASSERT(sub_F2F9C0_ret_t, 24);
OFFSET_ASSERT(sub_F2F9C0_ret_t, slotNum, 0);
OFFSET_ASSERT(sub_F2F9C0_ret_t, idxOffset, 4);
OFFSET_ASSERT(sub_F2F9C0_ret_t, headIdx, 8);
OFFSET_ASSERT(sub_F2F9C0_ret_t, unkc, 12);
OFFSET_ASSERT(sub_F2F9C0_ret_t, baseOffset, 16);

/// Size 0x38.
typedef struct utlBufferSet_tag
{
    u8 unk0[16]; ///< 0x0
    void *pBufData; ///< 0x10
    void *pBufTail; ///< 0x18
    void *pBufHead; ///< 0x20
    void *pBufWork; ///< 0x28
    void *pBufSave; ///< 0x30
} utlBufferSet;
SIZE_ASSERT(utlBufferSet, 56);
OFFSET_ASSERT(utlBufferSet, unk0, 0);
OFFSET_ASSERT(utlBufferSet, pBufData, 16);
OFFSET_ASSERT(utlBufferSet, pBufTail, 24);
OFFSET_ASSERT(utlBufferSet, pBufHead, 32);
OFFSET_ASSERT(utlBufferSet, pBufWork, 40);
OFFSET_ASSERT(utlBufferSet, pBufSave, 48);

/// Size 0x68.
typedef struct utlSlotAnim_tag
{
    s32 isActive; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[4]; ///< 0x8
    u8 isReady; ///< 0xC
    u8 unkd[3]; ///< 0xD
    f32 delayTime; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 duration; ///< 0x1C
    s64 pTarget; ///< 0x20
    s64 startScale; ///< 0x28
    s32 scale; ///< 0x30
    f32 startX; ///< 0x34
    f32 startY; ///< 0x38
    f32 startZ; ///< 0x3C
    s64 endScale; ///< 0x40
    s32 alpha; ///< 0x48
    s32 fromX; ///< 0x4C
    s32 fromY; ///< 0x50
    s32 toX; ///< 0x54
    s32 toY; ///< 0x58
    s32 baseX; ///< 0x5C
    s32 baseY; ///< 0x60
    u8 pad_64[4]; ///< 0x64
} utlSlotAnim;
SIZE_ASSERT(utlSlotAnim, 104);
OFFSET_ASSERT(utlSlotAnim, isActive, 0);
OFFSET_ASSERT(utlSlotAnim, mode, 4);
OFFSET_ASSERT(utlSlotAnim, unk8, 8);
OFFSET_ASSERT(utlSlotAnim, isReady, 12);
OFFSET_ASSERT(utlSlotAnim, unkd, 13);
OFFSET_ASSERT(utlSlotAnim, delayTime, 16);
OFFSET_ASSERT(utlSlotAnim, unk14, 20);
OFFSET_ASSERT(utlSlotAnim, duration, 28);
OFFSET_ASSERT(utlSlotAnim, pTarget, 32);
OFFSET_ASSERT(utlSlotAnim, startScale, 40);
OFFSET_ASSERT(utlSlotAnim, scale, 48);
OFFSET_ASSERT(utlSlotAnim, startX, 52);
OFFSET_ASSERT(utlSlotAnim, startY, 56);
OFFSET_ASSERT(utlSlotAnim, startZ, 60);
OFFSET_ASSERT(utlSlotAnim, endScale, 64);
OFFSET_ASSERT(utlSlotAnim, alpha, 72);
OFFSET_ASSERT(utlSlotAnim, fromX, 76);
OFFSET_ASSERT(utlSlotAnim, fromY, 80);
OFFSET_ASSERT(utlSlotAnim, toX, 84);
OFFSET_ASSERT(utlSlotAnim, toY, 88);
OFFSET_ASSERT(utlSlotAnim, baseX, 92);
OFFSET_ASSERT(utlSlotAnim, baseY, 96);

/// Size 0x80.
typedef struct utlSlotInit_tag
{
    s64 state; ///< 0x0
    s32 index; ///< 0x8
    u8 isActive; ///< 0xC
    u8 unkd[3]; ///< 0xD
    s32 elapsed; ///< 0x10
    s32 frameNum; ///< 0x14
    s32 mode; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
    s64 scale; ///< 0x20
    s64 pivot; ///< 0x28
    s64 offset; ///< 0x30
    s64 speed; ///< 0x38
    s64 alpha; ///< 0x40
    s64 pSrc; ///< 0x48
    s32 unk4c; ///< 0x50
    s32 srcCount; ///< 0x54
    s32 unk54; ///< 0x58
    s32 srcSize; ///< 0x5C
    s32 tag; ///< 0x60
    s32 isDirty; ///< 0x64
    u8 isClosed; ///< 0x68
    u8 unk65[3]; ///< 0x69
    s32 isHidden; ///< 0x6C
    u8 isDone; ///< 0x70
    u8 unk6d[3]; ///< 0x71
    u8 pad_74[4]; ///< 0x74
    s64 unk70; ///< 0x78
} utlSlotInit_t;
SIZE_ASSERT(utlSlotInit_t, 128);
OFFSET_ASSERT(utlSlotInit_t, state, 0);
OFFSET_ASSERT(utlSlotInit_t, index, 8);
OFFSET_ASSERT(utlSlotInit_t, isActive, 12);
OFFSET_ASSERT(utlSlotInit_t, unkd, 13);
OFFSET_ASSERT(utlSlotInit_t, elapsed, 16);
OFFSET_ASSERT(utlSlotInit_t, frameNum, 20);
OFFSET_ASSERT(utlSlotInit_t, mode, 24);
OFFSET_ASSERT(utlSlotInit_t, scale, 32);
OFFSET_ASSERT(utlSlotInit_t, pivot, 40);
OFFSET_ASSERT(utlSlotInit_t, offset, 48);
OFFSET_ASSERT(utlSlotInit_t, speed, 56);
OFFSET_ASSERT(utlSlotInit_t, alpha, 64);
OFFSET_ASSERT(utlSlotInit_t, pSrc, 72);
OFFSET_ASSERT(utlSlotInit_t, unk4c, 80);
OFFSET_ASSERT(utlSlotInit_t, srcCount, 84);
OFFSET_ASSERT(utlSlotInit_t, unk54, 88);
OFFSET_ASSERT(utlSlotInit_t, srcSize, 92);
OFFSET_ASSERT(utlSlotInit_t, tag, 96);
OFFSET_ASSERT(utlSlotInit_t, isDirty, 100);
OFFSET_ASSERT(utlSlotInit_t, isClosed, 104);
OFFSET_ASSERT(utlSlotInit_t, unk65, 105);
OFFSET_ASSERT(utlSlotInit_t, isHidden, 108);
OFFSET_ASSERT(utlSlotInit_t, isDone, 112);
OFFSET_ASSERT(utlSlotInit_t, unk6d, 113);
OFFSET_ASSERT(utlSlotInit_t, unk70, 120);

/// Size 0x68.
typedef struct utlSlotPose_tag
{
    s32 isActive; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[4]; ///< 0x8
    u8 isReady; ///< 0xC
    u8 unkd[3]; ///< 0xD
    f32 delayTime; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 duration; ///< 0x1C
    s64 pTarget; ///< 0x20
    f32 startX; ///< 0x28
    f32 startY; ///< 0x2C
    f32 startZ; ///< 0x30
    u8 pad_34[4]; ///< 0x34
    s64 rot; ///< 0x38
    s64 scale; ///< 0x40
    s64 fromX; ///< 0x48
    s32 fromY; ///< 0x50
    s32 toX; ///< 0x54
    s32 toY; ///< 0x58
    s32 baseX; ///< 0x5C
    s32 baseY; ///< 0x60
    s32 unk60; ///< 0x64
} utlSlotPose;
SIZE_ASSERT(utlSlotPose, 104);
OFFSET_ASSERT(utlSlotPose, isActive, 0);
OFFSET_ASSERT(utlSlotPose, mode, 4);
OFFSET_ASSERT(utlSlotPose, unk8, 8);
OFFSET_ASSERT(utlSlotPose, isReady, 12);
OFFSET_ASSERT(utlSlotPose, unkd, 13);
OFFSET_ASSERT(utlSlotPose, delayTime, 16);
OFFSET_ASSERT(utlSlotPose, unk14, 20);
OFFSET_ASSERT(utlSlotPose, duration, 28);
OFFSET_ASSERT(utlSlotPose, pTarget, 32);
OFFSET_ASSERT(utlSlotPose, startX, 40);
OFFSET_ASSERT(utlSlotPose, startY, 44);
OFFSET_ASSERT(utlSlotPose, startZ, 48);
OFFSET_ASSERT(utlSlotPose, rot, 56);
OFFSET_ASSERT(utlSlotPose, scale, 64);
OFFSET_ASSERT(utlSlotPose, fromX, 72);
OFFSET_ASSERT(utlSlotPose, fromY, 80);
OFFSET_ASSERT(utlSlotPose, toX, 84);
OFFSET_ASSERT(utlSlotPose, toY, 88);
OFFSET_ASSERT(utlSlotPose, baseX, 92);
OFFSET_ASSERT(utlSlotPose, baseY, 96);
OFFSET_ASSERT(utlSlotPose, unk60, 100);

#ifdef __cplusplus
extern "C" {
#endif
sub_F2F9C0_ret_t *utlSlotWorkCreate(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
void utlFreeBuffers(utlBufferSet *pBuffers);
void utlSlotInit(utlSlotInit_t *a0, u32 a1, s32 a2, s32 a3, s64 a4, s32 a5, bool a6);
void utlSlotAnimInit(utlSlotAnim *a0, s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5);
void utlSlotPoseInit(utlSlotPose *a0, s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5, f32 a6, f32 a7);
void utlSlotAnimInitEx(utlSlotAnim *a0, s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5, f32 a6, f32 a7);
extern s32 utlSlotTypeIndex[0] HIDDEN;
#ifdef __cplusplus
}
#endif
