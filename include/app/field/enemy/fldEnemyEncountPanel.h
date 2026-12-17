#pragma once

#include "types.h"
#include "forward.h"

struct fldCameraParam_tag
{
    u8 isLoaded;
    u8 unk1[15];
    s64 pMesh;
    s64 pNode;
};
SIZE_ASSERT(fldCameraParam_tag, 32);
OFFSET_ASSERT(fldCameraParam_tag, isLoaded, 0);
OFFSET_ASSERT(fldCameraParam_tag, unk1, 1);
OFFSET_ASSERT(fldCameraParam_tag, pMesh, 16);
OFFSET_ASSERT(fldCameraParam_tag, pNode, 24);

struct fldEnemyCaptureLink_tag
{
    u8 unk0[72];
    fldEnemyCapture_tag *pCapture;
};
SIZE_ASSERT(fldEnemyCaptureLink_tag, 80);
OFFSET_ASSERT(fldEnemyCaptureLink_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyCaptureLink_tag, pCapture, 72);

struct fldEnemyCapture_tag
{
    s32 flags;
    u8 unk4[6372];
    s64 pTexture;
};
SIZE_ASSERT(fldEnemyCapture_tag, 6384);
OFFSET_ASSERT(fldEnemyCapture_tag, flags, 0);
OFFSET_ASSERT(fldEnemyCapture_tag, unk4, 4);
OFFSET_ASSERT(fldEnemyCapture_tag, pTexture, 6376);

struct fldLmapDrawWork_tag
{
    s32 flags;
    u8 unk4[12];
    s16 meshIdx;
    u8 unk12[194];
    s32 mode;
    u8 unkd8[44];
    f32 ofsX;
    f32 ofsY;
    u8 unk10c[12];
    u8 drawFlags;
    u8 unk119[15];
    f32 posX;
    f32 posY;
    u8 unk130[16];
    f32 rectW;
    f32 rectH;
    u8 unk148[2332];
    u8 ctrlFlags;
    u8 unka65[15];
    u8 pad_a74[4];
    f64 unka74;
    u8 unka75[71];
    u8 pad_ac7[1];
    s32 unkabc;
    u8 unkac0[12];
    s32 unkacc;
    s32 unkad0;
    u8 unkad4[3588];
    u8 pad_18e4[4];
    s64 pObj;
    s64 unk18e0;
    s64 unk18e8;
};
SIZE_ASSERT(fldLmapDrawWork_tag, 6400);
OFFSET_ASSERT(fldLmapDrawWork_tag, flags, 0);
OFFSET_ASSERT(fldLmapDrawWork_tag, unk4, 4);
OFFSET_ASSERT(fldLmapDrawWork_tag, meshIdx, 16);
OFFSET_ASSERT(fldLmapDrawWork_tag, unk12, 18);
OFFSET_ASSERT(fldLmapDrawWork_tag, mode, 212);
OFFSET_ASSERT(fldLmapDrawWork_tag, unkd8, 216);
OFFSET_ASSERT(fldLmapDrawWork_tag, ofsX, 260);
OFFSET_ASSERT(fldLmapDrawWork_tag, ofsY, 264);
OFFSET_ASSERT(fldLmapDrawWork_tag, unk10c, 268);
OFFSET_ASSERT(fldLmapDrawWork_tag, drawFlags, 280);
OFFSET_ASSERT(fldLmapDrawWork_tag, unk119, 281);
OFFSET_ASSERT(fldLmapDrawWork_tag, posX, 296);
OFFSET_ASSERT(fldLmapDrawWork_tag, posY, 300);
OFFSET_ASSERT(fldLmapDrawWork_tag, unk130, 304);
OFFSET_ASSERT(fldLmapDrawWork_tag, rectW, 320);
OFFSET_ASSERT(fldLmapDrawWork_tag, rectH, 324);
OFFSET_ASSERT(fldLmapDrawWork_tag, unk148, 328);
OFFSET_ASSERT(fldLmapDrawWork_tag, ctrlFlags, 2660);
OFFSET_ASSERT(fldLmapDrawWork_tag, unka65, 2661);
OFFSET_ASSERT(fldLmapDrawWork_tag, unka74, 2680);
OFFSET_ASSERT(fldLmapDrawWork_tag, unka75, 2688);
OFFSET_ASSERT(fldLmapDrawWork_tag, unkabc, 2760);
OFFSET_ASSERT(fldLmapDrawWork_tag, unkac0, 2764);
OFFSET_ASSERT(fldLmapDrawWork_tag, unkacc, 2776);
OFFSET_ASSERT(fldLmapDrawWork_tag, unkad0, 2780);
OFFSET_ASSERT(fldLmapDrawWork_tag, unkad4, 2784);
OFFSET_ASSERT(fldLmapDrawWork_tag, pObj, 6376);
OFFSET_ASSERT(fldLmapDrawWork_tag, unk18e0, 6384);
OFFSET_ASSERT(fldLmapDrawWork_tag, unk18e8, 6392);

struct fldStepPanelEntry_tag
{
    u8 unk0[4];
    s16 state;
};
SIZE_ASSERT(fldStepPanelEntry_tag, 6);
OFFSET_ASSERT(fldStepPanelEntry_tag, unk0, 0);
OFFSET_ASSERT(fldStepPanelEntry_tag, state, 4);

struct fldStepPanel_tag
{
    u8 unk0[72];
    fldStepPanelEntry_tag *pEntry;
};
SIZE_ASSERT(fldStepPanel_tag, 80);
OFFSET_ASSERT(fldStepPanel_tag, unk0, 0);
OFFSET_ASSERT(fldStepPanel_tag, pEntry, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyEncountCheckReady(void);
void fldFlagPanelSetValue(fldFlagPanel_tag *a0, s16 a1);
void fldEnemyEncountSetCapture(fldEnemyCaptureLink_tag *a0);
bool fldStepPanelIsPast(fldStepPanel_tag *a0);
void fldEnemyEncountUpdateCapture(fldEnemyCaptureLink_tag *a0);
void fldStepPanelSetState(fldStepPanel_tag *a0);
s64 fldEnemyEncountCheckNoPanel(void);
gfdNode_tag *fldCameraParamRelease(fldCameraParam_tag *a0);
s64 fldMeshTaskUpdateRelease(gfdTask_tag *a1);
s64 fldLmapRender(s64 a0, fldLmapDrawWork_tag *a1);
#ifdef __cplusplus
}
#endif
