#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x58.
typedef struct gfdEPLAttachment_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pNode; ///< 0x40
    s64 pTimeLine; ///< 0x48
    s64 pItemArray; ///< 0x50
} gfdEPLAttachment;
SIZE_ASSERT(gfdEPLAttachment, 88);
OFFSET_ASSERT(gfdEPLAttachment, unk0, 0);
OFFSET_ASSERT(gfdEPLAttachment, pNode, 64);
OFFSET_ASSERT(gfdEPLAttachment, pTimeLine, 72);
OFFSET_ASSERT(gfdEPLAttachment, pItemArray, 80);

/// Size 0x40.
typedef struct gfdEPLBlendMatrix_tag
{
    f32 scale; ///< 0x0
    f32 m00; ///< 0x4
    f32 m01; ///< 0x8
    f32 m02; ///< 0xC
    f32 m03; ///< 0x10
    f32 m10; ///< 0x14
    f32 m11; ///< 0x18
    f32 m12; ///< 0x1C
    f32 m13; ///< 0x20
    f32 m20; ///< 0x24
    f32 m21; ///< 0x28
    f32 m22; ///< 0x2C
    f32 m23; ///< 0x30
    f32 m30; ///< 0x34
    f32 m31; ///< 0x38
    f32 m32; ///< 0x3C
} gfdEPLBlendMatrix;
SIZE_ASSERT(gfdEPLBlendMatrix, 64);
OFFSET_ASSERT(gfdEPLBlendMatrix, scale, 0);
OFFSET_ASSERT(gfdEPLBlendMatrix, m00, 4);
OFFSET_ASSERT(gfdEPLBlendMatrix, m01, 8);
OFFSET_ASSERT(gfdEPLBlendMatrix, m02, 12);
OFFSET_ASSERT(gfdEPLBlendMatrix, m03, 16);
OFFSET_ASSERT(gfdEPLBlendMatrix, m10, 20);
OFFSET_ASSERT(gfdEPLBlendMatrix, m11, 24);
OFFSET_ASSERT(gfdEPLBlendMatrix, m12, 28);
OFFSET_ASSERT(gfdEPLBlendMatrix, m13, 32);
OFFSET_ASSERT(gfdEPLBlendMatrix, m20, 36);
OFFSET_ASSERT(gfdEPLBlendMatrix, m21, 40);
OFFSET_ASSERT(gfdEPLBlendMatrix, m22, 44);
OFFSET_ASSERT(gfdEPLBlendMatrix, m23, 48);
OFFSET_ASSERT(gfdEPLBlendMatrix, m30, 52);
OFFSET_ASSERT(gfdEPLBlendMatrix, m31, 56);
OFFSET_ASSERT(gfdEPLBlendMatrix, m32, 60);

/// Size 0x68.
typedef struct gfdEPLCloneDst_tag
{
    u8 unk0[48]; ///< 0x0
    s32 flags; ///< 0x30
    u8 unk34[12]; ///< 0x34
    s64 pNode; ///< 0x40
    s64 pTimeLine; ///< 0x48
    u8 unk50[20]; ///< 0x50
    s16 layer; ///< 0x64
    s16 sortKey; ///< 0x66
} gfdEPLCloneDst;
SIZE_ASSERT(gfdEPLCloneDst, 104);
OFFSET_ASSERT(gfdEPLCloneDst, unk0, 0);
OFFSET_ASSERT(gfdEPLCloneDst, flags, 48);
OFFSET_ASSERT(gfdEPLCloneDst, unk34, 52);
OFFSET_ASSERT(gfdEPLCloneDst, pNode, 64);
OFFSET_ASSERT(gfdEPLCloneDst, pTimeLine, 72);
OFFSET_ASSERT(gfdEPLCloneDst, unk50, 80);
OFFSET_ASSERT(gfdEPLCloneDst, layer, 100);
OFFSET_ASSERT(gfdEPLCloneDst, sortKey, 102);

/// Size 0x68.
typedef struct gfdEPLCloneSrc_tag
{
    u8 unk0[48]; ///< 0x0
    s32 flags; ///< 0x30
    u8 unk34[12]; ///< 0x34
    s64 pNode; ///< 0x40
    s64 pTimeLine; ///< 0x48
    s64 pItemArray; ///< 0x50
    u8 unk58[12]; ///< 0x58
    s16 kind; ///< 0x64
    s16 subKind; ///< 0x66
} gfdEPLCloneSrc;
SIZE_ASSERT(gfdEPLCloneSrc, 104);
OFFSET_ASSERT(gfdEPLCloneSrc, unk0, 0);
OFFSET_ASSERT(gfdEPLCloneSrc, flags, 48);
OFFSET_ASSERT(gfdEPLCloneSrc, unk34, 52);
OFFSET_ASSERT(gfdEPLCloneSrc, pNode, 64);
OFFSET_ASSERT(gfdEPLCloneSrc, pTimeLine, 72);
OFFSET_ASSERT(gfdEPLCloneSrc, pItemArray, 80);
OFFSET_ASSERT(gfdEPLCloneSrc, unk58, 88);
OFFSET_ASSERT(gfdEPLCloneSrc, kind, 100);
OFFSET_ASSERT(gfdEPLCloneSrc, subKind, 102);

/// Size 0x34.
typedef struct gfdEPLCullFlags_tag
{
    u8 unk0[48]; ///< 0x0
    s32 flags; ///< 0x30
} gfdEPLCullFlags;
SIZE_ASSERT(gfdEPLCullFlags, 52);
OFFSET_ASSERT(gfdEPLCullFlags, unk0, 0);
OFFSET_ASSERT(gfdEPLCullFlags, flags, 48);

/// Size 0x68.
typedef struct gfdEPLInstance_tag
{
    u8 unk0[32]; ///< 0x0
    s64 scale; ///< 0x20
    s32 alpha; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 flags; ///< 0x30
    s32 state; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pEffect; ///< 0x40
    s64 pNext; ///< 0x48
    s64 pPrev; ///< 0x50
    s32 frame; ///< 0x58
    s32 speed; ///< 0x5C
    u8 unk60[4]; ///< 0x60
    s16 count; ///< 0x64
    u8 unk66[2]; ///< 0x66
} gfdEPLInstance;
SIZE_ASSERT(gfdEPLInstance, 104);
OFFSET_ASSERT(gfdEPLInstance, unk0, 0);
OFFSET_ASSERT(gfdEPLInstance, scale, 32);
OFFSET_ASSERT(gfdEPLInstance, alpha, 40);
OFFSET_ASSERT(gfdEPLInstance, unk2c, 44);
OFFSET_ASSERT(gfdEPLInstance, flags, 48);
OFFSET_ASSERT(gfdEPLInstance, state, 56);
OFFSET_ASSERT(gfdEPLInstance, unk3c, 60);
OFFSET_ASSERT(gfdEPLInstance, pEffect, 64);
OFFSET_ASSERT(gfdEPLInstance, pNext, 72);
OFFSET_ASSERT(gfdEPLInstance, pPrev, 80);
OFFSET_ASSERT(gfdEPLInstance, frame, 88);
OFFSET_ASSERT(gfdEPLInstance, speed, 92);
OFFSET_ASSERT(gfdEPLInstance, unk60, 96);
OFFSET_ASSERT(gfdEPLInstance, count, 100);
OFFSET_ASSERT(gfdEPLInstance, unk66, 102);

/// Size 0x38.
typedef struct gfdEPLLeafKeyValue_tag
{
    u8 unk0[4]; ///< 0x0
    f32 colorR; ///< 0x4
    f32 colorG; ///< 0x8
    f32 colorB; ///< 0xC
    u8 unk10[32]; ///< 0x10
    s32 flags; ///< 0x30
    u8 unk34[4]; ///< 0x34
} gfdEPLLeafKeyValue;
SIZE_ASSERT(gfdEPLLeafKeyValue, 56);
OFFSET_ASSERT(gfdEPLLeafKeyValue, unk0, 0);
OFFSET_ASSERT(gfdEPLLeafKeyValue, colorR, 4);
OFFSET_ASSERT(gfdEPLLeafKeyValue, colorG, 8);
OFFSET_ASSERT(gfdEPLLeafKeyValue, colorB, 12);
OFFSET_ASSERT(gfdEPLLeafKeyValue, unk10, 16);
OFFSET_ASSERT(gfdEPLLeafKeyValue, flags, 48);
OFFSET_ASSERT(gfdEPLLeafKeyValue, unk34, 52);

/// Size 0x60.
typedef struct gfdEPLLeaf_tag
{
    gfdObject object; ///< 0x0
    _VmathVector3 scale; ///< 0x20
    s32 color; ///< 0x30
    gfdRGBA rgba; ///< 0x34
    gfdRGBA keyrgba; ///< 0x38
    s32 flags; ///< 0x3C
    gfdName name; ///< 0x40
    gfdEPLLeaf_tag_58_t *parts; ///< 0x58
} gfdEPLLeaf;
SIZE_ASSERT(gfdEPLLeaf, 96);
OFFSET_ASSERT(gfdEPLLeaf, object, 0);
OFFSET_ASSERT(gfdEPLLeaf, scale, 32);
OFFSET_ASSERT(gfdEPLLeaf, color, 48);
OFFSET_ASSERT(gfdEPLLeaf, rgba, 52);
OFFSET_ASSERT(gfdEPLLeaf, keyrgba, 56);
OFFSET_ASSERT(gfdEPLLeaf, flags, 60);
OFFSET_ASSERT(gfdEPLLeaf, name, 64);
OFFSET_ASSERT(gfdEPLLeaf, parts, 88);

/// Size 0x8.
struct gfdEPLLeaf_tag_58_t
{
    s32 type; ///< 0x0
    s32 kind; ///< 0x4
};
SIZE_ASSERT(gfdEPLLeaf_tag_58_t, 8);
OFFSET_ASSERT(gfdEPLLeaf_tag_58_t, type, 0);
OFFSET_ASSERT(gfdEPLLeaf_tag_58_t, kind, 4);

/// Size 0x40.
typedef struct gfdEPLMatrix_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} gfdEPLMatrix;
SIZE_ASSERT(gfdEPLMatrix, 64);
OFFSET_ASSERT(gfdEPLMatrix, m00, 0);
OFFSET_ASSERT(gfdEPLMatrix, m01, 4);
OFFSET_ASSERT(gfdEPLMatrix, m02, 8);
OFFSET_ASSERT(gfdEPLMatrix, m03, 12);
OFFSET_ASSERT(gfdEPLMatrix, m10, 16);
OFFSET_ASSERT(gfdEPLMatrix, m11, 20);
OFFSET_ASSERT(gfdEPLMatrix, m12, 24);
OFFSET_ASSERT(gfdEPLMatrix, m13, 28);
OFFSET_ASSERT(gfdEPLMatrix, m20, 32);
OFFSET_ASSERT(gfdEPLMatrix, m21, 36);
OFFSET_ASSERT(gfdEPLMatrix, m22, 40);
OFFSET_ASSERT(gfdEPLMatrix, m23, 44);
OFFSET_ASSERT(gfdEPLMatrix, m30, 48);
OFFSET_ASSERT(gfdEPLMatrix, m31, 52);
OFFSET_ASSERT(gfdEPLMatrix, m32, 56);
OFFSET_ASSERT(gfdEPLMatrix, m33, 60);

/// Size 0x40.
typedef struct gfdEPLNodeUpdate_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pState; ///< 0x8
    u8 unk10[45]; ///< 0x10
    u8 flags; ///< 0x3D
    u8 pad_3e[2]; ///< 0x3E
} gfdEPLNodeUpdate;
SIZE_ASSERT(gfdEPLNodeUpdate, 64);
OFFSET_ASSERT(gfdEPLNodeUpdate, unk0, 0);
OFFSET_ASSERT(gfdEPLNodeUpdate, pState, 8);
OFFSET_ASSERT(gfdEPLNodeUpdate, unk10, 16);
OFFSET_ASSERT(gfdEPLNodeUpdate, flags, 61);

/// Size 0x38.
typedef struct gfdEPLObject_tag
{
    u8 unk0[48]; ///< 0x0
    s32 flags; ///< 0x30
    u8 unk34[3]; ///< 0x34
    u8 attrFlags; ///< 0x37
} gfdEPLObject;
SIZE_ASSERT(gfdEPLObject, 56);
OFFSET_ASSERT(gfdEPLObject, unk0, 0);
OFFSET_ASSERT(gfdEPLObject, flags, 48);
OFFSET_ASSERT(gfdEPLObject, unk34, 52);
OFFSET_ASSERT(gfdEPLObject, attrFlags, 55);

/// Size 0x60.
typedef struct gfdEPLParam_tag
{
    u8 unk0[48]; ///< 0x0
    u8 flags; ///< 0x30
    u8 unk31[43]; ///< 0x31
    f32 weight; ///< 0x5C
} gfdEPLParam;
SIZE_ASSERT(gfdEPLParam, 96);
OFFSET_ASSERT(gfdEPLParam, unk0, 0);
OFFSET_ASSERT(gfdEPLParam, flags, 48);
OFFSET_ASSERT(gfdEPLParam, unk31, 49);
OFFSET_ASSERT(gfdEPLParam, weight, 92);

/// Size 0x38.
typedef struct gfdEPLPartsState_tag
{
    f32 transform; ///< 0x0
    u8 unk4[4]; ///< 0x4
    gfdNode *pNode; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pNext; ///< 0x18
    s32 partIndex; ///< 0x20
    u8 unk24[12]; ///< 0x24
    u8 flags; ///< 0x30
    u8 unk31[3]; ///< 0x31
    s32 updateBits; ///< 0x34
} gfdEPLPartsState;
SIZE_ASSERT(gfdEPLPartsState, 56);
OFFSET_ASSERT(gfdEPLPartsState, transform, 0);
OFFSET_ASSERT(gfdEPLPartsState, unk4, 4);
OFFSET_ASSERT(gfdEPLPartsState, pNode, 8);
OFFSET_ASSERT(gfdEPLPartsState, unk10, 16);
OFFSET_ASSERT(gfdEPLPartsState, pNext, 24);
OFFSET_ASSERT(gfdEPLPartsState, partIndex, 32);
OFFSET_ASSERT(gfdEPLPartsState, unk24, 36);
OFFSET_ASSERT(gfdEPLPartsState, flags, 48);
OFFSET_ASSERT(gfdEPLPartsState, unk31, 49);
OFFSET_ASSERT(gfdEPLPartsState, updateBits, 52);

/// Size 0x68.
typedef struct gfdEPLPlayer_tag
{
    u8 unk0[32]; ///< 0x0
    f32 unk20; ///< 0x20
    f32 unk24; ///< 0x24
    f32 unk28; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 frame; ///< 0x30
    s32 unk34; ///< 0x34
    f32 time; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 unk40; ///< 0x40
    s64 pTimeLine; ///< 0x48
    s64 pPartsList; ///< 0x50
    s32 unk58; ///< 0x58
    f32 speed; ///< 0x5C
    f32 prevTime; ///< 0x60
    u8 pad_64[4]; ///< 0x64
} gfdEPLPlayer;
SIZE_ASSERT(gfdEPLPlayer, 104);
OFFSET_ASSERT(gfdEPLPlayer, unk0, 0);
OFFSET_ASSERT(gfdEPLPlayer, unk20, 32);
OFFSET_ASSERT(gfdEPLPlayer, unk24, 36);
OFFSET_ASSERT(gfdEPLPlayer, unk28, 40);
OFFSET_ASSERT(gfdEPLPlayer, unk2c, 44);
OFFSET_ASSERT(gfdEPLPlayer, frame, 48);
OFFSET_ASSERT(gfdEPLPlayer, unk34, 52);
OFFSET_ASSERT(gfdEPLPlayer, time, 56);
OFFSET_ASSERT(gfdEPLPlayer, unk3c, 60);
OFFSET_ASSERT(gfdEPLPlayer, unk40, 64);
OFFSET_ASSERT(gfdEPLPlayer, pTimeLine, 72);
OFFSET_ASSERT(gfdEPLPlayer, pPartsList, 80);
OFFSET_ASSERT(gfdEPLPlayer, unk58, 88);
OFFSET_ASSERT(gfdEPLPlayer, speed, 92);
OFFSET_ASSERT(gfdEPLPlayer, prevTime, 96);

/// Size 0x34.
typedef struct gfdEPLRealTimeFlags_tag
{
    u8 unk0[48]; ///< 0x0
    s32 flags; ///< 0x30
} gfdEPLRealTimeFlags;
SIZE_ASSERT(gfdEPLRealTimeFlags, 52);
OFFSET_ASSERT(gfdEPLRealTimeFlags, unk0, 0);
OFFSET_ASSERT(gfdEPLRealTimeFlags, flags, 48);

/// Size 0x3C.
typedef struct gfdEPLScaleState_tag
{
    u8 unk0[56]; ///< 0x0
    f32 scale; ///< 0x38
} gfdEPLScaleState;
SIZE_ASSERT(gfdEPLScaleState, 60);
OFFSET_ASSERT(gfdEPLScaleState, unk0, 0);
OFFSET_ASSERT(gfdEPLScaleState, scale, 56);

/// Size 0x10.
typedef struct gfdEPLSyncJobArg_tag
{
    gfdEPLPartsState *pState; ///< 0x0
    f32 timer; ///< 0x8
    s32 flags; ///< 0xC
} gfdEPLSyncJobArg;
SIZE_ASSERT(gfdEPLSyncJobArg, 16);
OFFSET_ASSERT(gfdEPLSyncJobArg, pState, 0);
OFFSET_ASSERT(gfdEPLSyncJobArg, timer, 8);
OFFSET_ASSERT(gfdEPLSyncJobArg, flags, 12);

/// Size 0x58.
typedef struct gfdEPLSyncState_tag
{
    u8 unk0[52]; ///< 0x0
    s32 flags; ///< 0x34
    u8 unk38[24]; ///< 0x38
    s64 pList; ///< 0x50
} gfdEPLSyncState;
SIZE_ASSERT(gfdEPLSyncState, 88);
OFFSET_ASSERT(gfdEPLSyncState, unk0, 0);
OFFSET_ASSERT(gfdEPLSyncState, flags, 52);
OFFSET_ASSERT(gfdEPLSyncState, unk38, 56);
OFFSET_ASSERT(gfdEPLSyncState, pList, 80);

/// Size 0x120.
typedef struct gfdEPLTransformNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
    u8 unk10[16]; ///< 0x10
    f32 axisAX; ///< 0x20
    f32 axisAY; ///< 0x24
    f32 axisAZ; ///< 0x28
    f32 axisAW; ///< 0x2C
    f32 axisBX; ///< 0x30
    f32 axisBY; ///< 0x34
    f32 axisBZ; ///< 0x38
    f32 axisBW; ///< 0x3C
    f32 axisCX; ///< 0x40
    f32 axisCY; ///< 0x44
    f32 axisCZ; ///< 0x48
    f32 axisCW; ///< 0x4C
    s32 ctrlA; ///< 0x50
    s32 ctrlB; ///< 0x54
    s32 ctrlC; ///< 0x58
    s32 ctrlD; ///< 0x5C
    f32 pivotX; ///< 0x60
    f32 pivotY; ///< 0x64
    f32 pivotZ; ///< 0x68
    f32 pivotW; ///< 0x6C
    f32 baseX; ///< 0x70
    f32 baseY; ///< 0x74
    f32 baseZ; ///< 0x78
    f32 baseW; ///< 0x7C
    f32 offX; ///< 0x80
    f32 offY; ///< 0x84
    f32 offZ; ///< 0x88
    f32 offW; ///< 0x8C
    s32 modeA; ///< 0x90
    s32 modeB; ///< 0x94
    s32 modeC; ///< 0x98
    s32 modeD; ///< 0x9C
    s32 idA; ///< 0xA0
    s32 idB; ///< 0xA4
    s32 idC; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    f32 weightA; ///< 0xB0
    f32 weightB; ///< 0xB4
    f32 weightC; ///< 0xB8
    f32 weightD; ///< 0xBC
    f32 scaleX; ///< 0xC0
    f32 scaleY; ///< 0xC4
    f32 scaleZ; ///< 0xC8
    u8 unkcc[12]; ///< 0xCC
    s64 pLinkHead; ///< 0xD8
    u8 unke0[10]; ///< 0xE0
    s16 isActive; ///< 0xEA
    u8 unkec[44]; ///< 0xEC
    s64 pLinkItem; ///< 0x118
} gfdEPLTransformNode;
SIZE_ASSERT(gfdEPLTransformNode, 288);
OFFSET_ASSERT(gfdEPLTransformNode, unk0, 0);
OFFSET_ASSERT(gfdEPLTransformNode, pNode, 8);
OFFSET_ASSERT(gfdEPLTransformNode, unk10, 16);
OFFSET_ASSERT(gfdEPLTransformNode, axisAX, 32);
OFFSET_ASSERT(gfdEPLTransformNode, axisAY, 36);
OFFSET_ASSERT(gfdEPLTransformNode, axisAZ, 40);
OFFSET_ASSERT(gfdEPLTransformNode, axisAW, 44);
OFFSET_ASSERT(gfdEPLTransformNode, axisBX, 48);
OFFSET_ASSERT(gfdEPLTransformNode, axisBY, 52);
OFFSET_ASSERT(gfdEPLTransformNode, axisBZ, 56);
OFFSET_ASSERT(gfdEPLTransformNode, axisBW, 60);
OFFSET_ASSERT(gfdEPLTransformNode, axisCX, 64);
OFFSET_ASSERT(gfdEPLTransformNode, axisCY, 68);
OFFSET_ASSERT(gfdEPLTransformNode, axisCZ, 72);
OFFSET_ASSERT(gfdEPLTransformNode, axisCW, 76);
OFFSET_ASSERT(gfdEPLTransformNode, ctrlA, 80);
OFFSET_ASSERT(gfdEPLTransformNode, ctrlB, 84);
OFFSET_ASSERT(gfdEPLTransformNode, ctrlC, 88);
OFFSET_ASSERT(gfdEPLTransformNode, ctrlD, 92);
OFFSET_ASSERT(gfdEPLTransformNode, pivotX, 96);
OFFSET_ASSERT(gfdEPLTransformNode, pivotY, 100);
OFFSET_ASSERT(gfdEPLTransformNode, pivotZ, 104);
OFFSET_ASSERT(gfdEPLTransformNode, pivotW, 108);
OFFSET_ASSERT(gfdEPLTransformNode, baseX, 112);
OFFSET_ASSERT(gfdEPLTransformNode, baseY, 116);
OFFSET_ASSERT(gfdEPLTransformNode, baseZ, 120);
OFFSET_ASSERT(gfdEPLTransformNode, baseW, 124);
OFFSET_ASSERT(gfdEPLTransformNode, offX, 128);
OFFSET_ASSERT(gfdEPLTransformNode, offY, 132);
OFFSET_ASSERT(gfdEPLTransformNode, offZ, 136);
OFFSET_ASSERT(gfdEPLTransformNode, offW, 140);
OFFSET_ASSERT(gfdEPLTransformNode, modeA, 144);
OFFSET_ASSERT(gfdEPLTransformNode, modeB, 148);
OFFSET_ASSERT(gfdEPLTransformNode, modeC, 152);
OFFSET_ASSERT(gfdEPLTransformNode, modeD, 156);
OFFSET_ASSERT(gfdEPLTransformNode, idA, 160);
OFFSET_ASSERT(gfdEPLTransformNode, idB, 164);
OFFSET_ASSERT(gfdEPLTransformNode, idC, 168);
OFFSET_ASSERT(gfdEPLTransformNode, unkac, 172);
OFFSET_ASSERT(gfdEPLTransformNode, weightA, 176);
OFFSET_ASSERT(gfdEPLTransformNode, weightB, 180);
OFFSET_ASSERT(gfdEPLTransformNode, weightC, 184);
OFFSET_ASSERT(gfdEPLTransformNode, weightD, 188);
OFFSET_ASSERT(gfdEPLTransformNode, scaleX, 192);
OFFSET_ASSERT(gfdEPLTransformNode, scaleY, 196);
OFFSET_ASSERT(gfdEPLTransformNode, scaleZ, 200);
OFFSET_ASSERT(gfdEPLTransformNode, unkcc, 204);
OFFSET_ASSERT(gfdEPLTransformNode, pLinkHead, 216);
OFFSET_ASSERT(gfdEPLTransformNode, unke0, 224);
OFFSET_ASSERT(gfdEPLTransformNode, isActive, 234);
OFFSET_ASSERT(gfdEPLTransformNode, unkec, 236);
OFFSET_ASSERT(gfdEPLTransformNode, pLinkItem, 280);

/// Size 0x70.
typedef struct gfdEPL_tag
{
    gfdObject object; ///< 0x0
    _VmathVector3 scale; ///< 0x20
    s32 flags; ///< 0x30
    s32 dirty; ///< 0x34
    f32 time; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    void *hierarchy; ///< 0x40
    void *timeLine; ///< 0x48
    gfdEPL_tag_50_t *leafArray; ///< 0x50
    gfdRGBA rgba; ///< 0x58
    f32 frequency; ///< 0x5C
    gfdReference ref; ///< 0x60
    s16 typeId; ///< 0x64
    s16 isEnabled; ///< 0x66
    s32 refCount; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
} gfdEPL;
SIZE_ASSERT(gfdEPL, 112);
OFFSET_ASSERT(gfdEPL, object, 0);
OFFSET_ASSERT(gfdEPL, scale, 32);
OFFSET_ASSERT(gfdEPL, flags, 48);
OFFSET_ASSERT(gfdEPL, dirty, 52);
OFFSET_ASSERT(gfdEPL, time, 56);
OFFSET_ASSERT(gfdEPL, unk3c, 60);
OFFSET_ASSERT(gfdEPL, hierarchy, 64);
OFFSET_ASSERT(gfdEPL, timeLine, 72);
OFFSET_ASSERT(gfdEPL, leafArray, 80);
OFFSET_ASSERT(gfdEPL, rgba, 88);
OFFSET_ASSERT(gfdEPL, frequency, 92);
OFFSET_ASSERT(gfdEPL, ref, 96);
OFFSET_ASSERT(gfdEPL, typeId, 100);
OFFSET_ASSERT(gfdEPL, isEnabled, 102);
OFFSET_ASSERT(gfdEPL, refCount, 104);
OFFSET_ASSERT(gfdEPL, unk6c, 108);

/// Size 0x18.
struct gfdEPL_tag_50_t
{
    u8 unk0[8]; ///< 0x0
    s32 leafNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    gfdEPL_tag_50_t_10_t *pLeaves; ///< 0x10
};
SIZE_ASSERT(gfdEPL_tag_50_t, 24);
OFFSET_ASSERT(gfdEPL_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdEPL_tag_50_t, leafNum, 8);
OFFSET_ASSERT(gfdEPL_tag_50_t, unkc, 12);
OFFSET_ASSERT(gfdEPL_tag_50_t, pLeaves, 16);

/// Size 0x10.
struct gfdEPL_tag_50_t_10_t
{
    u8 unk0[8]; ///< 0x0
    gfdEPL_tag_50_t_10_t_8_t *unk8; ///< 0x8
};
SIZE_ASSERT(gfdEPL_tag_50_t_10_t, 16);
OFFSET_ASSERT(gfdEPL_tag_50_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPL_tag_50_t_10_t, unk8, 8);

/// Size 0x60.
struct gfdEPL_tag_50_t_10_t_8_t
{
    u8 unk0[60]; ///< 0x0
    u8 unk3c; ///< 0x3C
    u8 unk3d[27]; ///< 0x3D
    s64 unk58; ///< 0x58
};
SIZE_ASSERT(gfdEPL_tag_50_t_10_t_8_t, 96);
OFFSET_ASSERT(gfdEPL_tag_50_t_10_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdEPL_tag_50_t_10_t_8_t, unk3c, 60);
OFFSET_ASSERT(gfdEPL_tag_50_t_10_t_8_t, unk3d, 61);
OFFSET_ASSERT(gfdEPL_tag_50_t_10_t_8_t, unk58, 88);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLReleaseDelayed(s64 a1);
void gfdEPLRelease(s64 a1);
void gfdEPLReleaseDelayedAsync(gfdEPL *pEPL);
s64 gfdEPLDestroy(gfdEPLAttachment *a0);
gfdEPLInstance *gfdEPLClone(s64 a1, u32 a2, char *a3, u32 a4);
void gfdEPLCloneInside(gfdEPLCloneSrc *a0, gfdEPLCloneDst *a1);
s64 gfdEPLCreate(gfdMesh *a0);
u32 gfdEPLAddRef(gfdEPL *pEPL);
s64 gfdEPLCloneAsyncJob(gfdJobWork *a0);
gfdNode *gfdEPLGetNode(gfdEPL *pEPL);
void gfdEPLSetNode(gfdEPL *pEPL, gfdNode *pNode);
void gfdEPLApplyKey(gfdEPL *pEPL, gfdKeyTrack *pKey);
void gfdEPLSetColor(gfdEPL *pEPL, gfdRGBA *pRGBA);
void gfdEPLSetScale(gfdEPL *pEPL, _VmathVector3 *pScale);
void gfdEPLNodeEvaluateTransform(f32 *a0, gfdEPLTransformNode *a1);
void gfdEPLNodeSyncFromSource(gfdEPLNodeUpdate *a0);
void gfdEPLMatrixMultiply(gfdEPLMatrix *a1, gfdEPLMatrix *a2, gfdEPLBlendMatrix *a3);
void gfdEPLNodeEvaluateTransformRecursive(f32 *a0, gfdEPLTransformNode *a1, char a2);
s64 gfdEPLSyncUpdate(gfdEPLSyncState *a0, gfdMesh *a1, long double a2);
long double gfdEPLPlayerAdvance(gfdEPLPlayer *a0, f32 a1);
void gfdEPLSyncUpdateJob(gfdEPLSyncJobArg *a0);
void gfdEPLUpdate(gfdEPL *pEPL, f32 deltaTime);
void gfdEPLRender(u32 prioGrp, gfdEPL *pEPL);
void gfdEPLReset(gfdEPL *pEPL);
void gfdEPLSetVisible(gfdEPL *pEPL, char visible);
s32 gfdEPLIsVisible(gfdEPLParam *pEPL);
void gfdEPLSetCulled(gfdEPLCullFlags *a0, char a1);
void gfdEPLSetRealTime(gfdEPLRealTimeFlags *a0, char a1);
s32 gfdEPLIsRealTime(gfdEPLParam *a0);
char gfdEPLCheckLoop(gfdEPL *pEPL);
char gfdEPLCheckEnd(gfdEPL *pEPL);
void gfdEPLSetSpeed(gfdEPL *pEPL, f32 speed);
f32 gfdEPLGetSpeed(gfdEPLParam *a0);
f32 gfdEPLGetScale(gfdEPLScaleState *a0);
s64 gfdEPLLoadAsyncJob(s64 a1, s64 a2);
s64 gfdEPLStreamRead(gfdStream *a0);
gfdEPL *gfdEPLLoadAsync(void *pData, u32 size);
s64 gfdEPLStreamReadJob(gfdEPL **a1);
gfdEPL *gfdEPLLoadAsyncFromFile(char *pFilename);
void gfdEPLLoadAsyncFromFileJob(gfdJobWork *pWork);
s64 gfdEPLLoadFromFile(s64 a1);
void gfdEPLMarkDirty(gfdEPLObject *a0);
char gfdEPLStreamReadInside(gfdStream *pStream, gfdEPL *pEPL);
s32 gfdEPLStreamWrite(gfdStream *pStream, gfdEPL *pEPL);
char gfdEPLCheckPrepared(gfdEPL *pEPL);
char gfdEPLIsCloneable(gfdEPL *pEPL);
void gfdEPLLeafRelease(gfdEPLLeaf *pLeaf);
gfdEPLLeaf *gfdEPLLeafClone(gfdEPLLeaf *pSrc);
void gfdEPLLeafApplyKey(gfdEPLLeaf *pLeaf, gfdEPLLeafKeyValue *a1);
void gfdEPLLeafSetVisible(gfdEPLLeaf *pLeaf, char visible);
void gfdEPLLeafUpdate(gfdEPLLeaf *pLeaf, long double deltaTime);
void gfdEPLLeafUpdateTransform(gfdEPLLeaf *pLeaf, u32 sceneID, u32 frameID);
void gfdEPLLeafUpdateBillboardJob(gfdJobWork *pWork);
gfdEPLLeaf *gfdEPLLeafStreamRead(gfdStream *pStream);
s32 gfdEPLLeafStreamWrite(gfdStream *pStream, gfdEPLLeaf *pLeaf);
s64 gfdEPLSetGlobalLight(gfdLight *a0);
gfdLight *gfdEPLGetGlobalLight(void);
void gfdEPLRestoreGlobalLight(void);
extern gfdRGBA gfdRGBAWhite;
extern gfdLight *gfdEPLGlobalLight HIDDEN;
#ifdef __cplusplus
}
#endif
