#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"

/// Size 0x2C.
typedef struct fldAnimalResult_tag
{
    u8 unk0[40]; ///< 0x0
    f32 radius; ///< 0x28
} fldAnimalResult;
SIZE_ASSERT(fldAnimalResult, 44);
OFFSET_ASSERT(fldAnimalResult, unk0, 0);
OFFSET_ASSERT(fldAnimalResult, radius, 40);

/// Size 0x198.
typedef struct fldCrowdMng_tag
{
    u8 unk0[44]; ///< 0x0
    s32 unk2c; ///< 0x2C
    s32 unk30; ///< 0x30
    u8 unk34[68]; ///< 0x34
    fldCrowdSlotList *pSlots; ///< 0x78
    u8 unk80[44]; ///< 0x80
    f32 elapsedTime; ///< 0xAC
    u8 unkb0[196]; ///< 0xB0
    f32 range; ///< 0x174
    u8 unk178[8]; ///< 0x178
    s64 pNodes; ///< 0x180
    u8 unk188[8]; ///< 0x188
    s64 pSetup; ///< 0x190
} fldCrowdMng;
SIZE_ASSERT(fldCrowdMng, 408);
OFFSET_ASSERT(fldCrowdMng, unk0, 0);
OFFSET_ASSERT(fldCrowdMng, unk2c, 44);
OFFSET_ASSERT(fldCrowdMng, unk30, 48);
OFFSET_ASSERT(fldCrowdMng, unk34, 52);
OFFSET_ASSERT(fldCrowdMng, pSlots, 120);
OFFSET_ASSERT(fldCrowdMng, unk80, 128);
OFFSET_ASSERT(fldCrowdMng, elapsedTime, 172);
OFFSET_ASSERT(fldCrowdMng, unkb0, 176);
OFFSET_ASSERT(fldCrowdMng, range, 372);
OFFSET_ASSERT(fldCrowdMng, unk178, 376);
OFFSET_ASSERT(fldCrowdMng, pNodes, 384);
OFFSET_ASSERT(fldCrowdMng, unk188, 392);
OFFSET_ASSERT(fldCrowdMng, pSetup, 400);

/// Size 0x98.
typedef struct fldCrowdObjAnim_tag
{
    s32 state; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[67]; ///< 0x5
    s32 partCount; ///< 0x48
    u8 unk4c[68]; ///< 0x4C
    fldCrowdObjPart *pParts; ///< 0x90
} fldCrowdObjAnim;
SIZE_ASSERT(fldCrowdObjAnim, 152);
OFFSET_ASSERT(fldCrowdObjAnim, state, 0);
OFFSET_ASSERT(fldCrowdObjAnim, flags, 4);
OFFSET_ASSERT(fldCrowdObjAnim, unk5, 5);
OFFSET_ASSERT(fldCrowdObjAnim, partCount, 72);
OFFSET_ASSERT(fldCrowdObjAnim, unk4c, 76);
OFFSET_ASSERT(fldCrowdObjAnim, pParts, 144);

/// Size 0x98.
typedef struct fldCrowdObjFade_tag
{
    u8 unk0[72]; ///< 0x0
    s32 partCount; ///< 0x48
    u8 unk4c[68]; ///< 0x4C
    fldCrowdObjPart *pParts; ///< 0x90
} fldCrowdObjFade;
SIZE_ASSERT(fldCrowdObjFade, 152);
OFFSET_ASSERT(fldCrowdObjFade, unk0, 0);
OFFSET_ASSERT(fldCrowdObjFade, partCount, 72);
OFFSET_ASSERT(fldCrowdObjFade, unk4c, 76);
OFFSET_ASSERT(fldCrowdObjFade, pParts, 144);

/// Size 0x98.
typedef struct fldCrowdObjFlags_tag
{
    u8 unk0[144]; ///< 0x0
    fldCrowdObjPart *pParts; ///< 0x90
} fldCrowdObjFlags;
SIZE_ASSERT(fldCrowdObjFlags, 152);
OFFSET_ASSERT(fldCrowdObjFlags, unk0, 0);
OFFSET_ASSERT(fldCrowdObjFlags, pParts, 144);

/// Size 0x98.
typedef struct fldCrowdObjLoad_tag
{
    s32 index; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[64]; ///< 0x8
    s32 partCount; ///< 0x48
    u8 unk4c[68]; ///< 0x4C
    fldCrowdObjPart *pParts; ///< 0x90
} fldCrowdObjLoad;
SIZE_ASSERT(fldCrowdObjLoad, 152);
OFFSET_ASSERT(fldCrowdObjLoad, index, 0);
OFFSET_ASSERT(fldCrowdObjLoad, flags, 4);
OFFSET_ASSERT(fldCrowdObjLoad, unk8, 8);
OFFSET_ASSERT(fldCrowdObjLoad, partCount, 72);
OFFSET_ASSERT(fldCrowdObjLoad, unk4c, 76);
OFFSET_ASSERT(fldCrowdObjLoad, pParts, 144);

/// Size 0x8.
typedef union fldCrowdObjPairValue_tag
{
    u8 b[8]; ///< 0x0
    s32 w[2]; ///< 0x0
} fldCrowdObjPairValue;
SIZE_ASSERT(fldCrowdObjPairValue, 8);
OFFSET_ASSERT(fldCrowdObjPairValue, b, 0);
OFFSET_ASSERT(fldCrowdObjPairValue, w, 0);

/// Size 0x18.
typedef struct fldCrowdObjParam_tag
{
    u8 unk0[4]; ///< 0x0
    u8 pad_4[4]; ///< 0x4
    s64 packed; ///< 0x8
    s32 angle; ///< 0x10
    f32 unk10; ///< 0x14
} fldCrowdObjParam;
SIZE_ASSERT(fldCrowdObjParam, 24);
OFFSET_ASSERT(fldCrowdObjParam, unk0, 0);
OFFSET_ASSERT(fldCrowdObjParam, packed, 8);
OFFSET_ASSERT(fldCrowdObjParam, angle, 16);
OFFSET_ASSERT(fldCrowdObjParam, unk10, 20);

/// Size 0x70.
typedef struct fldCrowdObjPart_tag
{
    u32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    appResrcUnit *pResrc; ///< 0x8
    s32 animId; ///< 0x10
    u8 unk14[4]; ///< 0x14
    u32 color; ///< 0x18
    u8 unk1c[52]; ///< 0x1C
    s32 fadeTimer; ///< 0x50
    s32 fadeTime; ///< 0x54
    u8 alpha; ///< 0x58
    u8 alphaTarget; ///< 0x59
    u8 alphaStep; ///< 0x5A
    u8 unk5b[5]; ///< 0x5B
    f32 alphaScale; ///< 0x60
    u8 unk64[12]; ///< 0x64
} fldCrowdObjPart;
SIZE_ASSERT(fldCrowdObjPart, 112);
OFFSET_ASSERT(fldCrowdObjPart, flags, 0);
OFFSET_ASSERT(fldCrowdObjPart, unk4, 4);
OFFSET_ASSERT(fldCrowdObjPart, pResrc, 8);
OFFSET_ASSERT(fldCrowdObjPart, animId, 16);
OFFSET_ASSERT(fldCrowdObjPart, unk14, 20);
OFFSET_ASSERT(fldCrowdObjPart, color, 24);
OFFSET_ASSERT(fldCrowdObjPart, unk1c, 28);
OFFSET_ASSERT(fldCrowdObjPart, fadeTimer, 80);
OFFSET_ASSERT(fldCrowdObjPart, fadeTime, 84);
OFFSET_ASSERT(fldCrowdObjPart, alpha, 88);
OFFSET_ASSERT(fldCrowdObjPart, alphaTarget, 89);
OFFSET_ASSERT(fldCrowdObjPart, alphaStep, 90);
OFFSET_ASSERT(fldCrowdObjPart, unk5b, 91);
OFFSET_ASSERT(fldCrowdObjPart, alphaScale, 96);
OFFSET_ASSERT(fldCrowdObjPart, unk64, 100);

/// Size 0x24.
typedef struct fldCrowdObjScale_tag
{
    u8 unk0[32]; ///< 0x0
    f32 unk20; ///< 0x20
} fldCrowdObjScale;
SIZE_ASSERT(fldCrowdObjScale, 36);
OFFSET_ASSERT(fldCrowdObjScale, unk0, 0);
OFFSET_ASSERT(fldCrowdObjScale, unk20, 32);

/// Size 0x58.
typedef struct fldCrowdObjTransformTarget_tag
{
    u8 unk0[80]; ///< 0x0
    gfdNode *pNode; ///< 0x50
} fldCrowdObjTransformTarget;
SIZE_ASSERT(fldCrowdObjTransformTarget, 88);
OFFSET_ASSERT(fldCrowdObjTransformTarget, unk0, 0);
OFFSET_ASSERT(fldCrowdObjTransformTarget, pNode, 80);

/// Size 0x98.
typedef struct fldCrowdObjUnload_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[64]; ///< 0x8
    s32 partCount; ///< 0x48
    u8 unk4c[68]; ///< 0x4C
    fldCrowdObjPart *pParts; ///< 0x90
} fldCrowdObjUnload;
SIZE_ASSERT(fldCrowdObjUnload, 152);
OFFSET_ASSERT(fldCrowdObjUnload, unk0, 0);
OFFSET_ASSERT(fldCrowdObjUnload, flags, 4);
OFFSET_ASSERT(fldCrowdObjUnload, unk8, 8);
OFFSET_ASSERT(fldCrowdObjUnload, partCount, 72);
OFFSET_ASSERT(fldCrowdObjUnload, unk4c, 76);
OFFSET_ASSERT(fldCrowdObjUnload, pParts, 144);

/// Size 0x108.
typedef struct fldCrowdObj_tag
{
    s32 unk0; ///< 0x0
    u8 objFlags; ///< 0x4
    u8 unk5[1]; ///< 0x5
    s8 flags; ///< 0x6
    u8 unk7[17]; ///< 0x7
    f32 unk18; ///< 0x18
    u8 unk1c; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    s32 unk20; ///< 0x20
    s32 unk24; ///< 0x24
    s32 unk28; ///< 0x28
    f32 unk2c; ///< 0x2C
    s32 unk30; ///< 0x30
    u8 unk34[4]; ///< 0x34
    fldCrowdObjScale *unk38; ///< 0x38
    fldCrowdObjParam *pParam; ///< 0x40
    s32 partCount; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pNode; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s32 scaleBits; ///< 0x60
    s32 state; ///< 0x64
    fldCrowdObjPairValue pairVal; ///< 0x68
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    s64 unk88; ///< 0x88
    fldCrowdObjPart *pParts; ///< 0x90
    u8 unk98[8]; ///< 0x98
    f32 unka0; ///< 0xA0
    f32 unka4; ///< 0xA4
    f32 unka8; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s32 unkb0; ///< 0xB0
    u8 unkb4[8]; ///< 0xB4
    f32 unkbc; ///< 0xBC
    s32 unkc0; ///< 0xC0
    u8 unkc4[20]; ///< 0xC4
    s32 unkd8; ///< 0xD8
    u8 unkdc[12]; ///< 0xDC
    s32 unke8; ///< 0xE8
    u8 unkec[12]; ///< 0xEC
    f32 unkf8; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    f32 unk100; ///< 0x100
    f32 unk104; ///< 0x104
} fldCrowdObj;
SIZE_ASSERT(fldCrowdObj, 264);
OFFSET_ASSERT(fldCrowdObj, unk0, 0);
OFFSET_ASSERT(fldCrowdObj, objFlags, 4);
OFFSET_ASSERT(fldCrowdObj, unk5, 5);
OFFSET_ASSERT(fldCrowdObj, flags, 6);
OFFSET_ASSERT(fldCrowdObj, unk7, 7);
OFFSET_ASSERT(fldCrowdObj, unk18, 24);
OFFSET_ASSERT(fldCrowdObj, unk1c, 28);
OFFSET_ASSERT(fldCrowdObj, unk1d, 29);
OFFSET_ASSERT(fldCrowdObj, unk20, 32);
OFFSET_ASSERT(fldCrowdObj, unk24, 36);
OFFSET_ASSERT(fldCrowdObj, unk28, 40);
OFFSET_ASSERT(fldCrowdObj, unk2c, 44);
OFFSET_ASSERT(fldCrowdObj, unk30, 48);
OFFSET_ASSERT(fldCrowdObj, unk34, 52);
OFFSET_ASSERT(fldCrowdObj, unk38, 56);
OFFSET_ASSERT(fldCrowdObj, pParam, 64);
OFFSET_ASSERT(fldCrowdObj, partCount, 72);
OFFSET_ASSERT(fldCrowdObj, unk4c, 76);
OFFSET_ASSERT(fldCrowdObj, pNode, 80);
OFFSET_ASSERT(fldCrowdObj, unk58, 88);
OFFSET_ASSERT(fldCrowdObj, scaleBits, 96);
OFFSET_ASSERT(fldCrowdObj, state, 100);
OFFSET_ASSERT(fldCrowdObj, pairVal, 104);
OFFSET_ASSERT(fldCrowdObj, unk70, 112);
OFFSET_ASSERT(fldCrowdObj, unk78, 120);
OFFSET_ASSERT(fldCrowdObj, unk80, 128);
OFFSET_ASSERT(fldCrowdObj, unk88, 136);
OFFSET_ASSERT(fldCrowdObj, pParts, 144);
OFFSET_ASSERT(fldCrowdObj, unk98, 152);
OFFSET_ASSERT(fldCrowdObj, unka0, 160);
OFFSET_ASSERT(fldCrowdObj, unka4, 164);
OFFSET_ASSERT(fldCrowdObj, unka8, 168);
OFFSET_ASSERT(fldCrowdObj, unkac, 172);
OFFSET_ASSERT(fldCrowdObj, unkb0, 176);
OFFSET_ASSERT(fldCrowdObj, unkb4, 180);
OFFSET_ASSERT(fldCrowdObj, unkbc, 188);
OFFSET_ASSERT(fldCrowdObj, unkc0, 192);
OFFSET_ASSERT(fldCrowdObj, unkc4, 196);
OFFSET_ASSERT(fldCrowdObj, unkd8, 216);
OFFSET_ASSERT(fldCrowdObj, unkdc, 220);
OFFSET_ASSERT(fldCrowdObj, unke8, 232);
OFFSET_ASSERT(fldCrowdObj, unkec, 236);
OFFSET_ASSERT(fldCrowdObj, unkf8, 248);
OFFSET_ASSERT(fldCrowdObj, unkfc, 252);
OFFSET_ASSERT(fldCrowdObj, unk100, 256);
OFFSET_ASSERT(fldCrowdObj, unk104, 260);

/// Size 0x9.
typedef struct fldCrowdSlotList_tag
{
    u8 unk0[8]; ///< 0x0
    u8 active; ///< 0x8
} fldCrowdSlotList;
SIZE_ASSERT(fldCrowdSlotList, 9);
OFFSET_ASSERT(fldCrowdSlotList, unk0, 0);
OFFSET_ASSERT(fldCrowdSlotList, active, 8);

/// Size 0x10.
typedef struct fldCrowdTargetPosExt_tag
{
    f32 posY; ///< 0x0
    f32 posX; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldCrowdTargetPosExt;
SIZE_ASSERT(fldCrowdTargetPosExt, 16);
OFFSET_ASSERT(fldCrowdTargetPosExt, posY, 0);
OFFSET_ASSERT(fldCrowdTargetPosExt, posX, 4);
OFFSET_ASSERT(fldCrowdTargetPosExt, posZ, 8);
OFFSET_ASSERT(fldCrowdTargetPosExt, unkc, 12);

/// Size 0x10.
typedef struct fldCrowdTargetPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldCrowdTargetPos;
SIZE_ASSERT(fldCrowdTargetPos, 16);
OFFSET_ASSERT(fldCrowdTargetPos, posX, 0);
OFFSET_ASSERT(fldCrowdTargetPos, posY, 4);
OFFSET_ASSERT(fldCrowdTargetPos, posZ, 8);
OFFSET_ASSERT(fldCrowdTargetPos, unkc, 12);

/// Size 0x9.
typedef struct fldModelListHead_tag
{
    u8 unk0[8]; ///< 0x0
    u8 isLinked; ///< 0x8
} fldModelListHead;
SIZE_ASSERT(fldModelListHead, 9);
OFFSET_ASSERT(fldModelListHead, unk0, 0);
OFFSET_ASSERT(fldModelListHead, isLinked, 8);

/// Size 0x98.
typedef struct fldModelNode_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[67]; ///< 0x5
    s32 partCount; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    gfdNode *pNode; ///< 0x50
    u8 unk58[56]; ///< 0x58
    fldCrowdObjPart *pResrcs; ///< 0x90
} fldModelNode;
SIZE_ASSERT(fldModelNode, 152);
OFFSET_ASSERT(fldModelNode, unk0, 0);
OFFSET_ASSERT(fldModelNode, flags, 4);
OFFSET_ASSERT(fldModelNode, unk5, 5);
OFFSET_ASSERT(fldModelNode, partCount, 72);
OFFSET_ASSERT(fldModelNode, unk4c, 76);
OFFSET_ASSERT(fldModelNode, pNode, 80);
OFFSET_ASSERT(fldModelNode, unk58, 88);
OFFSET_ASSERT(fldModelNode, pResrcs, 144);

/// Size 0x8.
typedef struct fldSortKeyRef_tag
{
    u8 unk0[4]; ///< 0x0
    f32 dist; ///< 0x4
} fldSortKeyRef;
SIZE_ASSERT(fldSortKeyRef, 8);
OFFSET_ASSERT(fldSortKeyRef, unk0, 0);
OFFSET_ASSERT(fldSortKeyRef, dist, 4);

/// Size 0x8.
typedef struct fldSortKey_tag
{
    u8 unk0[4]; ///< 0x0
    f32 dist; ///< 0x4
} fldSortKey;
SIZE_ASSERT(fldSortKey, 8);
OFFSET_ASSERT(fldSortKey, unk0, 0);
OFFSET_ASSERT(fldSortKey, dist, 4);

/// Size 0x10.
typedef struct fldSpdKeyFrames_tag
{
    s64 pFrames; ///< 0x0
    s32 keyNum; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} fldSpdKeyFrames;
SIZE_ASSERT(fldSpdKeyFrames, 16);
OFFSET_ASSERT(fldSpdKeyFrames, pFrames, 0);
OFFSET_ASSERT(fldSpdKeyFrames, keyNum, 8);

/// Size 0x190.
typedef struct fldUnitAnimalAction_tag
{
    u8 unk0[112]; ///< 0x0
    s64 pSlots; ///< 0x70
    fldModelListHead *pListHead; ///< 0x78
    u8 unk80[40]; ///< 0x80
    f32 updateTimer; ///< 0xA8
    u8 unkac[212]; ///< 0xAC
    s64 pSlotLinks; ///< 0x180
    s64 pSlotCounts; ///< 0x188
} fldUnitAnimalAction;
SIZE_ASSERT(fldUnitAnimalAction, 400);
OFFSET_ASSERT(fldUnitAnimalAction, unk0, 0);
OFFSET_ASSERT(fldUnitAnimalAction, pSlots, 112);
OFFSET_ASSERT(fldUnitAnimalAction, pListHead, 120);
OFFSET_ASSERT(fldUnitAnimalAction, unk80, 128);
OFFSET_ASSERT(fldUnitAnimalAction, updateTimer, 168);
OFFSET_ASSERT(fldUnitAnimalAction, unkac, 172);
OFFSET_ASSERT(fldUnitAnimalAction, pSlotLinks, 384);
OFFSET_ASSERT(fldUnitAnimalAction, pSlotCounts, 392);

/// Size 0x58.
typedef struct fldUnitAnimalBuffer_tag
{
    u8 unk0[80]; ///< 0x0
    gfdNode *pNode; ///< 0x50
} fldUnitAnimalBuffer;
SIZE_ASSERT(fldUnitAnimalBuffer, 88);
OFFSET_ASSERT(fldUnitAnimalBuffer, unk0, 0);
OFFSET_ASSERT(fldUnitAnimalBuffer, pNode, 80);

/// Size 0x108.
typedef struct fldUnitAnimalParam_tag
{
    s32 state; ///< 0x0
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x4
    _4E71D63C2E7C212AB9418F9925A6CB5A phase; ///< 0x8
    _4E71D63C2E7C212AB9418F9925A6CB5A timer; ///< 0x10
    f32 timeLimit; ///< 0x18
    u8 unk1c[1]; ///< 0x1C
    u8 isWaiting; ///< 0x1D
    u8 isFlipped; ///< 0x1E
    u8 unk1f[9]; ///< 0x1F
    _C3AD596546F8B2B617B3DDAC6587CCD2 angle; ///< 0x28
    f32 waitLimit; ///< 0x2C
    _C3AD596546F8B2B617B3DDAC6587CCD2 waitTimer; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pViewLimit; ///< 0x38
    s64 pTarget; ///< 0x40
    s32 numPoints; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pNode; ///< 0x50
    u8 unk58[8]; ///< 0x58
    _4E71D63C2E7C212AB9418F9925A6CB5A posXY; ///< 0x60
    _4E71D63C2E7C212AB9418F9925A6CB5A posZ; ///< 0x68
    s64 pCtx; ///< 0x70
    s64 pGroup; ///< 0x78
    s64 pSource; ///< 0x80
    s64 pDest; ///< 0x88
    s64 pPair; ///< 0x90
    u8 unk98[8]; ///< 0x98
    f32 velX; ///< 0xA0
    f32 velY; ///< 0xA4
    f32 velZ; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    _C3AD596546F8B2B617B3DDAC6587CCD2 speed; ///< 0xB0
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveTime; ///< 0xB4
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveLimit; ///< 0xB8
    f32 cycleLen; ///< 0xBC
    _C3AD596546F8B2B617B3DDAC6587CCD2 idleTime; ///< 0xC0
    u8 unkc4[12]; ///< 0xC4
    _055B979D277805594691668546E814ED prevPos; ///< 0xD0
    s32 prevPosZ; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    _4E71D63C2E7C212AB9418F9925A6CB5A nextPos; ///< 0xE0
    _C3AD596546F8B2B617B3DDAC6587CCD2 nextPosZ; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    _4E71D63C2E7C212AB9418F9925A6CB5A targetPos; ///< 0xF0
    _C3AD596546F8B2B617B3DDAC6587CCD2 targetPosZ; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    _C3AD596546F8B2B617B3DDAC6587CCD2 curAngle; ///< 0x100
    _C3AD596546F8B2B617B3DDAC6587CCD2 targetAngle; ///< 0x104
} fldUnitAnimalParam;
SIZE_ASSERT(fldUnitAnimalParam, 264);
OFFSET_ASSERT(fldUnitAnimalParam, state, 0);
OFFSET_ASSERT(fldUnitAnimalParam, flags, 4);
OFFSET_ASSERT(fldUnitAnimalParam, phase, 8);
OFFSET_ASSERT(fldUnitAnimalParam, timer, 16);
OFFSET_ASSERT(fldUnitAnimalParam, timeLimit, 24);
OFFSET_ASSERT(fldUnitAnimalParam, unk1c, 28);
OFFSET_ASSERT(fldUnitAnimalParam, isWaiting, 29);
OFFSET_ASSERT(fldUnitAnimalParam, isFlipped, 30);
OFFSET_ASSERT(fldUnitAnimalParam, unk1f, 31);
OFFSET_ASSERT(fldUnitAnimalParam, angle, 40);
OFFSET_ASSERT(fldUnitAnimalParam, waitLimit, 44);
OFFSET_ASSERT(fldUnitAnimalParam, waitTimer, 48);
OFFSET_ASSERT(fldUnitAnimalParam, unk34, 52);
OFFSET_ASSERT(fldUnitAnimalParam, pViewLimit, 56);
OFFSET_ASSERT(fldUnitAnimalParam, pTarget, 64);
OFFSET_ASSERT(fldUnitAnimalParam, numPoints, 72);
OFFSET_ASSERT(fldUnitAnimalParam, unk4c, 76);
OFFSET_ASSERT(fldUnitAnimalParam, pNode, 80);
OFFSET_ASSERT(fldUnitAnimalParam, unk58, 88);
OFFSET_ASSERT(fldUnitAnimalParam, posXY, 96);
OFFSET_ASSERT(fldUnitAnimalParam, posZ, 104);
OFFSET_ASSERT(fldUnitAnimalParam, pCtx, 112);
OFFSET_ASSERT(fldUnitAnimalParam, pGroup, 120);
OFFSET_ASSERT(fldUnitAnimalParam, pSource, 128);
OFFSET_ASSERT(fldUnitAnimalParam, pDest, 136);
OFFSET_ASSERT(fldUnitAnimalParam, pPair, 144);
OFFSET_ASSERT(fldUnitAnimalParam, unk98, 152);
OFFSET_ASSERT(fldUnitAnimalParam, velX, 160);
OFFSET_ASSERT(fldUnitAnimalParam, velY, 164);
OFFSET_ASSERT(fldUnitAnimalParam, velZ, 168);
OFFSET_ASSERT(fldUnitAnimalParam, unkac, 172);
OFFSET_ASSERT(fldUnitAnimalParam, speed, 176);
OFFSET_ASSERT(fldUnitAnimalParam, moveTime, 180);
OFFSET_ASSERT(fldUnitAnimalParam, moveLimit, 184);
OFFSET_ASSERT(fldUnitAnimalParam, cycleLen, 188);
OFFSET_ASSERT(fldUnitAnimalParam, idleTime, 192);
OFFSET_ASSERT(fldUnitAnimalParam, unkc4, 196);
OFFSET_ASSERT(fldUnitAnimalParam, prevPos, 208);
OFFSET_ASSERT(fldUnitAnimalParam, prevPosZ, 216);
OFFSET_ASSERT(fldUnitAnimalParam, unkdc, 220);
OFFSET_ASSERT(fldUnitAnimalParam, nextPos, 224);
OFFSET_ASSERT(fldUnitAnimalParam, nextPosZ, 232);
OFFSET_ASSERT(fldUnitAnimalParam, unkec, 236);
OFFSET_ASSERT(fldUnitAnimalParam, targetPos, 240);
OFFSET_ASSERT(fldUnitAnimalParam, targetPosZ, 248);
OFFSET_ASSERT(fldUnitAnimalParam, unkfc, 252);
OFFSET_ASSERT(fldUnitAnimalParam, curAngle, 256);
OFFSET_ASSERT(fldUnitAnimalParam, targetAngle, 260);

/// Size 0xC.
typedef struct fldUnitAnimalPoint_tag
{
    f32 dirY; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 dirX; ///< 0x8
} fldUnitAnimalPoint;
SIZE_ASSERT(fldUnitAnimalPoint, 12);
OFFSET_ASSERT(fldUnitAnimalPoint, dirY, 0);
OFFSET_ASSERT(fldUnitAnimalPoint, unk4, 4);
OFFSET_ASSERT(fldUnitAnimalPoint, dirX, 8);

/// Size 0x8.
typedef struct fldUnitAnimalSlot_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
} fldUnitAnimalSlot;
SIZE_ASSERT(fldUnitAnimalSlot, 8);
OFFSET_ASSERT(fldUnitAnimalSlot, unk0, 0);
OFFSET_ASSERT(fldUnitAnimalSlot, flags, 4);

/// Size 0x60.
typedef struct fldUnitAnimalTimer_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pNode; ///< 0x50
    s32 timer; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} fldUnitAnimalTimer;
SIZE_ASSERT(fldUnitAnimalTimer, 96);
OFFSET_ASSERT(fldUnitAnimalTimer, unk0, 0);
OFFSET_ASSERT(fldUnitAnimalTimer, pNode, 80);
OFFSET_ASSERT(fldUnitAnimalTimer, timer, 88);
OFFSET_ASSERT(fldUnitAnimalTimer, unk5c, 92);

/// Size 0x10.
typedef struct fldVecEntry_tag
{
    s32 entryId; ///< 0x0
    f32 posX; ///< 0x4
    f32 field_8; ///< 0x8
    s32 state; ///< 0xC
} fldVecEntry;
SIZE_ASSERT(fldVecEntry, 16);
OFFSET_ASSERT(fldVecEntry, entryId, 0);
OFFSET_ASSERT(fldVecEntry, posX, 4);
OFFSET_ASSERT(fldVecEntry, field_8, 8);
OFFSET_ASSERT(fldVecEntry, state, 12);

/// Size 0x10.
struct gfdNode_FA9570_ret_t
{
    s32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s64 posZ; ///< 0x8
};
SIZE_ASSERT(gfdNode_FA9570_ret_t, 16);
OFFSET_ASSERT(gfdNode_FA9570_ret_t, posX, 0);
OFFSET_ASSERT(gfdNode_FA9570_ret_t, posY, 4);
OFFSET_ASSERT(gfdNode_FA9570_ret_t, posZ, 8);

#ifdef __cplusplus
extern "C" {
#endif
void fldCrowdObjUpdate(fldCrowdMng *a0);
void fldModelListUpdate(fldUnitAnimalAction *a0);
s32 fldModelCompareDepth(fldSortKey *pKeyA, fldSortKeyRef *pKeyB) HIDDEN;
s64 *fldModelCreate(fldModelInfo *a0, s64 a1);
s32 fldModelSetFlag(fldUnitAnimalSlot *pSlot);
s32 fldCrowdObjRequest(fldCrowdObjLoad *a0);
s32 fldCrowdObjSetup(fldCrowdObj *a0, s64 a1);
void fldVecTableGetEntry(fldVecEntry *a0, s32 a1, fldSpdKeyFrames *a2);
s64 fldModelSetScale(fldUnitAnimalTimer *a0, _VmathVector3 *a1);
void fldModelNop(s64 a0, s32 a1);
void fldCrowdObjSetTranslate(fldCrowdObjTransformTarget *pTarget, _VmathVector3 *pRot);
void fldCrowdObjSetAlpha(fldCrowdObj *a0, s32 a1, u8 a2);
appResrcUnit *fldCrowdObjRelease(fldCrowdObjUnload *a0);
void fldModelDestroy(fldModelNode *a0);
void fldModelDetach(fldModelNode *a0);
void fldModelAttach(fldModelNode *a0);
fldAnimalResult *fldTypeGetEntry(s64 animalType);
void fldCrowdObjUpdateExt(s32 *a0, fldCrowdTargetPosExt *a1, long double a2, long double a3);
f32 fldVecCalcAngle(fldUnitAnimalPoint *pPoint);
void fldYawCalcQuat(fldPCDPosQuery *pOut, f32 yaw);
void fldCrowdObjUpdateMove(fldUnitAnimalParam *a0, fldCrowdTargetPos *a1, f32 *a3, long double a4, long double a5);
void fldCrowdObjSetPartFlag(fldCrowdObjFlags *pObj, s32 partIndex, bool bEnable);
void fldCrowdObjFadeIn(fldCrowdObjFade *pObj, s32 partIndex, s32 fadeTime);
void fldCrowdObjFadeOut(fldCrowdObjFade *pObj, s32 partIndex, s32 fadeTime);
gfdNode_FA9570_ret_t *fldModelGetNodeInfo(fldUnitAnimalBuffer *pBuffer);
void fldCrowdObjSetAnim(fldCrowdObjAnim *a0, u32 a1, u32 a2, f32 a3, f32 a4);
void fldCrowdObjSetColor(fldCrowdObjAnim *pObj, s32 partIndex, u32 color);
extern u32 fldCrowdAnimIds[4] HIDDEN;
extern u32 fldCrowdModelIds[6] HIDDEN;
extern u32 fldCrowdMoveParams[3] HIDDEN;
extern f32 fldCrowdMoveTuningTable[28] HIDDEN;
#ifdef __cplusplus
}
#endif
