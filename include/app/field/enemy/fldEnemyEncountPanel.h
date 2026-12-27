#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldFont.h"

/// Size 0x20.
typedef struct fldCameraParam_tag
{
    u8 isLoaded; ///< 0x0
    u8 unk1[15]; ///< 0x1
    s64 pMesh; ///< 0x10
    s64 pNode; ///< 0x18
} fldCameraParam;
SIZE_ASSERT(fldCameraParam, 32);
OFFSET_ASSERT(fldCameraParam, isLoaded, 0);
OFFSET_ASSERT(fldCameraParam, unk1, 1);
OFFSET_ASSERT(fldCameraParam, pMesh, 16);
OFFSET_ASSERT(fldCameraParam, pNode, 24);

/// Size 0x50.
typedef struct fldEnemyCaptureLink_tag
{
    u8 unk0[72]; ///< 0x0
    fldEnemyCapture *pCapture; ///< 0x48
} fldEnemyCaptureLink;
SIZE_ASSERT(fldEnemyCaptureLink, 80);
OFFSET_ASSERT(fldEnemyCaptureLink, unk0, 0);
OFFSET_ASSERT(fldEnemyCaptureLink, pCapture, 72);

/// Size 0x18F0.
typedef struct fldEnemyCapture_tag
{
    s32 flags; ///< 0x0
    u8 unk4[6372]; ///< 0x4
    s64 pTexture; ///< 0x18E8
} fldEnemyCapture;
SIZE_ASSERT(fldEnemyCapture, 6384);
OFFSET_ASSERT(fldEnemyCapture, flags, 0);
OFFSET_ASSERT(fldEnemyCapture, unk4, 4);
OFFSET_ASSERT(fldEnemyCapture, pTexture, 6376);

/// Size 0x1900.
typedef struct fldLmapDrawWork_tag
{
    s32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s16 meshIdx; ///< 0x10
    u8 unk12[104]; ///< 0x12
    fldPanelStampEntry panelStamp; ///< 0x7A
    u8 unk82[82]; ///< 0x82
    s32 mode; ///< 0xD4
    u8 unkd8[44]; ///< 0xD8
    f32 ofsX; ///< 0x104
    f32 ofsY; ///< 0x108
    u8 unk10c[12]; ///< 0x10C
    u8 drawFlags; ///< 0x118
    u8 unk119[15]; ///< 0x119
    f32 posX; ///< 0x128
    f32 posY; ///< 0x12C
    u8 unk130[16]; ///< 0x130
    f32 rectW; ///< 0x140
    f32 rectH; ///< 0x144
    u8 unk148[1824]; ///< 0x148
    f32 matrix; ///< 0x868
    u8 unk86c[504]; ///< 0x86C
    u8 ctrlFlags; ///< 0xA64
    u8 unka65[15]; ///< 0xA65
    u8 pad_a74[4]; ///< 0xA74
    f64 unka74; ///< 0xA78
    u8 unka75[60]; ///< 0xA80
    s32 drawMode; ///< 0xABC
    u8 unkac0_[7]; ///< 0xAC0
    u8 pad_ac7[1]; ///< 0xAC7
    s32 unkabc; ///< 0xAC8
    f32 scaleX; ///< 0xACC
    f32 scaleY; ///< 0xAD0
    u8 unkad4_[4]; ///< 0xAD4
    s32 unkacc; ///< 0xAD8
    s32 unkad0; ///< 0xADC
    u8 unkad4[3576]; ///< 0xAE0
    sprWork_s *pSprWork; ///< 0x18D8
    u8 unk18e0_[4]; ///< 0x18E0
    u8 pad_18e4[4]; ///< 0x18E4
    s64 pObj; ///< 0x18E8
    s64 unk18e0; ///< 0x18F0
    s64 unk18e8; ///< 0x18F8
} fldLmapDrawWork;
SIZE_ASSERT(fldLmapDrawWork, 6400);
OFFSET_ASSERT(fldLmapDrawWork, flags, 0);
OFFSET_ASSERT(fldLmapDrawWork, unk4, 4);
OFFSET_ASSERT(fldLmapDrawWork, meshIdx, 16);
OFFSET_ASSERT(fldLmapDrawWork, unk12, 18);
OFFSET_ASSERT(fldLmapDrawWork, panelStamp, 122);
OFFSET_ASSERT(fldLmapDrawWork, unk82, 130);
OFFSET_ASSERT(fldLmapDrawWork, mode, 212);
OFFSET_ASSERT(fldLmapDrawWork, unkd8, 216);
OFFSET_ASSERT(fldLmapDrawWork, ofsX, 260);
OFFSET_ASSERT(fldLmapDrawWork, ofsY, 264);
OFFSET_ASSERT(fldLmapDrawWork, unk10c, 268);
OFFSET_ASSERT(fldLmapDrawWork, drawFlags, 280);
OFFSET_ASSERT(fldLmapDrawWork, unk119, 281);
OFFSET_ASSERT(fldLmapDrawWork, posX, 296);
OFFSET_ASSERT(fldLmapDrawWork, posY, 300);
OFFSET_ASSERT(fldLmapDrawWork, unk130, 304);
OFFSET_ASSERT(fldLmapDrawWork, rectW, 320);
OFFSET_ASSERT(fldLmapDrawWork, rectH, 324);
OFFSET_ASSERT(fldLmapDrawWork, unk148, 328);
OFFSET_ASSERT(fldLmapDrawWork, matrix, 2152);
OFFSET_ASSERT(fldLmapDrawWork, unk86c, 2156);
OFFSET_ASSERT(fldLmapDrawWork, ctrlFlags, 2660);
OFFSET_ASSERT(fldLmapDrawWork, unka65, 2661);
OFFSET_ASSERT(fldLmapDrawWork, unka74, 2680);
OFFSET_ASSERT(fldLmapDrawWork, unka75, 2688);
OFFSET_ASSERT(fldLmapDrawWork, drawMode, 2748);
OFFSET_ASSERT(fldLmapDrawWork, unkac0_, 2752);
OFFSET_ASSERT(fldLmapDrawWork, unkabc, 2760);
OFFSET_ASSERT(fldLmapDrawWork, scaleX, 2764);
OFFSET_ASSERT(fldLmapDrawWork, scaleY, 2768);
OFFSET_ASSERT(fldLmapDrawWork, unkad4_, 2772);
OFFSET_ASSERT(fldLmapDrawWork, unkacc, 2776);
OFFSET_ASSERT(fldLmapDrawWork, unkad0, 2780);
OFFSET_ASSERT(fldLmapDrawWork, unkad4, 2784);
OFFSET_ASSERT(fldLmapDrawWork, pSprWork, 6360);
OFFSET_ASSERT(fldLmapDrawWork, unk18e0_, 6368);
OFFSET_ASSERT(fldLmapDrawWork, pObj, 6376);
OFFSET_ASSERT(fldLmapDrawWork, unk18e0, 6384);
OFFSET_ASSERT(fldLmapDrawWork, unk18e8, 6392);

/// Size 0x6.
typedef struct fldStepPanelEntry_tag
{
    u8 unk0[4]; ///< 0x0
    s16 state; ///< 0x4
} fldStepPanelEntry;
SIZE_ASSERT(fldStepPanelEntry, 6);
OFFSET_ASSERT(fldStepPanelEntry, unk0, 0);
OFFSET_ASSERT(fldStepPanelEntry, state, 4);

/// Size 0x50.
typedef struct fldStepPanel_tag
{
    u8 unk0[72]; ///< 0x0
    fldStepPanelEntry *pEntry; ///< 0x48
} fldStepPanel;
SIZE_ASSERT(fldStepPanel, 80);
OFFSET_ASSERT(fldStepPanel, unk0, 0);
OFFSET_ASSERT(fldStepPanel, pEntry, 72);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldEnemyEncountCheckReady(void);
void fldFlagPanelSetValue(fldFlagPanel *a0, s16 a1);
void fldEnemyEncountSetCapture(fldEnemyCaptureLink *a0);
bool fldStepPanelIsPast(fldStepPanel *a0);
void fldEnemyEncountUpdateCapture(fldEnemyCaptureLink *a0);
void fldStepPanelSetState(fldStepPanel *a0);
bool fldEnemyEncountCheckNoPanel(void);
gfdNode *fldCameraParamRelease(fldCameraParam *a0);
s64 fldMeshTaskUpdateRelease(gfdTask *a1) HIDDEN;
s64 fldLmapRender(s64 a0, fldLmapDrawWork *a1) HIDDEN;
extern s16 shdMeshIdTable[200] HIDDEN;
extern u32 fldLmapSpotSpriteNos[11] HIDDEN;
#ifdef __cplusplus
}
#endif
