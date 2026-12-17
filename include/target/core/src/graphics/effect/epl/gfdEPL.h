#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/utility/gfdName.h"

struct gfdEPLAttachment_tag
{
    u8 unk0[64];
    s64 pNode;
    s64 pTimeLine;
    s64 pItemArray;
};
SIZE_ASSERT(gfdEPLAttachment_tag, 88);
OFFSET_ASSERT(gfdEPLAttachment_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLAttachment_tag, pNode, 64);
OFFSET_ASSERT(gfdEPLAttachment_tag, pTimeLine, 72);
OFFSET_ASSERT(gfdEPLAttachment_tag, pItemArray, 80);

struct gfdEPLBlendMatrix_tag
{
    u8 unk0[4];
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
};
SIZE_ASSERT(gfdEPLBlendMatrix_tag, 64);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m00, 4);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m01, 8);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m02, 12);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m03, 16);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m10, 20);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m11, 24);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m12, 28);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m13, 32);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m20, 36);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m21, 40);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m22, 44);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m23, 48);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m30, 52);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m31, 56);
OFFSET_ASSERT(gfdEPLBlendMatrix_tag, m32, 60);

struct gfdEPLCloneDst_tag
{
    u8 unk0[48];
    s32 flags;
    u8 unk34[12];
    s64 pNode;
    s64 pTimeLine;
    u8 unk50[20];
    s16 layer;
    s16 sortKey;
};
SIZE_ASSERT(gfdEPLCloneDst_tag, 104);
OFFSET_ASSERT(gfdEPLCloneDst_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLCloneDst_tag, flags, 48);
OFFSET_ASSERT(gfdEPLCloneDst_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLCloneDst_tag, pNode, 64);
OFFSET_ASSERT(gfdEPLCloneDst_tag, pTimeLine, 72);
OFFSET_ASSERT(gfdEPLCloneDst_tag, unk50, 80);
OFFSET_ASSERT(gfdEPLCloneDst_tag, layer, 100);
OFFSET_ASSERT(gfdEPLCloneDst_tag, sortKey, 102);

struct gfdEPLCloneSrc_tag
{
    u8 unk0[48];
    s32 flags;
    u8 unk34[12];
    s64 pNode;
    s64 pTimeLine;
    s64 pItemArray;
    u8 unk58[12];
    s16 kind;
    s16 subKind;
};
SIZE_ASSERT(gfdEPLCloneSrc_tag, 104);
OFFSET_ASSERT(gfdEPLCloneSrc_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLCloneSrc_tag, flags, 48);
OFFSET_ASSERT(gfdEPLCloneSrc_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLCloneSrc_tag, pNode, 64);
OFFSET_ASSERT(gfdEPLCloneSrc_tag, pTimeLine, 72);
OFFSET_ASSERT(gfdEPLCloneSrc_tag, pItemArray, 80);
OFFSET_ASSERT(gfdEPLCloneSrc_tag, unk58, 88);
OFFSET_ASSERT(gfdEPLCloneSrc_tag, kind, 100);
OFFSET_ASSERT(gfdEPLCloneSrc_tag, subKind, 102);

struct gfdEPLCullFlags_tag
{
    u8 unk0[48];
    s32 flags;
};
SIZE_ASSERT(gfdEPLCullFlags_tag, 52);
OFFSET_ASSERT(gfdEPLCullFlags_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLCullFlags_tag, flags, 48);

struct gfdEPLInstance_tag
{
    u8 unk0[32];
    s64 scale;
    s32 alpha;
    u8 unk2c[4];
    s64 flags;
    s32 state;
    u8 unk3c[4];
    s64 pEffect;
    s64 pNext;
    s64 pPrev;
    s32 frame;
    s32 speed;
    u8 unk60[4];
    s16 count;
    u8 unk66[2];
};
SIZE_ASSERT(gfdEPLInstance_tag, 104);
OFFSET_ASSERT(gfdEPLInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLInstance_tag, scale, 32);
OFFSET_ASSERT(gfdEPLInstance_tag, alpha, 40);
OFFSET_ASSERT(gfdEPLInstance_tag, unk2c, 44);
OFFSET_ASSERT(gfdEPLInstance_tag, flags, 48);
OFFSET_ASSERT(gfdEPLInstance_tag, state, 56);
OFFSET_ASSERT(gfdEPLInstance_tag, unk3c, 60);
OFFSET_ASSERT(gfdEPLInstance_tag, pEffect, 64);
OFFSET_ASSERT(gfdEPLInstance_tag, pNext, 72);
OFFSET_ASSERT(gfdEPLInstance_tag, pPrev, 80);
OFFSET_ASSERT(gfdEPLInstance_tag, frame, 88);
OFFSET_ASSERT(gfdEPLInstance_tag, speed, 92);
OFFSET_ASSERT(gfdEPLInstance_tag, unk60, 96);
OFFSET_ASSERT(gfdEPLInstance_tag, count, 100);
OFFSET_ASSERT(gfdEPLInstance_tag, unk66, 102);

struct gfdEPLLeafKeyValue_tag
{
    u8 unk0[4];
    f32 colorR;
    f32 colorG;
    f32 colorB;
    u8 unk10[32];
    s32 flags;
    u8 unk34[4];
};
SIZE_ASSERT(gfdEPLLeafKeyValue_tag, 56);
OFFSET_ASSERT(gfdEPLLeafKeyValue_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLLeafKeyValue_tag, colorR, 4);
OFFSET_ASSERT(gfdEPLLeafKeyValue_tag, colorG, 8);
OFFSET_ASSERT(gfdEPLLeafKeyValue_tag, colorB, 12);
OFFSET_ASSERT(gfdEPLLeafKeyValue_tag, unk10, 16);
OFFSET_ASSERT(gfdEPLLeafKeyValue_tag, flags, 48);
OFFSET_ASSERT(gfdEPLLeafKeyValue_tag, unk34, 52);

struct gfdEPLLeaf_tag
{
    gfdObject_tag object;
    _VmathVector3 scale;
    s32 color;
    gfdRGBA_tag rgba;
    gfdRGBA_tag keyrgba;
    s32 flags;
    gfdName_tag name;
    gfdEPLLeaf_tag_58_t *parts;
};
SIZE_ASSERT(gfdEPLLeaf_tag, 96);
OFFSET_ASSERT(gfdEPLLeaf_tag, object, 0);
OFFSET_ASSERT(gfdEPLLeaf_tag, scale, 32);
OFFSET_ASSERT(gfdEPLLeaf_tag, color, 48);
OFFSET_ASSERT(gfdEPLLeaf_tag, rgba, 52);
OFFSET_ASSERT(gfdEPLLeaf_tag, keyrgba, 56);
OFFSET_ASSERT(gfdEPLLeaf_tag, flags, 60);
OFFSET_ASSERT(gfdEPLLeaf_tag, name, 64);
OFFSET_ASSERT(gfdEPLLeaf_tag, parts, 88);

struct gfdEPLLeaf_tag_58_t
{
    u8 unk0[4];
    s32 kind;
};
SIZE_ASSERT(gfdEPLLeaf_tag_58_t, 8);
OFFSET_ASSERT(gfdEPLLeaf_tag_58_t, unk0, 0);
OFFSET_ASSERT(gfdEPLLeaf_tag_58_t, kind, 4);

struct gfdEPLMatrix_tag
{
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(gfdEPLMatrix_tag, 64);
OFFSET_ASSERT(gfdEPLMatrix_tag, m00, 0);
OFFSET_ASSERT(gfdEPLMatrix_tag, m01, 4);
OFFSET_ASSERT(gfdEPLMatrix_tag, m02, 8);
OFFSET_ASSERT(gfdEPLMatrix_tag, m03, 12);
OFFSET_ASSERT(gfdEPLMatrix_tag, m10, 16);
OFFSET_ASSERT(gfdEPLMatrix_tag, m11, 20);
OFFSET_ASSERT(gfdEPLMatrix_tag, m12, 24);
OFFSET_ASSERT(gfdEPLMatrix_tag, m13, 28);
OFFSET_ASSERT(gfdEPLMatrix_tag, m20, 32);
OFFSET_ASSERT(gfdEPLMatrix_tag, m21, 36);
OFFSET_ASSERT(gfdEPLMatrix_tag, m22, 40);
OFFSET_ASSERT(gfdEPLMatrix_tag, m23, 44);
OFFSET_ASSERT(gfdEPLMatrix_tag, m30, 48);
OFFSET_ASSERT(gfdEPLMatrix_tag, m31, 52);
OFFSET_ASSERT(gfdEPLMatrix_tag, m32, 56);
OFFSET_ASSERT(gfdEPLMatrix_tag, m33, 60);

struct gfdEPLNodeUpdate_tag
{
    u8 unk0[8];
    s64 pState;
    u8 unk10[45];
    u8 flags;
    u8 pad_3e[2];
};
SIZE_ASSERT(gfdEPLNodeUpdate_tag, 64);
OFFSET_ASSERT(gfdEPLNodeUpdate_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLNodeUpdate_tag, pState, 8);
OFFSET_ASSERT(gfdEPLNodeUpdate_tag, unk10, 16);
OFFSET_ASSERT(gfdEPLNodeUpdate_tag, flags, 61);

struct gfdEPLObject_tag
{
    u8 unk0[48];
    s32 flags;
    u8 unk34[3];
    u8 attrFlags;
};
SIZE_ASSERT(gfdEPLObject_tag, 56);
OFFSET_ASSERT(gfdEPLObject_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLObject_tag, flags, 48);
OFFSET_ASSERT(gfdEPLObject_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLObject_tag, attrFlags, 55);

struct gfdEPLParam_tag
{
    u8 unk0[48];
    u8 flags;
    u8 unk31[43];
    f32 weight;
};
SIZE_ASSERT(gfdEPLParam_tag, 96);
OFFSET_ASSERT(gfdEPLParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLParam_tag, flags, 48);
OFFSET_ASSERT(gfdEPLParam_tag, unk31, 49);
OFFSET_ASSERT(gfdEPLParam_tag, weight, 92);

struct gfdEPLPartsState_tag
{
    u8 unk0[48];
    u8 flags;
    u8 unk31[3];
    s32 updateBits;
};
SIZE_ASSERT(gfdEPLPartsState_tag, 56);
OFFSET_ASSERT(gfdEPLPartsState_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPartsState_tag, flags, 48);
OFFSET_ASSERT(gfdEPLPartsState_tag, unk31, 49);
OFFSET_ASSERT(gfdEPLPartsState_tag, updateBits, 52);

struct gfdEPLPlayer_tag
{
    u8 unk0[32];
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u8 unk2c[8];
    s32 unk34;
    f32 time;
    u8 unk3c[4];
    s64 unk40;
    s64 pTimeLine;
    s64 pPartsList;
    s32 unk58;
    f32 speed;
    f32 prevTime;
    u8 pad_64[4];
};
SIZE_ASSERT(gfdEPLPlayer_tag, 104);
OFFSET_ASSERT(gfdEPLPlayer_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPlayer_tag, unk20, 32);
OFFSET_ASSERT(gfdEPLPlayer_tag, unk24, 36);
OFFSET_ASSERT(gfdEPLPlayer_tag, unk28, 40);
OFFSET_ASSERT(gfdEPLPlayer_tag, unk2c, 44);
OFFSET_ASSERT(gfdEPLPlayer_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLPlayer_tag, time, 56);
OFFSET_ASSERT(gfdEPLPlayer_tag, unk3c, 60);
OFFSET_ASSERT(gfdEPLPlayer_tag, unk40, 64);
OFFSET_ASSERT(gfdEPLPlayer_tag, pTimeLine, 72);
OFFSET_ASSERT(gfdEPLPlayer_tag, pPartsList, 80);
OFFSET_ASSERT(gfdEPLPlayer_tag, unk58, 88);
OFFSET_ASSERT(gfdEPLPlayer_tag, speed, 92);
OFFSET_ASSERT(gfdEPLPlayer_tag, prevTime, 96);

struct gfdEPLRealTimeFlags_tag
{
    u8 unk0[48];
    s32 flags;
};
SIZE_ASSERT(gfdEPLRealTimeFlags_tag, 52);
OFFSET_ASSERT(gfdEPLRealTimeFlags_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLRealTimeFlags_tag, flags, 48);

struct gfdEPLScaleState_tag
{
    u8 unk0[56];
    f32 scale;
};
SIZE_ASSERT(gfdEPLScaleState_tag, 60);
OFFSET_ASSERT(gfdEPLScaleState_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLScaleState_tag, scale, 56);

struct gfdEPLSyncJobArg_tag
{
    gfdEPLPartsState_tag *pState;
    f32 timer;
    s32 flags;
};
SIZE_ASSERT(gfdEPLSyncJobArg_tag, 16);
OFFSET_ASSERT(gfdEPLSyncJobArg_tag, pState, 0);
OFFSET_ASSERT(gfdEPLSyncJobArg_tag, timer, 8);
OFFSET_ASSERT(gfdEPLSyncJobArg_tag, flags, 12);

struct gfdEPLSyncState_tag
{
    u8 unk0[52];
    s32 flags;
    u8 unk38[24];
    s64 pList;
};
SIZE_ASSERT(gfdEPLSyncState_tag, 88);
OFFSET_ASSERT(gfdEPLSyncState_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLSyncState_tag, flags, 52);
OFFSET_ASSERT(gfdEPLSyncState_tag, unk38, 56);
OFFSET_ASSERT(gfdEPLSyncState_tag, pList, 80);

struct gfdEPLTransformNode_tag
{
    u8 unk0[8];
    s64 pNode;
    u8 unk10[16];
    f32 axisAX;
    f32 axisAY;
    f32 axisAZ;
    f32 axisAW;
    f32 axisBX;
    f32 axisBY;
    f32 axisBZ;
    f32 axisBW;
    f32 axisCX;
    f32 axisCY;
    f32 axisCZ;
    f32 axisCW;
    s32 ctrlA;
    s32 ctrlB;
    s32 ctrlC;
    s32 ctrlD;
    f32 pivotX;
    f32 pivotY;
    f32 pivotZ;
    f32 pivotW;
    f32 baseX;
    f32 baseY;
    f32 baseZ;
    f32 baseW;
    f32 offX;
    f32 offY;
    f32 offZ;
    f32 offW;
    s32 modeA;
    s32 modeB;
    s32 modeC;
    s32 modeD;
    s32 idA;
    s32 idB;
    s32 idC;
    u8 unkac[4];
    f32 weightA;
    f32 weightB;
    f32 weightC;
    f32 weightD;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unkcc[12];
    s64 pLinkHead;
    u8 unke0[10];
    s16 isActive;
    u8 unkec[44];
    s64 pLinkItem;
};
SIZE_ASSERT(gfdEPLTransformNode_tag, 288);
OFFSET_ASSERT(gfdEPLTransformNode_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLTransformNode_tag, pNode, 8);
OFFSET_ASSERT(gfdEPLTransformNode_tag, unk10, 16);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisAX, 32);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisAY, 36);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisAZ, 40);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisAW, 44);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisBX, 48);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisBY, 52);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisBZ, 56);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisBW, 60);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisCX, 64);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisCY, 68);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisCZ, 72);
OFFSET_ASSERT(gfdEPLTransformNode_tag, axisCW, 76);
OFFSET_ASSERT(gfdEPLTransformNode_tag, ctrlA, 80);
OFFSET_ASSERT(gfdEPLTransformNode_tag, ctrlB, 84);
OFFSET_ASSERT(gfdEPLTransformNode_tag, ctrlC, 88);
OFFSET_ASSERT(gfdEPLTransformNode_tag, ctrlD, 92);
OFFSET_ASSERT(gfdEPLTransformNode_tag, pivotX, 96);
OFFSET_ASSERT(gfdEPLTransformNode_tag, pivotY, 100);
OFFSET_ASSERT(gfdEPLTransformNode_tag, pivotZ, 104);
OFFSET_ASSERT(gfdEPLTransformNode_tag, pivotW, 108);
OFFSET_ASSERT(gfdEPLTransformNode_tag, baseX, 112);
OFFSET_ASSERT(gfdEPLTransformNode_tag, baseY, 116);
OFFSET_ASSERT(gfdEPLTransformNode_tag, baseZ, 120);
OFFSET_ASSERT(gfdEPLTransformNode_tag, baseW, 124);
OFFSET_ASSERT(gfdEPLTransformNode_tag, offX, 128);
OFFSET_ASSERT(gfdEPLTransformNode_tag, offY, 132);
OFFSET_ASSERT(gfdEPLTransformNode_tag, offZ, 136);
OFFSET_ASSERT(gfdEPLTransformNode_tag, offW, 140);
OFFSET_ASSERT(gfdEPLTransformNode_tag, modeA, 144);
OFFSET_ASSERT(gfdEPLTransformNode_tag, modeB, 148);
OFFSET_ASSERT(gfdEPLTransformNode_tag, modeC, 152);
OFFSET_ASSERT(gfdEPLTransformNode_tag, modeD, 156);
OFFSET_ASSERT(gfdEPLTransformNode_tag, idA, 160);
OFFSET_ASSERT(gfdEPLTransformNode_tag, idB, 164);
OFFSET_ASSERT(gfdEPLTransformNode_tag, idC, 168);
OFFSET_ASSERT(gfdEPLTransformNode_tag, unkac, 172);
OFFSET_ASSERT(gfdEPLTransformNode_tag, weightA, 176);
OFFSET_ASSERT(gfdEPLTransformNode_tag, weightB, 180);
OFFSET_ASSERT(gfdEPLTransformNode_tag, weightC, 184);
OFFSET_ASSERT(gfdEPLTransformNode_tag, weightD, 188);
OFFSET_ASSERT(gfdEPLTransformNode_tag, scaleX, 192);
OFFSET_ASSERT(gfdEPLTransformNode_tag, scaleY, 196);
OFFSET_ASSERT(gfdEPLTransformNode_tag, scaleZ, 200);
OFFSET_ASSERT(gfdEPLTransformNode_tag, unkcc, 204);
OFFSET_ASSERT(gfdEPLTransformNode_tag, pLinkHead, 216);
OFFSET_ASSERT(gfdEPLTransformNode_tag, unke0, 224);
OFFSET_ASSERT(gfdEPLTransformNode_tag, isActive, 234);
OFFSET_ASSERT(gfdEPLTransformNode_tag, unkec, 236);
OFFSET_ASSERT(gfdEPLTransformNode_tag, pLinkItem, 280);

struct gfdEPL_tag
{
    gfdObject_tag object;
    _VmathVector3 scale;
    s32 flags;
    s32 dirty;
    f32 time;
    u8 unk3c[4];
    void *hierarchy;
    void *timeLine;
    gfdEPL_tag_50_t *leafArray;
    gfdRGBA_tag rgba;
    f32 frequency;
    gfdReference_tag ref;
    s16 typeId;
    s16 isEnabled;
    s32 refCount;
    u8 unk6c[4];
};
SIZE_ASSERT(gfdEPL_tag, 112);
OFFSET_ASSERT(gfdEPL_tag, object, 0);
OFFSET_ASSERT(gfdEPL_tag, scale, 32);
OFFSET_ASSERT(gfdEPL_tag, flags, 48);
OFFSET_ASSERT(gfdEPL_tag, dirty, 52);
OFFSET_ASSERT(gfdEPL_tag, time, 56);
OFFSET_ASSERT(gfdEPL_tag, unk3c, 60);
OFFSET_ASSERT(gfdEPL_tag, hierarchy, 64);
OFFSET_ASSERT(gfdEPL_tag, timeLine, 72);
OFFSET_ASSERT(gfdEPL_tag, leafArray, 80);
OFFSET_ASSERT(gfdEPL_tag, rgba, 88);
OFFSET_ASSERT(gfdEPL_tag, frequency, 92);
OFFSET_ASSERT(gfdEPL_tag, ref, 96);
OFFSET_ASSERT(gfdEPL_tag, typeId, 100);
OFFSET_ASSERT(gfdEPL_tag, isEnabled, 102);
OFFSET_ASSERT(gfdEPL_tag, refCount, 104);
OFFSET_ASSERT(gfdEPL_tag, unk6c, 108);

struct gfdEPL_tag_50_t
{
    u8 unk0[16];
    gfdEPL_tag_50_t_10_t *pLeaves;
};
SIZE_ASSERT(gfdEPL_tag_50_t, 24);
OFFSET_ASSERT(gfdEPL_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdEPL_tag_50_t, pLeaves, 16);

struct gfdEPL_tag_50_t_10_t
{
    u8 unk0[8];
    gfdEPL_tag_50_t_10_t_8_t *unk8;
};
SIZE_ASSERT(gfdEPL_tag_50_t_10_t, 16);
OFFSET_ASSERT(gfdEPL_tag_50_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPL_tag_50_t_10_t, unk8, 8);

struct gfdEPL_tag_50_t_10_t_8_t
{
    u8 unk0[60];
    u8 unk3c;
    u8 unk3d[27];
    s64 unk58;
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
void gfdEPLReleaseDelayedAsync(gfdEPL_tag *pEPL);
s64 gfdEPLDestroy(gfdEPLAttachment_tag *a0);
gfdEPLInstance_tag *gfdEPLClone(s64 a1, u32 a1_, char *a3, u32 a4);
void gfdEPLCloneInside(gfdEPLCloneSrc_tag *a0, gfdEPLCloneDst_tag *a1);
s64 gfdEPLCreate(gfdMesh_tag *a0);
u32 gfdEPLAddRef(gfdEPL_tag *pEPL);
s64 gfdEPLCloneAsyncJob(gfdJobWork_tag *a0);
gfdNode_tag *gfdEPLGetNode(gfdEPL_tag *pEPL);
void gfdEPLSetNode(gfdEPL_tag *pEPL, gfdNode_tag *pNode);
void gfdEPLApplyKey(gfdEPL_tag *pEPL, gfdKeyTrack_tag *pKey);
void gfdEPLSetColor(gfdEPL_tag *pEPL, gfdRGBA_tag *pRGBA);
void gfdEPLSetScale(gfdEPL_tag *pEPL, _VmathVector3 *pScale);
void gfdEPLNodeEvaluateTransform(f32 *a0, gfdEPLTransformNode_tag *a1);
void gfdEPLNodeSyncFromSource(gfdEPLNodeUpdate_tag *a0);
void gfdEPLMatrixMultiply(gfdEPLMatrix_tag *a1, gfdEPLMatrix_tag *a1_, gfdEPLBlendMatrix_tag *a3);
void gfdEPLNodeEvaluateTransformRecursive(f32 *a0, gfdEPLTransformNode_tag *a1, char a2);
s64 gfdEPLSyncUpdate(gfdEPLSyncState_tag *a0, gfdMesh_tag *a1, long double a2);
long double gfdEPLPlayerAdvance(gfdEPLPlayer_tag *a0, f32 a1);
void gfdEPLSyncUpdateJob(gfdEPLSyncJobArg_tag *a0);
void gfdEPLUpdate(gfdEPL_tag *pEPL, f32 deltaTime);
void gfdEPLRender(u32 prioGrp, gfdEPL_tag *pEPL);
void gfdEPLReset(gfdEPL_tag *pEPL);
void gfdEPLSetVisible(gfdEPL_tag *pEPL, char visible);
s64 gfdEPLIsVisible(gfdEPLNode_tag *a0);
void gfdEPLSetCulled(gfdEPLCullFlags_tag *a0, char a1);
void gfdEPLSetRealTime(gfdEPLRealTimeFlags_tag *a0, char a1);
s64 gfdEPLIsRealTime(gfdEPLParam_tag *a0);
char gfdEPLCheckLoop(gfdEPL_tag *pEPL);
char gfdEPLCheckEnd(gfdEPL_tag *pEPL);
void gfdEPLSetSpeed(gfdEPL_tag *pEPL, f32 speed);
f32 gfdEPLGetSpeed(gfdEPLParam_tag *a0);
f32 gfdEPLGetScale(gfdEPLScaleState_tag *a0);
s64 gfdEPLLoadAsyncJob(s64 a1, s64 a1_);
s64 gfdEPLStreamRead(gfdStream_tag *a0);
gfdEPL_tag *gfdEPLLoadAsync(void *pData, u32 size);
s64 gfdEPLStreamReadJob(gfdEPL_tag **a1);
gfdEPL_tag *gfdEPLLoadAsyncFromFile(char *pFilename);
void gfdEPLLoadAsyncFromFileJob(gfdJobWork_tag *pWork);
s64 gfdEPLLoadFromFile(s64 a1);
void gfdEPLMarkDirty(gfdEPLObject_tag *a0);
char gfdEPLStreamReadInside(gfdStream_tag *pStream, gfdEPL_tag *pEPL);
s32 gfdEPLStreamWrite(gfdStream_tag *pStream, gfdEPL_tag *pEPL);
char gfdEPLCheckPrepared(gfdEPL_tag *pEPL);
char gfdEPLIsCloneable(gfdEPL_tag *pEPL);
void gfdEPLLeafRelease(gfdEPLLeaf_tag *pLeaf);
gfdEPLLeaf_tag *gfdEPLLeafClone(gfdEPLLeaf_tag *pSrc);
void gfdEPLLeafApplyKey(gfdEPLLeaf_tag *pLeaf, gfdEPLLeafKeyValue_tag *a1);
void gfdEPLLeafSetVisible(gfdEPLLeaf_tag *pLeaf, char visible);
void gfdEPLLeafUpdate(gfdEPLLeaf_tag *pLeaf, long double deltaTime);
void gfdEPLLeafUpdateTransform(gfdEPLLeaf_tag *pLeaf, u32 sceneID, u32 frameID);
void gfdEPLLeafUpdateBillboardJob(gfdJobWork_tag *pWork);
gfdEPLLeaf_tag *gfdEPLLeafStreamRead(gfdStream_tag *pStream);
s32 gfdEPLLeafStreamWrite(gfdStream_tag *pStream, gfdEPLLeaf_tag *pLeaf);
s64 gfdEPLSetGlobalLight(gfdLight_tag *a0);
gfdLight_tag *gfdEPLGetGlobalLight(void);
void gfdEPLRestoreGlobalLight(void);
#ifdef __cplusplus
}
#endif
