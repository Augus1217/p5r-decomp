#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct gfdAnimControllerLoad_tag
{
    s64 pController;
    s64 pSource;
    s64 pNodes;
    s64 pSkeleton;
};
SIZE_ASSERT(gfdAnimControllerLoad_tag, 32);
OFFSET_ASSERT(gfdAnimControllerLoad_tag, pController, 0);
OFFSET_ASSERT(gfdAnimControllerLoad_tag, pSource, 8);
OFFSET_ASSERT(gfdAnimControllerLoad_tag, pNodes, 16);
OFFSET_ASSERT(gfdAnimControllerLoad_tag, pSkeleton, 24);

struct gfdAnimControllerNeckInfo_tag
{
    s64 pBase;
    s64 pMid;
    s64 pTop;
    s64 pTip;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 posW;
};
SIZE_ASSERT(gfdAnimControllerNeckInfo_tag, 48);
OFFSET_ASSERT(gfdAnimControllerNeckInfo_tag, pBase, 0);
OFFSET_ASSERT(gfdAnimControllerNeckInfo_tag, pMid, 8);
OFFSET_ASSERT(gfdAnimControllerNeckInfo_tag, pTop, 16);
OFFSET_ASSERT(gfdAnimControllerNeckInfo_tag, pTip, 24);
OFFSET_ASSERT(gfdAnimControllerNeckInfo_tag, posX, 32);
OFFSET_ASSERT(gfdAnimControllerNeckInfo_tag, posY, 36);
OFFSET_ASSERT(gfdAnimControllerNeckInfo_tag, posZ, 40);
OFFSET_ASSERT(gfdAnimControllerNeckInfo_tag, posW, 44);

struct gfdAnimControllerSlot_tag
{
    s16 sequence;
    s16 flags;
    f32 weight;
    f32 blendTime;
    f32 duration;
};
SIZE_ASSERT(gfdAnimControllerSlot_tag, 16);
OFFSET_ASSERT(gfdAnimControllerSlot_tag, sequence, 0);
OFFSET_ASSERT(gfdAnimControllerSlot_tag, flags, 2);
OFFSET_ASSERT(gfdAnimControllerSlot_tag, weight, 4);
OFFSET_ASSERT(gfdAnimControllerSlot_tag, blendTime, 8);
OFFSET_ASSERT(gfdAnimControllerSlot_tag, duration, 12);

struct gfdAnimControllerTrack_tag
{
    s16 type;
    u8 unk2[2];
    s32 flags;
    s32 number;
    gfdAnimControllerSlot_tag slot[4];
    s16 slotMask;
    s16 slotCurrent;
};
SIZE_ASSERT(gfdAnimControllerTrack_tag, 80);
OFFSET_ASSERT(gfdAnimControllerTrack_tag, type, 0);
OFFSET_ASSERT(gfdAnimControllerTrack_tag, unk2, 2);
OFFSET_ASSERT(gfdAnimControllerTrack_tag, flags, 4);
OFFSET_ASSERT(gfdAnimControllerTrack_tag, number, 8);
OFFSET_ASSERT(gfdAnimControllerTrack_tag, slot, 12);
OFFSET_ASSERT(gfdAnimControllerTrack_tag, slotMask, 76);
OFFSET_ASSERT(gfdAnimControllerTrack_tag, slotCurrent, 78);

struct gfdAnimController_tag
{
    s32 flags;
    u8 unk4[4];
    gfdAnimController_tag_8_t *interpolator;
    void *effector;
    gfdAnimControllerTrack_tag track[8];
    gfdAnimController_tag_298_t *baseArray;
    gfdAnimController_tag_2A0_t *additionalArray;
    gfdAnimController_tag_2A8_t *neck;
    void *bipedIK;
    gfdBoundingBox_tag boundingBox;
    s32 fadeVal;
    s32 active;
    u8 unk2d8[8];
};
SIZE_ASSERT(gfdAnimController_tag, 736);
OFFSET_ASSERT(gfdAnimController_tag, flags, 0);
OFFSET_ASSERT(gfdAnimController_tag, unk4, 4);
OFFSET_ASSERT(gfdAnimController_tag, interpolator, 8);
OFFSET_ASSERT(gfdAnimController_tag, effector, 16);
OFFSET_ASSERT(gfdAnimController_tag, track, 24);
OFFSET_ASSERT(gfdAnimController_tag, baseArray, 664);
OFFSET_ASSERT(gfdAnimController_tag, additionalArray, 672);
OFFSET_ASSERT(gfdAnimController_tag, neck, 680);
OFFSET_ASSERT(gfdAnimController_tag, bipedIK, 688);
OFFSET_ASSERT(gfdAnimController_tag, boundingBox, 696);
OFFSET_ASSERT(gfdAnimController_tag, fadeVal, 720);
OFFSET_ASSERT(gfdAnimController_tag, active, 724);
OFFSET_ASSERT(gfdAnimController_tag, unk2d8, 728);

struct gfdAnimController_tag_298_t
{
    u8 unk0[4];
    s32 stride;
    s32 num;
    u8 unkc[4];
    s64 pEntries;
    u8 unk18[8];
    s64 pReleaseCallback;
};
SIZE_ASSERT(gfdAnimController_tag_298_t, 40);
OFFSET_ASSERT(gfdAnimController_tag_298_t, unk0, 0);
OFFSET_ASSERT(gfdAnimController_tag_298_t, stride, 4);
OFFSET_ASSERT(gfdAnimController_tag_298_t, num, 8);
OFFSET_ASSERT(gfdAnimController_tag_298_t, unkc, 12);
OFFSET_ASSERT(gfdAnimController_tag_298_t, pEntries, 16);
OFFSET_ASSERT(gfdAnimController_tag_298_t, unk18, 24);
OFFSET_ASSERT(gfdAnimController_tag_298_t, pReleaseCallback, 32);

struct gfdAnimController_tag_2A0_t
{
    u8 unk0[4];
    s32 stride;
    s32 num;
    u8 unkc[4];
    s64 pEntries;
    u8 unk18[8];
    s64 pReleaseCallback;
};
SIZE_ASSERT(gfdAnimController_tag_2A0_t, 40);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, unk0, 0);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, stride, 4);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, num, 8);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, unkc, 12);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, pEntries, 16);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, unk18, 24);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, pReleaseCallback, 32);

struct gfdAnimController_tag_2A8_t
{
    s64 pAnimHead;
    s64 pAnimMid;
    s64 pAnimNeck;
    s64 pAnimTail;
    s32 poseX;
    s32 poseY;
    s32 poseZ;
    s32 poseW;
};
SIZE_ASSERT(gfdAnimController_tag_2A8_t, 48);
OFFSET_ASSERT(gfdAnimController_tag_2A8_t, pAnimHead, 0);
OFFSET_ASSERT(gfdAnimController_tag_2A8_t, pAnimMid, 8);
OFFSET_ASSERT(gfdAnimController_tag_2A8_t, pAnimNeck, 16);
OFFSET_ASSERT(gfdAnimController_tag_2A8_t, pAnimTail, 24);
OFFSET_ASSERT(gfdAnimController_tag_2A8_t, poseX, 32);
OFFSET_ASSERT(gfdAnimController_tag_2A8_t, poseY, 36);
OFFSET_ASSERT(gfdAnimController_tag_2A8_t, poseZ, 40);
OFFSET_ASSERT(gfdAnimController_tag_2A8_t, poseW, 44);

struct gfdAnimController_tag_8_t
{
    u8 unk0[40];
    gfdAnimController_tag_8_t_28_t *unk28;
    u8 unk30[976];
    s32 seqMask;
    u8 pad_404[4];
};
SIZE_ASSERT(gfdAnimController_tag_8_t, 1032);
OFFSET_ASSERT(gfdAnimController_tag_8_t, unk0, 0);
OFFSET_ASSERT(gfdAnimController_tag_8_t, unk28, 40);
OFFSET_ASSERT(gfdAnimController_tag_8_t, unk30, 48);
OFFSET_ASSERT(gfdAnimController_tag_8_t, seqMask, 1024);

struct gfdAnimController_tag_8_t_28_t
{
    u8 unk0[3];
    u8 unk3;
    u8 unk4[36];
    gfdAnimController_tag_8_t_28_t_28_t *unk28;
};
SIZE_ASSERT(gfdAnimController_tag_8_t_28_t, 48);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t, unk0, 0);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t, unk3, 3);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t, unk4, 4);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t, unk28, 40);

struct gfdAnimController_tag_8_t_28_t_28_t
{
    u8 unk0[20];
    f32 unk14;
};
SIZE_ASSERT(gfdAnimController_tag_8_t_28_t_28_t, 24);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t_28_t, unk0, 0);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t_28_t, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
void gfdAnimControllerRelease(gfdAnimController_tag *pAnimCtrl);
gfdAnimController_tag *gfdAnimControllerClone(gfdAnimController_tag *a0);
void gfdAnimControllerSetAnimation(gfdAnimController_tag *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags);
void gfdAnimControllerClearAnimation(gfdAnimController_tag *pAnimCtrl, u32 track, f32 blend);
void gfdAnimControllerSetAnimationInside(gfdAnimController_tag *pAnimCtrl, u32 track, void *pAnimation, long double blend, long double weight, u32 flags, u32 type);
void gfdAnimControllerSetAdditionalAnimation(gfdAnimController_tag *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags);
s64 gfdAnimControllerGetActiveSequence(gfdAnimController_tag *controller, u32 track);
u32 gfdAnimControllerGetAnimationNumber(gfdAnimController_tag *pAnimCtrl, u32 track);
void gfdAnimControllerUpdate(gfdAnimController_tag *pAnimCtrl, f32 deltaTime);
char gfdAnimControllerGetBoundingBox(gfdAnimController_tag *pAnimCtrl, gfdBoundingBox_tag *pOut);
void gfdAnimControllerSetSpeed(gfdAnimController_tag *pAnimCtrl, u32 track, f32 speed);
f32 gfdAnimControllerGetPlaybackRate(gfdAnimController_tag *a0, u64 a1);
void gfdAnimControllerSetTrackWeight(gfdAnimController_tag *ctl, u32 track, f32 value);
f32 gfdAnimControllerGetTrackWeight(gfdAnimController_tag *ctl, u32 track);
void gfdAnimControllerSetCurrentTime(gfdAnimController_tag *pAnimCtrl, u32 track, f32 time);
f32 gfdAnimControllerRefreshTrack(gfdAnimController_tag *ctl, u32 track);
f32 gfdAnimControllerGetDuration(gfdAnimController_tag *pAnimCtrl, u32 track);
void gfdAnimControllerSetLoop(gfdAnimController_tag *pAnimCtrl, u32 track, char b);
s64 gfdAnimControllerResume(gfdAnimController_tag *a0);
s64 gfdAnimControllerPause(gfdAnimController_tag *a0);
char gfdAnimControllerCheckActive(gfdAnimController_tag *pAnimCtrl, u32 track);
s64 gfdAnimControllerCheckLoop(gfdAnimController_tag *a1, u32 a1_);
bool gfdAnimControllerCheckEnd(gfdAnimController_tag *a0, u32 a1);
char gfdAnimControllerCheckPause(gfdAnimController_tag *pAnimCtrl);
char gfdAnimControllerCheckBlend(gfdAnimController_tag *pAnimCtrl, u32 track);
s32 gfdAnimControllerGetBaseAnimationCount(gfdAnimController_tag *pAnimCtrl);
s64 gfdAnimControllerGetAdditionalAnimationCount(gfdAnimController_tag *a0);
s64 gfdAnimControllerSetInterpolator(gfdAnimController_tag *a0, gfdAnimInterpolator_tag *a1);
gfdAnimInterpolator_tag *gfdAnimControllerGetInterpolator(gfdAnimController_tag *pAnimCtrl);
void gfdAnimControllerSetEffector(gfdAnimController_tag *pAnimCtrl, gfdAnimEffector_tag *pAnimEffector);
gfdAnimEffector_tag *gfdAnimControllerGetEffector(gfdAnimController_tag *pAnimCtrl);
char gfdAnimControllerCheckTranslation(gfdAnimController_tag *pAnimCtrl);
char gfdAnimControllerGetTranslation(gfdAnimController_tag *pAnimCtrl, long double deltaTime, _VmathVector3 *pTranslate, _VmathQuat *pRotate);
char gfdAnimControllerGetBlendingTranslation(gfdAnimController_tag *pAnimCtrl, f32 deltaTime, _VmathVector3 *pTranslate, _VmathQuat *pRotate);
char gfdAnimControllerCheckExistAnimation(gfdAnimController_tag *pAnimCtrl, u32 anim);
f32 gfdAnimControllerGetBaseAnimationTime(gfdAnimController_tag *a1, u32 a1_);
gfdItemArray_tag *gfdAnimControllerReleaseBaseRange(gfdAnimController_tag *a1, s32 a1_, s32 a3);
gfdItemArray_tag *gfdAnimControllerReleaseBaseRangeAsync(gfdAnimController_tag *a1, s32 a1_, s32 a3);
gfdItemArray_tag *gfdAnimControllerReleaseAdditionalRange(gfdAnimController_tag *a1, s32 a1_, s32 a3);
gfdItemArray_tag *gfdAnimControllerReleaseAdditionalRangeAsync(gfdAnimController_tag *a1, s32 a1_, s32 a3);
s64 gfdAnimControllerSetNeck(gfdAnimController_tag *a1, gfdAnimControllerNeckInfo_tag *a1_);
s64 gfdMeshCreateAnimInterpolator(s64 a1);
s64 gfdAnimControllerLoadStream(gfdAnimControllerLoad_tag *a0);
s64 gfdAnimControllerCreateStreamAsync(s64 a1, s64 a1_);
s64 gfdAnimControllerCreateFileAsync(s64 a1);
s64 gfdAnimControllerLoadJob(gfdJobWork_tag *a0);
bool gfdAnimControllerIsReady(gfdMesh_tag *a0);
void gfdAnimControllerStreamRead(gfdStream_tag *a1, gfdAnimController_tag *a1_, s64 a3);
s32 gfdAnimControllerStreamWrite(gfdStream_tag *pStream, gfdAnimController_tag *pAnimCtrl);
#ifdef __cplusplus
}
#endif
