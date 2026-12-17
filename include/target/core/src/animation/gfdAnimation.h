#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "target/core/src/utility/gfdName.h"

struct gfdAnimSequence_tag
{
    s32 flags;
    f32 currentTime;
    void *pAnimation;
    s32 type;
    f32 weight;
    f32 frequency;
    u8 unk1c[4];
};
SIZE_ASSERT(gfdAnimSequence_tag, 32);
OFFSET_ASSERT(gfdAnimSequence_tag, flags, 0);
OFFSET_ASSERT(gfdAnimSequence_tag, currentTime, 4);
OFFSET_ASSERT(gfdAnimSequence_tag, pAnimation, 8);
OFFSET_ASSERT(gfdAnimSequence_tag, type, 16);
OFFSET_ASSERT(gfdAnimSequence_tag, weight, 20);
OFFSET_ASSERT(gfdAnimSequence_tag, frequency, 24);
OFFSET_ASSERT(gfdAnimSequence_tag, unk1c, 28);

struct gfdAnimInterpolator_tag
{
    gfdAnimSequence_tag sequence[32];
    s32 sequenceMask;
    s32 numNodes;
    void *baseNodes;
    gfdAnimInterpolator_tag_410_t *keyNodes;
    s32 numMaterials;
    u8 unk41c[4];
    void *baseMaterials;
    gfdAnimInterpolator_tag_428_t *keyMaterials;
    s32 numShapes;
    u8 unk434[4];
    void *baseShapes;
    gfdAnimInterpolator_tag_440_t *keyShapes;
    s32 numCameras;
    u8 unk44c[4];
    void *baseCameras;
    gfdAnimInterpolator_tag_458_t *keyCameras;
    s32 numLights;
    u8 unk464[4];
    gfdAnimInterpolator_tag_468_t *baseLights;
    void *keyLights;
    gfdReference_tag ref;
    s32 dirty;
};
SIZE_ASSERT(gfdAnimInterpolator_tag, 1152);
OFFSET_ASSERT(gfdAnimInterpolator_tag, sequence, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag, sequenceMask, 1024);
OFFSET_ASSERT(gfdAnimInterpolator_tag, numNodes, 1028);
OFFSET_ASSERT(gfdAnimInterpolator_tag, baseNodes, 1032);
OFFSET_ASSERT(gfdAnimInterpolator_tag, keyNodes, 1040);
OFFSET_ASSERT(gfdAnimInterpolator_tag, numMaterials, 1048);
OFFSET_ASSERT(gfdAnimInterpolator_tag, unk41c, 1052);
OFFSET_ASSERT(gfdAnimInterpolator_tag, baseMaterials, 1056);
OFFSET_ASSERT(gfdAnimInterpolator_tag, keyMaterials, 1064);
OFFSET_ASSERT(gfdAnimInterpolator_tag, numShapes, 1072);
OFFSET_ASSERT(gfdAnimInterpolator_tag, unk434, 1076);
OFFSET_ASSERT(gfdAnimInterpolator_tag, baseShapes, 1080);
OFFSET_ASSERT(gfdAnimInterpolator_tag, keyShapes, 1088);
OFFSET_ASSERT(gfdAnimInterpolator_tag, numCameras, 1096);
OFFSET_ASSERT(gfdAnimInterpolator_tag, unk44c, 1100);
OFFSET_ASSERT(gfdAnimInterpolator_tag, baseCameras, 1104);
OFFSET_ASSERT(gfdAnimInterpolator_tag, keyCameras, 1112);
OFFSET_ASSERT(gfdAnimInterpolator_tag, numLights, 1120);
OFFSET_ASSERT(gfdAnimInterpolator_tag, unk464, 1124);
OFFSET_ASSERT(gfdAnimInterpolator_tag, baseLights, 1128);
OFFSET_ASSERT(gfdAnimInterpolator_tag, keyLights, 1136);
OFFSET_ASSERT(gfdAnimInterpolator_tag, ref, 1144);
OFFSET_ASSERT(gfdAnimInterpolator_tag, dirty, 1148);

struct gfdAnimInterpolator_tag_410_t
{
    u8 unk0[48];
    s32 unk30;
};
SIZE_ASSERT(gfdAnimInterpolator_tag_410_t, 52);
OFFSET_ASSERT(gfdAnimInterpolator_tag_410_t, unk0, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag_410_t, unk30, 48);

struct gfdAnimInterpolator_tag_428_t
{
    s32 materialData;
    u8 unk4[124];
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8c;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9c;
    s32 unka0;
    s32 unka4;
    s32 unka8;
    u8 unkac[16];
    s32 unkbc;
    s32 unkc0;
    f32 unkc4;
    f32 unkc8;
    f32 unkcc;
    f32 unkd0;
    f32 unkd4;
    s32 unkd8;
    s32 unkdc;
    s32 unke0;
    s32 unke4;
    f32 unke8;
    f32 unkec;
    f32 unkf0;
    f32 unkf4;
    f32 unkf8;
};
SIZE_ASSERT(gfdAnimInterpolator_tag_428_t, 252);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, materialData, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unk4, 4);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unk80, 128);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unk84, 132);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unk88, 136);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unk8c, 140);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unk90, 144);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unk94, 148);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unk98, 152);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unk9c, 156);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unka0, 160);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unka4, 164);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unka8, 168);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkac, 172);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkbc, 188);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkc0, 192);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkc4, 196);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkc8, 200);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkcc, 204);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkd0, 208);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkd4, 212);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkd8, 216);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkdc, 220);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unke0, 224);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unke4, 228);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unke8, 232);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkec, 236);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkf0, 240);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkf4, 244);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unkf8, 248);

struct gfdAnimInterpolator_tag_440_t
{
    u8 unk0[20];
    s32 unk14;
};
SIZE_ASSERT(gfdAnimInterpolator_tag_440_t, 24);
OFFSET_ASSERT(gfdAnimInterpolator_tag_440_t, unk0, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag_440_t, unk14, 20);

struct gfdAnimInterpolator_tag_458_t
{
    u8 unk0[16];
    s32 unk10;
    f32 unk14;
    f32 unk18;
};
SIZE_ASSERT(gfdAnimInterpolator_tag_458_t, 28);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, unk0, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, unk10, 16);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, unk14, 20);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, unk18, 24);

struct gfdAnimInterpolator_tag_468_t
{
    s32 lightBase;
    s32 unk4;
    u8 unk8[4];
    s32 unkc;
};
SIZE_ASSERT(gfdAnimInterpolator_tag_468_t, 16);
OFFSET_ASSERT(gfdAnimInterpolator_tag_468_t, lightBase, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag_468_t, unk4, 4);
OFFSET_ASSERT(gfdAnimInterpolator_tag_468_t, unk8, 8);
OFFSET_ASSERT(gfdAnimInterpolator_tag_468_t, unkc, 12);

struct gfdAnimationJoint_tag
{
    s16 type;
    u8 unk2[6];
    s64 id;
    gfdName_tag name;
    s32 numKeyLists;
    u8 unk2c[4];
    gfdAnimationJoint_tag_30_t *keyLists;
};
SIZE_ASSERT(gfdAnimationJoint_tag, 56);
OFFSET_ASSERT(gfdAnimationJoint_tag, type, 0);
OFFSET_ASSERT(gfdAnimationJoint_tag, unk2, 2);
OFFSET_ASSERT(gfdAnimationJoint_tag, id, 8);
OFFSET_ASSERT(gfdAnimationJoint_tag, name, 16);
OFFSET_ASSERT(gfdAnimationJoint_tag, numKeyLists, 40);
OFFSET_ASSERT(gfdAnimationJoint_tag, unk2c, 44);
OFFSET_ASSERT(gfdAnimationJoint_tag, keyLists, 48);

struct gfdAnimationJoint_tag_30_t
{
    s32 value;
};
SIZE_ASSERT(gfdAnimationJoint_tag_30_t, 4);
OFFSET_ASSERT(gfdAnimationJoint_tag_30_t, value, 0);

struct gfdAnimation_tag
{
    s32 flags;
    f32 duration;
    s32 numJoints;
    u8 unkc[4];
    void *joints;
    gfdAnimation_tag_18_t *effect;
    gfdAnimation_tag_20_t *neck;
    void *boundingBox;
    void *translation;
    f32 frequency;
    gfdReference_tag ref;
};
SIZE_ASSERT(gfdAnimation_tag, 64);
OFFSET_ASSERT(gfdAnimation_tag, flags, 0);
OFFSET_ASSERT(gfdAnimation_tag, duration, 4);
OFFSET_ASSERT(gfdAnimation_tag, numJoints, 8);
OFFSET_ASSERT(gfdAnimation_tag, unkc, 12);
OFFSET_ASSERT(gfdAnimation_tag, joints, 16);
OFFSET_ASSERT(gfdAnimation_tag, effect, 24);
OFFSET_ASSERT(gfdAnimation_tag, neck, 32);
OFFSET_ASSERT(gfdAnimation_tag, boundingBox, 40);
OFFSET_ASSERT(gfdAnimation_tag, translation, 48);
OFFSET_ASSERT(gfdAnimation_tag, frequency, 56);
OFFSET_ASSERT(gfdAnimation_tag, ref, 60);

struct gfdAnimation_tag_18_t
{
    s64 pItemArray;
};
SIZE_ASSERT(gfdAnimation_tag_18_t, 8);
OFFSET_ASSERT(gfdAnimation_tag_18_t, pItemArray, 0);

struct gfdAnimation_tag_20_t
{
    u8 unk0[8];
    s64 pBaseAnim;
    s64 pChildAnim;
    s64 pNextAnim;
};
SIZE_ASSERT(gfdAnimation_tag_20_t, 32);
OFFSET_ASSERT(gfdAnimation_tag_20_t, unk0, 0);
OFFSET_ASSERT(gfdAnimation_tag_20_t, pBaseAnim, 8);
OFFSET_ASSERT(gfdAnimation_tag_20_t, pChildAnim, 16);
OFFSET_ASSERT(gfdAnimation_tag_20_t, pNextAnim, 24);

#ifdef __cplusplus
extern "C" {
#endif
void gfdAnimationReleaseDelayed(s64 a1);
void gfdAnimationRelease(gfdAnimation_tag *pAnimation);
s64 gfdAnimationReleaseDelayedAsync(gfdMesh_tag *a0);
void gfdAnimationDestroy(gfdAnimation_tag *pAnimation);
void gfdAnimationDeleteJoint(gfdAnimation_tag *pAnimation, s32 index);
gfdAnimationJoint_tag *gfdAnimationGetJoint(gfdAnimation_tag *pAnimation, s32 index);
s64 gfdAnimationStreamRead(gfdStream_tag *a0, u64 a1);
s64 gfdAnimationReadStream(gfdStream_tag *a1);
s32 gfdAnimationStreamWrite(gfdStream_tag *pStream, gfdAnimation_tag *pAnimation);
gfdAnimInterpolator_tag *gfdAnimationNewJoint(u32 *a0);
void gfdAnimInterpolatorRelease(gfdAnimInterpolator_tag *pAnimInterp);
gfdAnimInterpolator_tag *gfdAnimationCloneInterpolator(gfdAnimInterpolator_tag *a0);
void gfdAnimInterpolatorDeactivateAnimation(gfdAnimInterpolator_tag *pAnimInterp, u32 seqNo);
void gfdAnimInterpolatorActivateAnimation(gfdAnimInterpolator_tag *pAnimInterp, u32 seqNo, gfdAnimation_tag *pAnimation, f32 frequency, u32 type, f32 weight, char loop);
s64 gfdAnimationInterpolate(gfdAnimInterpolator_tag *result, gfdAnimInterpolator_tag *a1, gfdAnimInterpolator_tag *a3, long double a4);
void gfdAnimInterpolatorUpdate(gfdAnimInterpolator_tag *pAnimInterp, long double deltaTime, u32 updateTypes);
void gfdAnimInterpolatorSetCurrentTime(gfdAnimInterpolator_tag *pAnimInterp, u32 seqNo, f32 time);
f32 gfdAnimationGetSequenceTime(s64 a1, s64 a1_);
void gfdAnimInterpolatorSetSequenceWeight(gfdAnimInterpolator_tag *pAnimInterp, u32 seqNo, f32 value);
f32 gfdAnimInterpolatorGetSequenceWeight(gfdAnimInterpolator_tag *pAnimInterp, u32 seqNo);
f32 gfdAnimInterpolatorGetDuration(gfdAnimInterpolator_tag *pAnimInterp, u32 seqNo);
void gfdAnimInterpolatorResume(gfdAnimInterpolator_tag *pAnimInterp, u32 seqNo);
void gfdAnimInterpolatorPause(gfdAnimInterpolator_tag *pAnimInterp, u32 seqNo);
#ifdef __cplusplus
}
#endif
