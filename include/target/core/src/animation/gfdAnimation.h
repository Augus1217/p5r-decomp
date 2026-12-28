#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x20.
typedef struct gfdAnimSequence_tag
{
    s32 flags; ///< 0x0
    f32 currentTime; ///< 0x4
    void *pAnimation; ///< 0x8
    s32 type; ///< 0x10
    f32 weight; ///< 0x14
    f32 frequency; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gfdAnimSequence;
SIZE_ASSERT(gfdAnimSequence, 32);
OFFSET_ASSERT(gfdAnimSequence, flags, 0);
OFFSET_ASSERT(gfdAnimSequence, currentTime, 4);
OFFSET_ASSERT(gfdAnimSequence, pAnimation, 8);
OFFSET_ASSERT(gfdAnimSequence, type, 16);
OFFSET_ASSERT(gfdAnimSequence, weight, 20);
OFFSET_ASSERT(gfdAnimSequence, frequency, 24);
OFFSET_ASSERT(gfdAnimSequence, unk1c, 28);

/// Size 0x480.
typedef struct gfdAnimInterpolator_tag
{
    gfdAnimSequence sequence[32]; ///< 0x0
    s32 sequenceMask; ///< 0x400
    s32 numNodes; ///< 0x404
    void *baseNodes; ///< 0x408
    gfdAnimInterpolator_tag_410_t *keyNodes; ///< 0x410
    s32 numMaterials; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    void *baseMaterials; ///< 0x420
    gfdAnimInterpolator_tag_428_t *keyMaterials; ///< 0x428
    s32 numShapes; ///< 0x430
    u8 unk434[4]; ///< 0x434
    void *baseShapes; ///< 0x438
    gfdAnimInterpolator_tag_440_t *keyShapes; ///< 0x440
    s32 numCameras; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    void *baseCameras; ///< 0x450
    gfdAnimInterpolator_tag_458_t *keyCameras; ///< 0x458
    s32 numLights; ///< 0x460
    u8 unk464[4]; ///< 0x464
    gfdAnimInterpolator_tag_468_t *baseLights; ///< 0x468
    void *keyLights; ///< 0x470
    gfdReference ref; ///< 0x478
    s32 dirty; ///< 0x47C
} gfdAnimInterpolator;
SIZE_ASSERT(gfdAnimInterpolator, 1152);
OFFSET_ASSERT(gfdAnimInterpolator, sequence, 0);
OFFSET_ASSERT(gfdAnimInterpolator, sequenceMask, 1024);
OFFSET_ASSERT(gfdAnimInterpolator, numNodes, 1028);
OFFSET_ASSERT(gfdAnimInterpolator, baseNodes, 1032);
OFFSET_ASSERT(gfdAnimInterpolator, keyNodes, 1040);
OFFSET_ASSERT(gfdAnimInterpolator, numMaterials, 1048);
OFFSET_ASSERT(gfdAnimInterpolator, unk41c, 1052);
OFFSET_ASSERT(gfdAnimInterpolator, baseMaterials, 1056);
OFFSET_ASSERT(gfdAnimInterpolator, keyMaterials, 1064);
OFFSET_ASSERT(gfdAnimInterpolator, numShapes, 1072);
OFFSET_ASSERT(gfdAnimInterpolator, unk434, 1076);
OFFSET_ASSERT(gfdAnimInterpolator, baseShapes, 1080);
OFFSET_ASSERT(gfdAnimInterpolator, keyShapes, 1088);
OFFSET_ASSERT(gfdAnimInterpolator, numCameras, 1096);
OFFSET_ASSERT(gfdAnimInterpolator, unk44c, 1100);
OFFSET_ASSERT(gfdAnimInterpolator, baseCameras, 1104);
OFFSET_ASSERT(gfdAnimInterpolator, keyCameras, 1112);
OFFSET_ASSERT(gfdAnimInterpolator, numLights, 1120);
OFFSET_ASSERT(gfdAnimInterpolator, unk464, 1124);
OFFSET_ASSERT(gfdAnimInterpolator, baseLights, 1128);
OFFSET_ASSERT(gfdAnimInterpolator, keyLights, 1136);
OFFSET_ASSERT(gfdAnimInterpolator, ref, 1144);
OFFSET_ASSERT(gfdAnimInterpolator, dirty, 1148);

/// Size 0x34.
struct gfdAnimInterpolator_tag_410_t
{
    f32 value; ///< 0x0
    u8 unk4[44]; ///< 0x4
    s32 unk30; ///< 0x30
};
SIZE_ASSERT(gfdAnimInterpolator_tag_410_t, 52);
OFFSET_ASSERT(gfdAnimInterpolator_tag_410_t, value, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag_410_t, unk4, 4);
OFFSET_ASSERT(gfdAnimInterpolator_tag_410_t, unk30, 48);

/// Size 0xFC.
struct gfdAnimInterpolator_tag_428_t
{
    s32 materialData; ///< 0x0
    u8 unk4[120]; ///< 0x4
    s32 value; ///< 0x7C
    s32 unk80; ///< 0x80
    s32 unk84; ///< 0x84
    s32 unk88; ///< 0x88
    s32 unk8c; ///< 0x8C
    s32 unk90; ///< 0x90
    s32 unk94; ///< 0x94
    s32 unk98; ///< 0x98
    s32 unk9c; ///< 0x9C
    s32 unka0; ///< 0xA0
    s32 unka4; ///< 0xA4
    s32 unka8; ///< 0xA8
    u8 unkac[16]; ///< 0xAC
    s32 unkbc; ///< 0xBC
    s32 unkc0; ///< 0xC0
    f32 unkc4; ///< 0xC4
    f32 unkc8; ///< 0xC8
    f32 unkcc; ///< 0xCC
    f32 unkd0; ///< 0xD0
    f32 unkd4; ///< 0xD4
    s32 unkd8; ///< 0xD8
    s32 unkdc; ///< 0xDC
    s32 unke0; ///< 0xE0
    s32 unke4; ///< 0xE4
    f32 unke8; ///< 0xE8
    f32 unkec; ///< 0xEC
    f32 unkf0; ///< 0xF0
    f32 unkf4; ///< 0xF4
    f32 unkf8; ///< 0xF8
};
SIZE_ASSERT(gfdAnimInterpolator_tag_428_t, 252);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, materialData, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, unk4, 4);
OFFSET_ASSERT(gfdAnimInterpolator_tag_428_t, value, 124);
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

/// Size 0x18.
struct gfdAnimInterpolator_tag_440_t
{
    s32 shapeId; ///< 0x0
    s32 shapeValue; ///< 0x4
    u8 unk8[12]; ///< 0x8
    s32 unk14; ///< 0x14
};
SIZE_ASSERT(gfdAnimInterpolator_tag_440_t, 24);
OFFSET_ASSERT(gfdAnimInterpolator_tag_440_t, shapeId, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag_440_t, shapeValue, 4);
OFFSET_ASSERT(gfdAnimInterpolator_tag_440_t, unk8, 8);
OFFSET_ASSERT(gfdAnimInterpolator_tag_440_t, unk14, 20);

/// Size 0x1C.
struct gfdAnimInterpolator_tag_458_t
{
    f32 distance; ///< 0x0
    f32 fovy; ///< 0x4
    f32 roll; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 unk10; ///< 0x10
    f32 unk14; ///< 0x14
    f32 unk18; ///< 0x18
};
SIZE_ASSERT(gfdAnimInterpolator_tag_458_t, 28);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, distance, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, fovy, 4);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, roll, 8);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, unkc, 12);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, unk10, 16);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, unk14, 20);
OFFSET_ASSERT(gfdAnimInterpolator_tag_458_t, unk18, 24);

/// Size 0x10.
struct gfdAnimInterpolator_tag_468_t
{
    s32 lightBase; ///< 0x0
    s32 unk4; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 unkc; ///< 0xC
};
SIZE_ASSERT(gfdAnimInterpolator_tag_468_t, 16);
OFFSET_ASSERT(gfdAnimInterpolator_tag_468_t, lightBase, 0);
OFFSET_ASSERT(gfdAnimInterpolator_tag_468_t, unk4, 4);
OFFSET_ASSERT(gfdAnimInterpolator_tag_468_t, unk8, 8);
OFFSET_ASSERT(gfdAnimInterpolator_tag_468_t, unkc, 12);

/// Size 0x38.
typedef struct gfdAnimationJoint_tag
{
    s16 type; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 id; ///< 0x8
    gfdName name; ///< 0x10
    s32 numKeyLists; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    gfdAnimationJoint_tag_30_t *keyLists; ///< 0x30
} gfdAnimationJoint;
SIZE_ASSERT(gfdAnimationJoint, 56);
OFFSET_ASSERT(gfdAnimationJoint, type, 0);
OFFSET_ASSERT(gfdAnimationJoint, unk2, 2);
OFFSET_ASSERT(gfdAnimationJoint, id, 8);
OFFSET_ASSERT(gfdAnimationJoint, name, 16);
OFFSET_ASSERT(gfdAnimationJoint, numKeyLists, 40);
OFFSET_ASSERT(gfdAnimationJoint, unk2c, 44);
OFFSET_ASSERT(gfdAnimationJoint, keyLists, 48);

/// Size 0x4.
struct gfdAnimationJoint_tag_30_t
{
    s32 value; ///< 0x0
};
SIZE_ASSERT(gfdAnimationJoint_tag_30_t, 4);
OFFSET_ASSERT(gfdAnimationJoint_tag_30_t, value, 0);

/// Size 0x40.
typedef struct gfdAnimation_tag
{
    s32 flags; ///< 0x0
    f32 duration; ///< 0x4
    s32 numJoints; ///< 0x8
    u8 unkc[4]; ///< 0xC
    void *joints; ///< 0x10
    gfdAnimation_tag_18_t *effect; ///< 0x18
    gfdAnimation_tag_20_t *neck; ///< 0x20
    void *boundingBox; ///< 0x28
    void *translation; ///< 0x30
    f32 frequency; ///< 0x38
    gfdReference ref; ///< 0x3C
} gfdAnimation;
SIZE_ASSERT(gfdAnimation, 64);
OFFSET_ASSERT(gfdAnimation, flags, 0);
OFFSET_ASSERT(gfdAnimation, duration, 4);
OFFSET_ASSERT(gfdAnimation, numJoints, 8);
OFFSET_ASSERT(gfdAnimation, unkc, 12);
OFFSET_ASSERT(gfdAnimation, joints, 16);
OFFSET_ASSERT(gfdAnimation, effect, 24);
OFFSET_ASSERT(gfdAnimation, neck, 32);
OFFSET_ASSERT(gfdAnimation, boundingBox, 40);
OFFSET_ASSERT(gfdAnimation, translation, 48);
OFFSET_ASSERT(gfdAnimation, frequency, 56);
OFFSET_ASSERT(gfdAnimation, ref, 60);

/// Size 0x8.
struct gfdAnimation_tag_18_t
{
    s64 pItemArray; ///< 0x0
};
SIZE_ASSERT(gfdAnimation_tag_18_t, 8);
OFFSET_ASSERT(gfdAnimation_tag_18_t, pItemArray, 0);

/// Size 0x20.
struct gfdAnimation_tag_20_t
{
    f32 value; ///< 0x0
    f32 weight; ///< 0x4
    s64 pBaseAnim; ///< 0x8
    s64 pChildAnim; ///< 0x10
    s64 pNextAnim; ///< 0x18
};
SIZE_ASSERT(gfdAnimation_tag_20_t, 32);
OFFSET_ASSERT(gfdAnimation_tag_20_t, value, 0);
OFFSET_ASSERT(gfdAnimation_tag_20_t, weight, 4);
OFFSET_ASSERT(gfdAnimation_tag_20_t, pBaseAnim, 8);
OFFSET_ASSERT(gfdAnimation_tag_20_t, pChildAnim, 16);
OFFSET_ASSERT(gfdAnimation_tag_20_t, pNextAnim, 24);

#ifdef __cplusplus
extern "C" {
#endif
void gfdAnimationReleaseDelayed(s64 a1);
void gfdAnimationRelease(gfdAnimation *pAnimation);
s64 gfdAnimationReleaseDelayedAsync(gfdMesh *a0);
void gfdAnimationDestroy(gfdAnimation *pAnimation) HIDDEN;
void gfdAnimationDeleteJoint(gfdAnimation *pAnimation, s32 index);
gfdAnimationJoint *gfdAnimationGetJoint(gfdAnimation *pAnimation, s32 index);
s64 gfdAnimationStreamRead(gfdStream *a0, u64 a1);
s64 gfdAnimationReadStream(gfdStream *pStream);
s32 gfdAnimationStreamWrite(gfdStream *pStream, gfdAnimation *pAnimation);
gfdAnimInterpolator *gfdAnimationNewJoint(u32 *pCounts);
void gfdAnimInterpolatorRelease(gfdAnimInterpolator *pAnimInterp);
gfdAnimInterpolator *gfdAnimationCloneInterpolator(gfdAnimInterpolator *pSrc);
void gfdAnimInterpolatorDeactivateAnimation(gfdAnimInterpolator *pAnimInterp, u32 seqNo);
void gfdAnimInterpolatorActivateAnimation(gfdAnimInterpolator *pAnimInterp, u32 seqNo, gfdAnimation *pAnimation, f32 frequency, u32 type, f32 weight, char loop);
s64 gfdAnimationInterpolate(gfdAnimInterpolator *result, gfdAnimInterpolator *a1, gfdAnimInterpolator *a3, long double a4);
void gfdAnimInterpolatorUpdate(gfdAnimInterpolator *pAnimInterp, long double deltaTime, u32 updateTypes);
void gfdAnimInterpolatorSetCurrentTime(gfdAnimInterpolator *pAnimInterp, u32 seqNo, f32 time);
f32 gfdAnimationGetSequenceTime(gfdAnimInterpolator *pAnimInterp, u32 seqNo);
void gfdAnimInterpolatorSetFrequency(gfdAnimInterpolator *pAnimInterp, u32 seqNo, f32 frequency);
void gfdAnimInterpolatorSetSequenceWeight(gfdAnimInterpolator *pAnimInterp, u32 seqNo, f32 value);
f32 gfdAnimInterpolatorGetSequenceWeight(gfdAnimInterpolator *pAnimInterp, u32 seqNo);
f32 gfdAnimInterpolatorGetDuration(gfdAnimInterpolator *pAnimInterp, u32 seqNo);
void gfdAnimInterpolatorResume(gfdAnimInterpolator *pAnimInterp, u32 seqNo);
void gfdAnimInterpolatorPause(gfdAnimInterpolator *pAnimInterp, u32 seqNo);
#ifdef __cplusplus
}
#endif
