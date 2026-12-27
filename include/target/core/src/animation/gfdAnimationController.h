#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x20.
typedef struct gfdAnimControllerLoad_tag
{
    s64 pController; ///< 0x0
    s64 pSource; ///< 0x8
    s64 pNodes; ///< 0x10
    s64 pSkeleton; ///< 0x18
} gfdAnimControllerLoad;
SIZE_ASSERT(gfdAnimControllerLoad, 32);
OFFSET_ASSERT(gfdAnimControllerLoad, pController, 0);
OFFSET_ASSERT(gfdAnimControllerLoad, pSource, 8);
OFFSET_ASSERT(gfdAnimControllerLoad, pNodes, 16);
OFFSET_ASSERT(gfdAnimControllerLoad, pSkeleton, 24);

/// Size 0x30.
typedef struct gfdAnimControllerNeckInfo_tag
{
    s64 pBase; ///< 0x0
    s64 pMid; ///< 0x8
    s64 pTop; ///< 0x10
    s64 pTip; ///< 0x18
    s32 posX; ///< 0x20
    s32 posY; ///< 0x24
    s32 posZ; ///< 0x28
    s32 posW; ///< 0x2C
} gfdAnimControllerNeckInfo;
SIZE_ASSERT(gfdAnimControllerNeckInfo, 48);
OFFSET_ASSERT(gfdAnimControllerNeckInfo, pBase, 0);
OFFSET_ASSERT(gfdAnimControllerNeckInfo, pMid, 8);
OFFSET_ASSERT(gfdAnimControllerNeckInfo, pTop, 16);
OFFSET_ASSERT(gfdAnimControllerNeckInfo, pTip, 24);
OFFSET_ASSERT(gfdAnimControllerNeckInfo, posX, 32);
OFFSET_ASSERT(gfdAnimControllerNeckInfo, posY, 36);
OFFSET_ASSERT(gfdAnimControllerNeckInfo, posZ, 40);
OFFSET_ASSERT(gfdAnimControllerNeckInfo, posW, 44);

/// Size 0x8.
typedef struct gfdAnimControllerNodeLink_tag
{
    s64 pNode; ///< 0x0
} gfdAnimControllerNodeLink;
SIZE_ASSERT(gfdAnimControllerNodeLink, 8);
OFFSET_ASSERT(gfdAnimControllerNodeLink, pNode, 0);

/// Size 0x10.
typedef struct gfdAnimControllerSlot_tag
{
    s16 sequence; ///< 0x0
    s16 flags; ///< 0x2
    f32 weight; ///< 0x4
    f32 blendTime; ///< 0x8
    f32 duration; ///< 0xC
} gfdAnimControllerSlot;
SIZE_ASSERT(gfdAnimControllerSlot, 16);
OFFSET_ASSERT(gfdAnimControllerSlot, sequence, 0);
OFFSET_ASSERT(gfdAnimControllerSlot, flags, 2);
OFFSET_ASSERT(gfdAnimControllerSlot, weight, 4);
OFFSET_ASSERT(gfdAnimControllerSlot, blendTime, 8);
OFFSET_ASSERT(gfdAnimControllerSlot, duration, 12);

/// Size 0x50.
typedef struct gfdAnimControllerTrack_tag
{
    s16 type; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 flags; ///< 0x4
    s32 number; ///< 0x8
    gfdAnimControllerSlot slot[4]; ///< 0xC
    s16 slotMask; ///< 0x4C
    s16 slotCurrent; ///< 0x4E
} gfdAnimControllerTrack;
SIZE_ASSERT(gfdAnimControllerTrack, 80);
OFFSET_ASSERT(gfdAnimControllerTrack, type, 0);
OFFSET_ASSERT(gfdAnimControllerTrack, unk2, 2);
OFFSET_ASSERT(gfdAnimControllerTrack, flags, 4);
OFFSET_ASSERT(gfdAnimControllerTrack, number, 8);
OFFSET_ASSERT(gfdAnimControllerTrack, slot, 12);
OFFSET_ASSERT(gfdAnimControllerTrack, slotMask, 76);
OFFSET_ASSERT(gfdAnimControllerTrack, slotCurrent, 78);

/// Size 0x2E0.
typedef struct gfdAnimController_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    gfdAnimController_tag_8_t *interpolator; ///< 0x8
    void *effector; ///< 0x10
    gfdAnimControllerTrack track[8]; ///< 0x18
    gfdAnimController_tag_298_t *baseArray; ///< 0x298
    gfdAnimController_tag_2A0_t *additionalArray; ///< 0x2A0
    gfdAnimController_tag_2A8_t *neck; ///< 0x2A8
    void *bipedIK; ///< 0x2B0
    gfdBoundingBox boundingBox; ///< 0x2B8
    s32 fadeVal; ///< 0x2D0
    s32 active; ///< 0x2D4
    u8 unk2d8[8]; ///< 0x2D8
} gfdAnimController;
SIZE_ASSERT(gfdAnimController, 736);
OFFSET_ASSERT(gfdAnimController, flags, 0);
OFFSET_ASSERT(gfdAnimController, unk4, 4);
OFFSET_ASSERT(gfdAnimController, interpolator, 8);
OFFSET_ASSERT(gfdAnimController, effector, 16);
OFFSET_ASSERT(gfdAnimController, track, 24);
OFFSET_ASSERT(gfdAnimController, baseArray, 664);
OFFSET_ASSERT(gfdAnimController, additionalArray, 672);
OFFSET_ASSERT(gfdAnimController, neck, 680);
OFFSET_ASSERT(gfdAnimController, bipedIK, 688);
OFFSET_ASSERT(gfdAnimController, boundingBox, 696);
OFFSET_ASSERT(gfdAnimController, fadeVal, 720);
OFFSET_ASSERT(gfdAnimController, active, 724);
OFFSET_ASSERT(gfdAnimController, unk2d8, 728);

/// Size 0x28.
struct gfdAnimController_tag_298_t
{
    u8 unk0[4]; ///< 0x0
    s32 stride; ///< 0x4
    s32 num; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pEntries; ///< 0x10
    u8 unk18[8]; ///< 0x18
    void *pReleaseCallback; ///< 0x20
};
SIZE_ASSERT(gfdAnimController_tag_298_t, 40);
OFFSET_ASSERT(gfdAnimController_tag_298_t, unk0, 0);
OFFSET_ASSERT(gfdAnimController_tag_298_t, stride, 4);
OFFSET_ASSERT(gfdAnimController_tag_298_t, num, 8);
OFFSET_ASSERT(gfdAnimController_tag_298_t, unkc, 12);
OFFSET_ASSERT(gfdAnimController_tag_298_t, pEntries, 16);
OFFSET_ASSERT(gfdAnimController_tag_298_t, unk18, 24);
OFFSET_ASSERT(gfdAnimController_tag_298_t, pReleaseCallback, 32);

/// Size 0x28.
struct gfdAnimController_tag_2A0_t
{
    u8 unk0[4]; ///< 0x0
    s32 stride; ///< 0x4
    s32 num; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pEntries; ///< 0x10
    u8 unk18[8]; ///< 0x18
    void *pReleaseCallback; ///< 0x20
};
SIZE_ASSERT(gfdAnimController_tag_2A0_t, 40);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, unk0, 0);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, stride, 4);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, num, 8);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, unkc, 12);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, pEntries, 16);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, unk18, 24);
OFFSET_ASSERT(gfdAnimController_tag_2A0_t, pReleaseCallback, 32);

/// Size 0x30.
struct gfdAnimController_tag_2A8_t
{
    gfdAnimation *pAnimHead; ///< 0x0
    gfdAnimation *pAnimMid; ///< 0x8
    gfdAnimation *pAnimNeck; ///< 0x10
    gfdAnimation *pAnimTail; ///< 0x18
    s32 poseX; ///< 0x20
    s32 poseY; ///< 0x24
    s32 poseZ; ///< 0x28
    s32 poseW; ///< 0x2C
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

/// Size 0x408.
struct gfdAnimController_tag_8_t
{
    u8 unk0[8]; ///< 0x0
    gfdAnimControllerNodeLink nodeLink; ///< 0x8
    u8 unk10[24]; ///< 0x10
    gfdAnimController_tag_8_t_28_t *unk28; ///< 0x28
    u8 unk30[976]; ///< 0x30
    s32 seqMask; ///< 0x400
    u8 pad_404[4]; ///< 0x404
};
SIZE_ASSERT(gfdAnimController_tag_8_t, 1032);
OFFSET_ASSERT(gfdAnimController_tag_8_t, unk0, 0);
OFFSET_ASSERT(gfdAnimController_tag_8_t, nodeLink, 8);
OFFSET_ASSERT(gfdAnimController_tag_8_t, unk10, 16);
OFFSET_ASSERT(gfdAnimController_tag_8_t, unk28, 40);
OFFSET_ASSERT(gfdAnimController_tag_8_t, unk30, 48);
OFFSET_ASSERT(gfdAnimController_tag_8_t, seqMask, 1024);

/// Size 0x30.
struct gfdAnimController_tag_8_t_28_t
{
    u8 unk0[3]; ///< 0x0
    u8 unk3; ///< 0x3
    u8 unk4[36]; ///< 0x4
    gfdAnimController_tag_8_t_28_t_28_t *unk28; ///< 0x28
};
SIZE_ASSERT(gfdAnimController_tag_8_t_28_t, 48);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t, unk0, 0);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t, unk3, 3);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t, unk4, 4);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t, unk28, 40);

/// Size 0x18.
struct gfdAnimController_tag_8_t_28_t_28_t
{
    u8 unk0[20]; ///< 0x0
    f32 unk14; ///< 0x14
};
SIZE_ASSERT(gfdAnimController_tag_8_t_28_t_28_t, 24);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t_28_t, unk0, 0);
OFFSET_ASSERT(gfdAnimController_tag_8_t_28_t_28_t, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
void gfdAnimControllerRelease(gfdAnimController *pAnimCtrl);
gfdAnimController *gfdAnimControllerClone(gfdAnimController *a0);
void gfdAnimControllerSetAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags);
void gfdAnimControllerClearAnimation(gfdAnimController *pAnimCtrl, u32 track, f32 blend);
void gfdAnimControllerSetAnimationInside(gfdAnimController *pAnimCtrl, u32 track, gfdAnimation *pAnimation, f32 blend, f32 weight, u32 flags, u32 type);
void gfdAnimControllerSetAdditionalAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags);
s64 gfdAnimControllerGetActiveSequence(gfdAnimController *controller, u32 track);
u32 gfdAnimControllerGetAnimationNumber(gfdAnimController *pAnimCtrl, u32 track);
void gfdAnimControllerUpdate(gfdAnimController *pAnimCtrl, f32 deltaTime);
char gfdAnimControllerGetBoundingBox(gfdAnimController *pAnimCtrl, gfdBoundingBox *pOut);
void gfdAnimControllerSetSpeed(gfdAnimController *pAnimCtrl, u32 track, f32 speed);
f32 gfdAnimControllerGetPlaybackRate(gfdAnimController *a0, u64 a1);
void gfdAnimControllerSetTrackWeight(gfdAnimController *ctl, u32 track, f32 value);
f32 gfdAnimControllerGetTrackWeight(gfdAnimController *ctl, u32 track);
void gfdAnimControllerSetCurrentTime(gfdAnimController *pAnimCtrl, u32 track, f32 time);
f32 gfdAnimControllerRefreshTrack(gfdAnimController *ctl, u32 track);
f32 gfdAnimControllerGetDuration(gfdAnimController *pAnimCtrl, u32 track);
void gfdAnimControllerSetLoop(gfdAnimController *pAnimCtrl, u32 track, char b);
s64 gfdAnimControllerResume(gfdAnimController *a0);
s64 gfdAnimControllerPause(gfdAnimController *a0);
char gfdAnimControllerCheckActive(gfdAnimController *pAnimCtrl, u32 track);
s64 gfdAnimControllerCheckLoop(gfdAnimController *a1, u32 a2);
bool gfdAnimControllerCheckEnd(gfdAnimController *pAnimCtrl, u32 trackIndex);
s32 gfdAnimControllerCheckPause(gfdAnimController *pAnimCtrl);
char gfdAnimControllerCheckBlend(gfdAnimController *pAnimCtrl, u32 track);
s32 gfdAnimControllerGetBaseAnimationCount(gfdAnimController *pAnimCtrl);
s32 gfdAnimControllerGetAdditionalAnimationCount(gfdAnimController *pAnimCtrl);
s64 gfdAnimControllerSetInterpolator(gfdAnimController *a0, gfdAnimInterpolator *a1);
gfdAnimInterpolator *gfdAnimControllerGetInterpolator(gfdAnimController *pAnimCtrl);
void gfdAnimControllerSetEffector(gfdAnimController *pAnimCtrl, gfdAnimEffector *pAnimEffector);
gfdAnimEffector *gfdAnimControllerGetEffector(gfdAnimController *pAnimCtrl);
char gfdAnimControllerCheckTranslation(gfdAnimController *pAnimCtrl);
char gfdAnimControllerGetTranslation(gfdAnimController *pAnimCtrl, long double deltaTime, _VmathVector3 *pTranslate, _VmathQuat *pRotate);
char gfdAnimControllerGetBlendingTranslation(gfdAnimController *pAnimCtrl, f32 deltaTime, _VmathVector3 *pTranslate, _VmathQuat *pRotate);
char gfdAnimControllerCheckExistAnimation(gfdAnimController *pAnimCtrl, u32 anim);
f32 gfdAnimControllerGetBaseAnimationTime(gfdAnimController *pAnimCtrl, u32 index);
void gfdAnimControllerReleaseBaseRange(gfdAnimController *pAnimCtrl, s32 first, s32 last);
gfdItemArray *gfdAnimControllerReleaseBaseRangeAsync(gfdAnimController *a1, s32 a2, s32 a3);
gfdItemArray *gfdAnimControllerReleaseAdditionalRange(gfdAnimController *a1, s32 a2, s32 a3);
gfdItemArray *gfdAnimControllerReleaseAdditionalRangeAsync(gfdAnimController *a1, s32 a2, s32 a3);
s64 gfdAnimControllerSetNeck(gfdAnimController *a1, gfdAnimControllerNeckInfo *a2);
gfdAnimController *gfdMeshCreateAnimInterpolator(gfdStream *pStream);
s64 gfdAnimControllerLoadStream(gfdAnimControllerLoad *a0) HIDDEN;
s64 gfdAnimControllerCreateStreamAsync(s64 a1, s64 a2);
s64 gfdAnimControllerCreateFileAsync(s64 a1);
s64 gfdAnimControllerLoadJob(gfdJobWork *a0) HIDDEN;
bool gfdAnimControllerIsReady(gfdMesh *pMesh);
void gfdAnimControllerStreamRead(gfdStream *a1, gfdAnimController *a2, s64 a3);
s32 gfdAnimControllerStreamWrite(gfdStream *pStream, gfdAnimController *pAnimCtrl);
extern void(*gfdItemArrayDefaultCallback)(gfdAnimation *) HIDDEN;
extern void(*gfdAnimControllerSyncReleaseCallback)(s64) HIDDEN;
extern s64(*gfdAnimControllerAsyncReleaseCallback)(gfdMesh *) HIDDEN;
#ifdef __cplusplus
}
#endif
