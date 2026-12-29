#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct fclCameraOut_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    s32 posW; ///< 0xC
    f32 tgtX; ///< 0x10
    f32 tgtY; ///< 0x14
    f32 tgtZ; ///< 0x18
    s32 tgtW; ///< 0x1C
    f32 upX; ///< 0x20
    f32 upY; ///< 0x24
    f32 upZ; ///< 0x28
    s32 upW; ///< 0x2C
    f32 dirX; ///< 0x30
    f32 dirY; ///< 0x34
    f32 dirZ; ///< 0x38
    s32 dirW; ///< 0x3C
} fclCameraOut;
SIZE_ASSERT(fclCameraOut, 64);
OFFSET_ASSERT(fclCameraOut, posX, 0);
OFFSET_ASSERT(fclCameraOut, posY, 4);
OFFSET_ASSERT(fclCameraOut, posZ, 8);
OFFSET_ASSERT(fclCameraOut, posW, 12);
OFFSET_ASSERT(fclCameraOut, tgtX, 16);
OFFSET_ASSERT(fclCameraOut, tgtY, 20);
OFFSET_ASSERT(fclCameraOut, tgtZ, 24);
OFFSET_ASSERT(fclCameraOut, tgtW, 28);
OFFSET_ASSERT(fclCameraOut, upX, 32);
OFFSET_ASSERT(fclCameraOut, upY, 36);
OFFSET_ASSERT(fclCameraOut, upZ, 40);
OFFSET_ASSERT(fclCameraOut, upW, 44);
OFFSET_ASSERT(fclCameraOut, dirX, 48);
OFFSET_ASSERT(fclCameraOut, dirY, 52);
OFFSET_ASSERT(fclCameraOut, dirZ, 56);
OFFSET_ASSERT(fclCameraOut, dirW, 60);

/// Size 0x30.
typedef struct fclCameraSource_tag
{
    u8 unk0[40]; ///< 0x0
    gfdNode *rootNode; ///< 0x28
} fclCameraSource;
SIZE_ASSERT(fclCameraSource, 48);
OFFSET_ASSERT(fclCameraSource, unk0, 0);
OFFSET_ASSERT(fclCameraSource, rootNode, 40);

/// Size 0x60.
typedef struct fclCmbCellCamera_tag
{
    u8 unk0[32]; ///< 0x0
    f32 rightX; ///< 0x20
    f32 rightY; ///< 0x24
    f32 rightZ; ///< 0x28
    s32 rightW; ///< 0x2C
    f32 upX; ///< 0x30
    f32 upY; ///< 0x34
    f32 upZ; ///< 0x38
    s32 upW; ///< 0x3C
    f32 fwdX; ///< 0x40
    f32 fwdY; ///< 0x44
    f32 fwdZ; ///< 0x48
    s32 fwdW; ///< 0x4C
    f32 transX; ///< 0x50
    f32 transY; ///< 0x54
    f32 transZ; ///< 0x58
    s32 transW; ///< 0x5C
} fclCmbCellCamera;
SIZE_ASSERT(fclCmbCellCamera, 96);
OFFSET_ASSERT(fclCmbCellCamera, unk0, 0);
OFFSET_ASSERT(fclCmbCellCamera, rightX, 32);
OFFSET_ASSERT(fclCmbCellCamera, rightY, 36);
OFFSET_ASSERT(fclCmbCellCamera, rightZ, 40);
OFFSET_ASSERT(fclCmbCellCamera, rightW, 44);
OFFSET_ASSERT(fclCmbCellCamera, upX, 48);
OFFSET_ASSERT(fclCmbCellCamera, upY, 52);
OFFSET_ASSERT(fclCmbCellCamera, upZ, 56);
OFFSET_ASSERT(fclCmbCellCamera, upW, 60);
OFFSET_ASSERT(fclCmbCellCamera, fwdX, 64);
OFFSET_ASSERT(fclCmbCellCamera, fwdY, 68);
OFFSET_ASSERT(fclCmbCellCamera, fwdZ, 72);
OFFSET_ASSERT(fclCmbCellCamera, fwdW, 76);
OFFSET_ASSERT(fclCmbCellCamera, transX, 80);
OFFSET_ASSERT(fclCmbCellCamera, transY, 84);
OFFSET_ASSERT(fclCmbCellCamera, transZ, 88);
OFFSET_ASSERT(fclCmbCellCamera, transW, 92);

/// Size 0x18.
typedef struct fclCmbCellNode_tag
{
    void *pEpl; ///< 0x0
    s64 pNode; ///< 0x8
    s64 pScene; ///< 0x10
} fclCmbCellNode;
SIZE_ASSERT(fclCmbCellNode, 24);
OFFSET_ASSERT(fclCmbCellNode, pEpl, 0);
OFFSET_ASSERT(fclCmbCellNode, pNode, 8);
OFFSET_ASSERT(fclCmbCellNode, pScene, 16);

/// Size 0x10.
typedef struct fclCmbFadeParam_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fclCmbFadeParam;
SIZE_ASSERT(fclCmbFadeParam, 16);
OFFSET_ASSERT(fclCmbFadeParam, posX, 0);
OFFSET_ASSERT(fclCmbFadeParam, posY, 4);
OFFSET_ASSERT(fclCmbFadeParam, posZ, 8);
OFFSET_ASSERT(fclCmbFadeParam, unkc, 12);

/// Size 0x130.
typedef struct fclCmbListPair_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pListA; ///< 0x10
    s64 pListB; ///< 0x18
    u8 unk20[76]; ///< 0x20
    s32 unk6c; ///< 0x6C
    f32 unk70; ///< 0x70
    u8 unk74[160]; ///< 0x74
    s32 unk114; ///< 0x114
    s32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    f32 unk120; ///< 0x120
    f32 unk124; ///< 0x124
    u8 unk128[8]; ///< 0x128
} fclCmbListPair;
SIZE_ASSERT(fclCmbListPair, 304);
OFFSET_ASSERT(fclCmbListPair, unk0, 0);
OFFSET_ASSERT(fclCmbListPair, pListA, 16);
OFFSET_ASSERT(fclCmbListPair, pListB, 24);
OFFSET_ASSERT(fclCmbListPair, unk20, 32);
OFFSET_ASSERT(fclCmbListPair, unk6c, 108);
OFFSET_ASSERT(fclCmbListPair, unk70, 112);
OFFSET_ASSERT(fclCmbListPair, unk74, 116);
OFFSET_ASSERT(fclCmbListPair, unk114, 276);
OFFSET_ASSERT(fclCmbListPair, unk118, 280);
OFFSET_ASSERT(fclCmbListPair, unk11c, 284);
OFFSET_ASSERT(fclCmbListPair, unk120, 288);
OFFSET_ASSERT(fclCmbListPair, unk124, 292);
OFFSET_ASSERT(fclCmbListPair, unk128, 296);

/// Size 0x30.
typedef struct fclCmbMuiLoadList_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pList; ///< 0x28
} fclCmbMuiLoadList;
SIZE_ASSERT(fclCmbMuiLoadList, 48);
OFFSET_ASSERT(fclCmbMuiLoadList, unk0, 0);
OFFSET_ASSERT(fclCmbMuiLoadList, pList, 40);

/// Size 0x330.
typedef struct fclCmbMuiLoadWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSrc; ///< 0x8
    u8 unk10[520]; ///< 0x10
    s64 pEntryA; ///< 0x218
    s64 pEntryB; ///< 0x220
    s64 pEntryC; ///< 0x228
    s64 pEntryD; ///< 0x230
    s64 pEntryE; ///< 0x238
    s64 pEntryF; ///< 0x240
    s64 pEntryG; ///< 0x248
    s64 pEntryH; ///< 0x250
    s64 pEntryI; ///< 0x258
    s64 pEntryJ; ///< 0x260
    s64 pEntryK; ///< 0x268
    s64 pEntryL; ///< 0x270
    s64 pEntryM; ///< 0x278
    s64 pEntryN; ///< 0x280
    s64 pEntryO; ///< 0x288
    s64 pEntryP; ///< 0x290
    s64 pEntryQ; ///< 0x298
    s64 pEntryR; ///< 0x2A0
    s64 pEntryS; ///< 0x2A8
    s64 pEntryT; ///< 0x2B0
    s64 pEntryU; ///< 0x2B8
    u8 unk2c0[88]; ///< 0x2C0
    s64 pEntryV; ///< 0x318
    s64 pEntryW; ///< 0x320
    s64 pEntryX; ///< 0x328
} fclCmbMuiLoadWork;
SIZE_ASSERT(fclCmbMuiLoadWork, 816);
OFFSET_ASSERT(fclCmbMuiLoadWork, unk0, 0);
OFFSET_ASSERT(fclCmbMuiLoadWork, pSrc, 8);
OFFSET_ASSERT(fclCmbMuiLoadWork, unk10, 16);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryA, 536);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryB, 544);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryC, 552);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryD, 560);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryE, 568);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryF, 576);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryG, 584);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryH, 592);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryI, 600);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryJ, 608);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryK, 616);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryL, 624);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryM, 632);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryN, 640);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryO, 648);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryP, 656);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryQ, 664);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryR, 672);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryS, 680);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryT, 688);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryU, 696);
OFFSET_ASSERT(fclCmbMuiLoadWork, unk2c0, 704);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryV, 792);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryW, 800);
OFFSET_ASSERT(fclCmbMuiLoadWork, pEntryX, 808);

/// Size 0xA0.
typedef struct fclCmbProjMatrix_tag
{
    u8 unk0[32]; ///< 0x0
    f32 m0x; ///< 0x20
    f32 m0y; ///< 0x24
    f32 m0z; ///< 0x28
    f32 m0w; ///< 0x2C
    f32 m1x; ///< 0x30
    f32 m1y; ///< 0x34
    f32 m1z; ///< 0x38
    f32 m1w; ///< 0x3C
    f32 m2x; ///< 0x40
    f32 m2y; ///< 0x44
    f32 m2z; ///< 0x48
    f32 m2w; ///< 0x4C
    f32 m3x; ///< 0x50
    f32 m3y; ///< 0x54
    f32 m3z; ///< 0x58
    f32 m3w; ///< 0x5C
    f32 n0x; ///< 0x60
    f32 n0y; ///< 0x64
    f32 n0z; ///< 0x68
    f32 n0w; ///< 0x6C
    f32 n1x; ///< 0x70
    f32 n1y; ///< 0x74
    f32 n1z; ///< 0x78
    f32 n1w; ///< 0x7C
    f32 n2x; ///< 0x80
    f32 n2y; ///< 0x84
    f32 n2z; ///< 0x88
    f32 n2w; ///< 0x8C
    f32 n3x; ///< 0x90
    f32 n3y; ///< 0x94
    f32 n3z; ///< 0x98
    f32 n3w; ///< 0x9C
} fclCmbProjMatrix;
SIZE_ASSERT(fclCmbProjMatrix, 160);
OFFSET_ASSERT(fclCmbProjMatrix, unk0, 0);
OFFSET_ASSERT(fclCmbProjMatrix, m0x, 32);
OFFSET_ASSERT(fclCmbProjMatrix, m0y, 36);
OFFSET_ASSERT(fclCmbProjMatrix, m0z, 40);
OFFSET_ASSERT(fclCmbProjMatrix, m0w, 44);
OFFSET_ASSERT(fclCmbProjMatrix, m1x, 48);
OFFSET_ASSERT(fclCmbProjMatrix, m1y, 52);
OFFSET_ASSERT(fclCmbProjMatrix, m1z, 56);
OFFSET_ASSERT(fclCmbProjMatrix, m1w, 60);
OFFSET_ASSERT(fclCmbProjMatrix, m2x, 64);
OFFSET_ASSERT(fclCmbProjMatrix, m2y, 68);
OFFSET_ASSERT(fclCmbProjMatrix, m2z, 72);
OFFSET_ASSERT(fclCmbProjMatrix, m2w, 76);
OFFSET_ASSERT(fclCmbProjMatrix, m3x, 80);
OFFSET_ASSERT(fclCmbProjMatrix, m3y, 84);
OFFSET_ASSERT(fclCmbProjMatrix, m3z, 88);
OFFSET_ASSERT(fclCmbProjMatrix, m3w, 92);
OFFSET_ASSERT(fclCmbProjMatrix, n0x, 96);
OFFSET_ASSERT(fclCmbProjMatrix, n0y, 100);
OFFSET_ASSERT(fclCmbProjMatrix, n0z, 104);
OFFSET_ASSERT(fclCmbProjMatrix, n0w, 108);
OFFSET_ASSERT(fclCmbProjMatrix, n1x, 112);
OFFSET_ASSERT(fclCmbProjMatrix, n1y, 116);
OFFSET_ASSERT(fclCmbProjMatrix, n1z, 120);
OFFSET_ASSERT(fclCmbProjMatrix, n1w, 124);
OFFSET_ASSERT(fclCmbProjMatrix, n2x, 128);
OFFSET_ASSERT(fclCmbProjMatrix, n2y, 132);
OFFSET_ASSERT(fclCmbProjMatrix, n2z, 136);
OFFSET_ASSERT(fclCmbProjMatrix, n2w, 140);
OFFSET_ASSERT(fclCmbProjMatrix, n3x, 144);
OFFSET_ASSERT(fclCmbProjMatrix, n3y, 148);
OFFSET_ASSERT(fclCmbProjMatrix, n3z, 152);
OFFSET_ASSERT(fclCmbProjMatrix, n3w, 156);

/// Size 0x2.
typedef struct fclCmbRootCpdFlags_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
} fclCmbRootCpdFlags;
SIZE_ASSERT(fclCmbRootCpdFlags, 2);
OFFSET_ASSERT(fclCmbRootCpdFlags, unk0, 0);
OFFSET_ASSERT(fclCmbRootCpdFlags, flags, 1);

/// Size 0x8.
typedef struct fclCmbRootCpdOwnerObject_tag
{
    fclCmbRootCpdOwnerSlot *unk0; ///< 0x0
} fclCmbRootCpdOwnerObject;
SIZE_ASSERT(fclCmbRootCpdOwnerObject, 8);
OFFSET_ASSERT(fclCmbRootCpdOwnerObject, unk0, 0);

/// Size 0x18.
typedef struct fclCmbRootCpdOwnerSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fclCmbRootCpdOwnerSlot;
SIZE_ASSERT(fclCmbRootCpdOwnerSlot, 24);
OFFSET_ASSERT(fclCmbRootCpdOwnerSlot, unk0, 0);
OFFSET_ASSERT(fclCmbRootCpdOwnerSlot, unk10, 16);

/// Size 0x58.
typedef struct fclCmbRootCpdOwner_tag
{
    u8 unk0[80]; ///< 0x0
    fclCmbRootCpdOwnerObject *pObject; ///< 0x50
} fclCmbRootCpdOwner;
SIZE_ASSERT(fclCmbRootCpdOwner, 88);
OFFSET_ASSERT(fclCmbRootCpdOwner, unk0, 0);
OFFSET_ASSERT(fclCmbRootCpdOwner, pObject, 80);

/// Size 0x6758.
typedef struct fclCmbRootCpdWork_tag
{
    s64 unk0; ///< 0x0
    fclCmbRootCpdOwner *pOwner; ///< 0x8
    u8 unk10[28]; ///< 0x10
    s16 state; ///< 0x2C
    u8 unk2e[26322]; ///< 0x2E
    fclCmbRootCpdFlags *pFlags; ///< 0x6700
    u8 unk6708[12]; ///< 0x6708
    s8 mode; ///< 0x6714
    u8 unk6715[35]; ///< 0x6715
    s64 pScreen; ///< 0x6738
    s64 pLayerInfo; ///< 0x6740
    s64 pTiming; ///< 0x6748
    s64 pFade; ///< 0x6750
} fclCmbRootCpdWork;
SIZE_ASSERT(fclCmbRootCpdWork, 26456);
OFFSET_ASSERT(fclCmbRootCpdWork, unk0, 0);
OFFSET_ASSERT(fclCmbRootCpdWork, pOwner, 8);
OFFSET_ASSERT(fclCmbRootCpdWork, unk10, 16);
OFFSET_ASSERT(fclCmbRootCpdWork, state, 44);
OFFSET_ASSERT(fclCmbRootCpdWork, unk2e, 46);
OFFSET_ASSERT(fclCmbRootCpdWork, pFlags, 26368);
OFFSET_ASSERT(fclCmbRootCpdWork, unk6708, 26376);
OFFSET_ASSERT(fclCmbRootCpdWork, mode, 26388);
OFFSET_ASSERT(fclCmbRootCpdWork, unk6715, 26389);
OFFSET_ASSERT(fclCmbRootCpdWork, pScreen, 26424);
OFFSET_ASSERT(fclCmbRootCpdWork, pLayerInfo, 26432);
OFFSET_ASSERT(fclCmbRootCpdWork, pTiming, 26440);
OFFSET_ASSERT(fclCmbRootCpdWork, pFade, 26448);

/// Size 0x50.
typedef struct fclCmbRootDrawFlag_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pFlag; ///< 0x48
} fclCmbRootDrawFlag;
SIZE_ASSERT(fclCmbRootDrawFlag, 80);
OFFSET_ASSERT(fclCmbRootDrawFlag, unk0, 0);
OFFSET_ASSERT(fclCmbRootDrawFlag, pFlag, 72);

/// Size 0x20.
typedef struct fclCmbRootDrawLink_tag
{
    u8 unk0[24]; ///< 0x0
    void(*pNotify)(fclCmbRootDrawOwner *, s64); ///< 0x18
} fclCmbRootDrawLink;
SIZE_ASSERT(fclCmbRootDrawLink, 32);
OFFSET_ASSERT(fclCmbRootDrawLink, unk0, 0);
OFFSET_ASSERT(fclCmbRootDrawLink, pNotify, 24);

/// Size 0x8.
typedef struct fclCmbRootDrawOwner_tag
{
    fclCmbRootDrawLink *pLink; ///< 0x0
} fclCmbRootDrawOwner;
SIZE_ASSERT(fclCmbRootDrawOwner, 8);
OFFSET_ASSERT(fclCmbRootDrawOwner, pLink, 0);

/// Size 0x18.
typedef struct fclCmbRootDrawView_tag
{
    s64 pObject; ///< 0x0
    fclCmbRootDrawOwner *pOwner; ///< 0x8
    fclCmbRootDrawFlag *pFlag; ///< 0x10
} fclCmbRootDrawView;
SIZE_ASSERT(fclCmbRootDrawView, 24);
OFFSET_ASSERT(fclCmbRootDrawView, pObject, 0);
OFFSET_ASSERT(fclCmbRootDrawView, pOwner, 8);
OFFSET_ASSERT(fclCmbRootDrawView, pFlag, 16);

/// Size 0x190.
typedef struct fclCmbRootFadeWork_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pMesh; ///< 0x28
    u8 unk30[232]; ///< 0x30
    s64 pSubA; ///< 0x118
    u8 unk120[48]; ///< 0x120
    s64 pSubB; ///< 0x150
    u8 unk158[48]; ///< 0x158
    s64 pSubC; ///< 0x188
} fclCmbRootFadeWork;
SIZE_ASSERT(fclCmbRootFadeWork, 400);
OFFSET_ASSERT(fclCmbRootFadeWork, unk0, 0);
OFFSET_ASSERT(fclCmbRootFadeWork, pMesh, 40);
OFFSET_ASSERT(fclCmbRootFadeWork, unk30, 48);
OFFSET_ASSERT(fclCmbRootFadeWork, pSubA, 280);
OFFSET_ASSERT(fclCmbRootFadeWork, unk120, 288);
OFFSET_ASSERT(fclCmbRootFadeWork, pSubB, 336);
OFFSET_ASSERT(fclCmbRootFadeWork, unk158, 344);
OFFSET_ASSERT(fclCmbRootFadeWork, pSubC, 392);

/// Size 0x2F8.
typedef struct fclCmbRootMenuSync_tag
{
    u8 unk0[736]; ///< 0x0
    s32 slotNo; ///< 0x2E0
    u8 unk2e4[4]; ///< 0x2E4
    s64 pData; ///< 0x2E8
    s64 pInfo; ///< 0x2F0
} fclCmbRootMenuSync;
SIZE_ASSERT(fclCmbRootMenuSync, 760);
OFFSET_ASSERT(fclCmbRootMenuSync, unk0, 0);
OFFSET_ASSERT(fclCmbRootMenuSync, slotNo, 736);
OFFSET_ASSERT(fclCmbRootMenuSync, unk2e4, 740);
OFFSET_ASSERT(fclCmbRootMenuSync, pData, 744);
OFFSET_ASSERT(fclCmbRootMenuSync, pInfo, 752);

/// Size 0x6C.
typedef struct fclCmbRootModelDrawInfo_tag
{
    u8 unk0[32]; ///< 0x0
    s32 drawNo; ///< 0x20
    u8 unk24[68]; ///< 0x24
    f32 ratio; ///< 0x68
} fclCmbRootModelDrawInfo;
SIZE_ASSERT(fclCmbRootModelDrawInfo, 108);
OFFSET_ASSERT(fclCmbRootModelDrawInfo, unk0, 0);
OFFSET_ASSERT(fclCmbRootModelDrawInfo, drawNo, 32);
OFFSET_ASSERT(fclCmbRootModelDrawInfo, unk24, 36);
OFFSET_ASSERT(fclCmbRootModelDrawInfo, ratio, 104);

/// Size 0x320.
typedef struct fclCmbRootModelDrawWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 targetRef; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 stateNo; ///< 0x14
    u8 unk18[240]; ///< 0x18
    s64 pWorkMain; ///< 0x108
    u8 unk110[48]; ///< 0x110
    s64 pWorkSub; ///< 0x140
    u8 unk148[48]; ///< 0x148
    s64 pWorkNext; ///< 0x178
    u8 unk180[48]; ///< 0x180
    s64 pWorkPrev; ///< 0x1B0
    u8 unk1b8[272]; ///< 0x1B8
    s32 colorNo; ///< 0x2C8
    u8 unk2cc[44]; ///< 0x2CC
    s32 stepNo; ///< 0x2F8
    u8 unk2fc[22]; ///< 0x2FC
    u8 isFading; ///< 0x312
    u8 isMoving; ///< 0x313
    u8 unk314[4]; ///< 0x314
    fclCmbRootModelDrawInfo *pDrawInfo; ///< 0x318
} fclCmbRootModelDrawWork;
SIZE_ASSERT(fclCmbRootModelDrawWork, 800);
OFFSET_ASSERT(fclCmbRootModelDrawWork, unk0, 0);
OFFSET_ASSERT(fclCmbRootModelDrawWork, targetRef, 8);
OFFSET_ASSERT(fclCmbRootModelDrawWork, unk10, 16);
OFFSET_ASSERT(fclCmbRootModelDrawWork, stateNo, 20);
OFFSET_ASSERT(fclCmbRootModelDrawWork, unk18, 24);
OFFSET_ASSERT(fclCmbRootModelDrawWork, pWorkMain, 264);
OFFSET_ASSERT(fclCmbRootModelDrawWork, unk110, 272);
OFFSET_ASSERT(fclCmbRootModelDrawWork, pWorkSub, 320);
OFFSET_ASSERT(fclCmbRootModelDrawWork, unk148, 328);
OFFSET_ASSERT(fclCmbRootModelDrawWork, pWorkNext, 376);
OFFSET_ASSERT(fclCmbRootModelDrawWork, unk180, 384);
OFFSET_ASSERT(fclCmbRootModelDrawWork, pWorkPrev, 432);
OFFSET_ASSERT(fclCmbRootModelDrawWork, unk1b8, 440);
OFFSET_ASSERT(fclCmbRootModelDrawWork, colorNo, 712);
OFFSET_ASSERT(fclCmbRootModelDrawWork, unk2cc, 716);
OFFSET_ASSERT(fclCmbRootModelDrawWork, stepNo, 760);
OFFSET_ASSERT(fclCmbRootModelDrawWork, unk2fc, 764);
OFFSET_ASSERT(fclCmbRootModelDrawWork, isFading, 786);
OFFSET_ASSERT(fclCmbRootModelDrawWork, isMoving, 787);
OFFSET_ASSERT(fclCmbRootModelDrawWork, unk314, 788);
OFFSET_ASSERT(fclCmbRootModelDrawWork, pDrawInfo, 792);

/// Size 0x18.
typedef struct fclCmbRootModelSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNode; ///< 0x10
} fclCmbRootModelSlot;
SIZE_ASSERT(fclCmbRootModelSlot, 24);
OFFSET_ASSERT(fclCmbRootModelSlot, unk0, 0);
OFFSET_ASSERT(fclCmbRootModelSlot, pNode, 16);

/// Size 0x48.
typedef struct fclCmbRootModelWork_tag
{
    u8 unk0[48]; ///< 0x0
    fclCmbRootModelSlot *pSlot; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s64 pMaterialList; ///< 0x40
} fclCmbRootModelWork;
SIZE_ASSERT(fclCmbRootModelWork, 72);
OFFSET_ASSERT(fclCmbRootModelWork, unk0, 0);
OFFSET_ASSERT(fclCmbRootModelWork, pSlot, 48);
OFFSET_ASSERT(fclCmbRootModelWork, unk38, 56);
OFFSET_ASSERT(fclCmbRootModelWork, pMaterialList, 64);

/// Size 0x8.
typedef struct fclCmbRootPoint_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} fclCmbRootPoint;
SIZE_ASSERT(fclCmbRootPoint, 8);
OFFSET_ASSERT(fclCmbRootPoint, x, 0);
OFFSET_ASSERT(fclCmbRootPoint, y, 4);

/// Size 0x14.
typedef struct fclCmbRootSpriteDrawParam_tag
{
    s32 drawType; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 depth; ///< 0xC
    s32 flags; ///< 0x10
} fclCmbRootSpriteDrawParam;
SIZE_ASSERT(fclCmbRootSpriteDrawParam, 20);
OFFSET_ASSERT(fclCmbRootSpriteDrawParam, drawType, 0);
OFFSET_ASSERT(fclCmbRootSpriteDrawParam, posX, 4);
OFFSET_ASSERT(fclCmbRootSpriteDrawParam, posY, 8);
OFFSET_ASSERT(fclCmbRootSpriteDrawParam, depth, 12);
OFFSET_ASSERT(fclCmbRootSpriteDrawParam, flags, 16);

/// Size 0x368.
typedef struct fclCmbRootState_tag
{
    s32 isInit; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s32 curState; ///< 0x10
    s32 nextState; ///< 0x14
    f32 timer; ///< 0x18
    f32 duration; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s64 pMesh; ///< 0x28
    gfdNode *pNodeFirst; ///< 0x30
    gfdScene *pSceneFirst; ///< 0x38
    u8 unk40[32]; ///< 0x40
    void *pObjSecond; ///< 0x60
    gfdNode *pNodeSecond; ///< 0x68
    gfdScene *pSceneSecond; ///< 0x70
    u8 unk78[32]; ///< 0x78
    void *pObjThird; ///< 0x98
    gfdNode *pNodeThird; ///< 0xA0
    gfdScene *pSceneThird; ///< 0xA8
    u8 unkb0[32]; ///< 0xB0
    void *pObjFourth; ///< 0xD0
    gfdNode *pNodeFourth; ///< 0xD8
    gfdScene *pSceneFourth; ///< 0xE0
    u8 unke8[32]; ///< 0xE8
    void *pObjFifth; ///< 0x108
    gfdNode *pNodeFifth; ///< 0x110
    gfdScene *pSceneFifth; ///< 0x118
    u8 unk120[32]; ///< 0x120
    void *pObjSixth; ///< 0x140
    gfdNode *pNodeSixth; ///< 0x148
    gfdScene *pSceneSixth; ///< 0x150
    u8 unk158[32]; ///< 0x158
    void *pObjSeventh; ///< 0x178
    gfdNode *pNodeSeventh; ///< 0x180
    gfdScene *pSceneSeventh; ///< 0x188
    u8 unk190[32]; ///< 0x190
    void *pObjEighth; ///< 0x1B0
    gfdNode *pNodeEighth; ///< 0x1B8
    gfdScene *pSceneEighth; ///< 0x1C0
    u8 unk1c8[32]; ///< 0x1C8
    void *pObjNinth; ///< 0x1E8
    gfdNode *pNodeNinth; ///< 0x1F0
    gfdScene *pSceneNinth; ///< 0x1F8
    u8 unk200[24]; ///< 0x200
    utlListWork_s **pListA; ///< 0x218
    utlListWork_s **pListB; ///< 0x220
    utlListWork_s **pListC; ///< 0x228
    utlListWork_s **pListD; ///< 0x230
    utlListWork_s **pListE; ///< 0x238
    utlListWork_s **pListF; ///< 0x240
    utlListWork_s **pListG; ///< 0x248
    utlListWork_s **pListH; ///< 0x250
    utlListWork_s **pListI; ///< 0x258
    utlListWork_s **pListJ; ///< 0x260
    utlListWork_s **pListK; ///< 0x268
    utlListWork_s **pListL; ///< 0x270
    utlListWork_s **pListM; ///< 0x278
    utlListWork_s **pListN; ///< 0x280
    utlListWork_s **pListO; ///< 0x288
    utlListWork_s **pListP; ///< 0x290
    utlListWork_s **pListQ; ///< 0x298
    utlListWork_s **pListR; ///< 0x2A0
    utlListWork_s **pListS; ///< 0x2A8
    utlListWork_s **pListT; ///< 0x2B0
    utlListWork_s **pListU; ///< 0x2B8
    s64 idPair; ///< 0x2C0
    u8 unk2c8[8]; ///< 0x2C8
    s32 baseId; ///< 0x2D0
    u8 unk2d4[36]; ///< 0x2D4
    s32 count; ///< 0x2F8
    u8 unk2fc[22]; ///< 0x2FC
    s8 isSet; ///< 0x312
    s8 hasMessage; ///< 0x313
    u8 unk314[4]; ///< 0x314
    fclCmbListPair *pPairA; ///< 0x318
    fclCmbListPair *pPairB; ///< 0x320
    fclCmbListPair *pPairC; ///< 0x328
    u8 unk330[48]; ///< 0x330
    s8 isPrepared; ///< 0x360
    s8 isWaiting; ///< 0x361
    s8 isCancel; ///< 0x362
    u8 unk363[5]; ///< 0x363
} fclCmbRootState;
SIZE_ASSERT(fclCmbRootState, 872);
OFFSET_ASSERT(fclCmbRootState, isInit, 0);
OFFSET_ASSERT(fclCmbRootState, flags, 4);
OFFSET_ASSERT(fclCmbRootState, unk8, 8);
OFFSET_ASSERT(fclCmbRootState, curState, 16);
OFFSET_ASSERT(fclCmbRootState, nextState, 20);
OFFSET_ASSERT(fclCmbRootState, timer, 24);
OFFSET_ASSERT(fclCmbRootState, duration, 28);
OFFSET_ASSERT(fclCmbRootState, unk20, 32);
OFFSET_ASSERT(fclCmbRootState, pMesh, 40);
OFFSET_ASSERT(fclCmbRootState, pNodeFirst, 48);
OFFSET_ASSERT(fclCmbRootState, pSceneFirst, 56);
OFFSET_ASSERT(fclCmbRootState, unk40, 64);
OFFSET_ASSERT(fclCmbRootState, pObjSecond, 96);
OFFSET_ASSERT(fclCmbRootState, pNodeSecond, 104);
OFFSET_ASSERT(fclCmbRootState, pSceneSecond, 112);
OFFSET_ASSERT(fclCmbRootState, unk78, 120);
OFFSET_ASSERT(fclCmbRootState, pObjThird, 152);
OFFSET_ASSERT(fclCmbRootState, pNodeThird, 160);
OFFSET_ASSERT(fclCmbRootState, pSceneThird, 168);
OFFSET_ASSERT(fclCmbRootState, unkb0, 176);
OFFSET_ASSERT(fclCmbRootState, pObjFourth, 208);
OFFSET_ASSERT(fclCmbRootState, pNodeFourth, 216);
OFFSET_ASSERT(fclCmbRootState, pSceneFourth, 224);
OFFSET_ASSERT(fclCmbRootState, unke8, 232);
OFFSET_ASSERT(fclCmbRootState, pObjFifth, 264);
OFFSET_ASSERT(fclCmbRootState, pNodeFifth, 272);
OFFSET_ASSERT(fclCmbRootState, pSceneFifth, 280);
OFFSET_ASSERT(fclCmbRootState, unk120, 288);
OFFSET_ASSERT(fclCmbRootState, pObjSixth, 320);
OFFSET_ASSERT(fclCmbRootState, pNodeSixth, 328);
OFFSET_ASSERT(fclCmbRootState, pSceneSixth, 336);
OFFSET_ASSERT(fclCmbRootState, unk158, 344);
OFFSET_ASSERT(fclCmbRootState, pObjSeventh, 376);
OFFSET_ASSERT(fclCmbRootState, pNodeSeventh, 384);
OFFSET_ASSERT(fclCmbRootState, pSceneSeventh, 392);
OFFSET_ASSERT(fclCmbRootState, unk190, 400);
OFFSET_ASSERT(fclCmbRootState, pObjEighth, 432);
OFFSET_ASSERT(fclCmbRootState, pNodeEighth, 440);
OFFSET_ASSERT(fclCmbRootState, pSceneEighth, 448);
OFFSET_ASSERT(fclCmbRootState, unk1c8, 456);
OFFSET_ASSERT(fclCmbRootState, pObjNinth, 488);
OFFSET_ASSERT(fclCmbRootState, pNodeNinth, 496);
OFFSET_ASSERT(fclCmbRootState, pSceneNinth, 504);
OFFSET_ASSERT(fclCmbRootState, unk200, 512);
OFFSET_ASSERT(fclCmbRootState, pListA, 536);
OFFSET_ASSERT(fclCmbRootState, pListB, 544);
OFFSET_ASSERT(fclCmbRootState, pListC, 552);
OFFSET_ASSERT(fclCmbRootState, pListD, 560);
OFFSET_ASSERT(fclCmbRootState, pListE, 568);
OFFSET_ASSERT(fclCmbRootState, pListF, 576);
OFFSET_ASSERT(fclCmbRootState, pListG, 584);
OFFSET_ASSERT(fclCmbRootState, pListH, 592);
OFFSET_ASSERT(fclCmbRootState, pListI, 600);
OFFSET_ASSERT(fclCmbRootState, pListJ, 608);
OFFSET_ASSERT(fclCmbRootState, pListK, 616);
OFFSET_ASSERT(fclCmbRootState, pListL, 624);
OFFSET_ASSERT(fclCmbRootState, pListM, 632);
OFFSET_ASSERT(fclCmbRootState, pListN, 640);
OFFSET_ASSERT(fclCmbRootState, pListO, 648);
OFFSET_ASSERT(fclCmbRootState, pListP, 656);
OFFSET_ASSERT(fclCmbRootState, pListQ, 664);
OFFSET_ASSERT(fclCmbRootState, pListR, 672);
OFFSET_ASSERT(fclCmbRootState, pListS, 680);
OFFSET_ASSERT(fclCmbRootState, pListT, 688);
OFFSET_ASSERT(fclCmbRootState, pListU, 696);
OFFSET_ASSERT(fclCmbRootState, idPair, 704);
OFFSET_ASSERT(fclCmbRootState, unk2c8, 712);
OFFSET_ASSERT(fclCmbRootState, baseId, 720);
OFFSET_ASSERT(fclCmbRootState, unk2d4, 724);
OFFSET_ASSERT(fclCmbRootState, count, 760);
OFFSET_ASSERT(fclCmbRootState, unk2fc, 764);
OFFSET_ASSERT(fclCmbRootState, isSet, 786);
OFFSET_ASSERT(fclCmbRootState, hasMessage, 787);
OFFSET_ASSERT(fclCmbRootState, unk314, 788);
OFFSET_ASSERT(fclCmbRootState, pPairA, 792);
OFFSET_ASSERT(fclCmbRootState, pPairB, 800);
OFFSET_ASSERT(fclCmbRootState, pPairC, 808);
OFFSET_ASSERT(fclCmbRootState, unk330, 816);
OFFSET_ASSERT(fclCmbRootState, isPrepared, 864);
OFFSET_ASSERT(fclCmbRootState, isWaiting, 865);
OFFSET_ASSERT(fclCmbRootState, isCancel, 866);
OFFSET_ASSERT(fclCmbRootState, unk363, 867);

/// Size 0x10.
typedef struct fclCmbScreenPos_tag
{
    f32 screenX; ///< 0x0
    f32 screenY; ///< 0x4
    f32 depth; ///< 0x8
    f32 w; ///< 0xC
} fclCmbScreenPos;
SIZE_ASSERT(fclCmbScreenPos, 16);
OFFSET_ASSERT(fclCmbScreenPos, screenX, 0);
OFFSET_ASSERT(fclCmbScreenPos, screenY, 4);
OFFSET_ASSERT(fclCmbScreenPos, depth, 8);
OFFSET_ASSERT(fclCmbScreenPos, w, 12);

/// Size 0xC.
typedef struct fclCmbVec3_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} fclCmbVec3;
SIZE_ASSERT(fclCmbVec3, 12);
OFFSET_ASSERT(fclCmbVec3, x, 0);
OFFSET_ASSERT(fclCmbVec3, y, 4);
OFFSET_ASSERT(fclCmbVec3, z, 8);

/// Size 0x60.
typedef struct fclCmbViewMatrix_tag
{
    f32 viewX; ///< 0x0
    u8 unk4[28]; ///< 0x4
    f32 m00; ///< 0x20
    f32 m01; ///< 0x24
    f32 m02; ///< 0x28
    f32 m03; ///< 0x2C
    f32 m10; ///< 0x30
    f32 m11; ///< 0x34
    f32 m12; ///< 0x38
    f32 m13; ///< 0x3C
    f32 m20; ///< 0x40
    f32 m21; ///< 0x44
    f32 m22; ///< 0x48
    f32 m23; ///< 0x4C
    f32 m30; ///< 0x50
    f32 m31; ///< 0x54
    f32 m32; ///< 0x58
    f32 m33; ///< 0x5C
} fclCmbViewMatrix;
SIZE_ASSERT(fclCmbViewMatrix, 96);
OFFSET_ASSERT(fclCmbViewMatrix, viewX, 0);
OFFSET_ASSERT(fclCmbViewMatrix, unk4, 4);
OFFSET_ASSERT(fclCmbViewMatrix, m00, 32);
OFFSET_ASSERT(fclCmbViewMatrix, m01, 36);
OFFSET_ASSERT(fclCmbViewMatrix, m02, 40);
OFFSET_ASSERT(fclCmbViewMatrix, m03, 44);
OFFSET_ASSERT(fclCmbViewMatrix, m10, 48);
OFFSET_ASSERT(fclCmbViewMatrix, m11, 52);
OFFSET_ASSERT(fclCmbViewMatrix, m12, 56);
OFFSET_ASSERT(fclCmbViewMatrix, m13, 60);
OFFSET_ASSERT(fclCmbViewMatrix, m20, 64);
OFFSET_ASSERT(fclCmbViewMatrix, m21, 68);
OFFSET_ASSERT(fclCmbViewMatrix, m22, 72);
OFFSET_ASSERT(fclCmbViewMatrix, m23, 76);
OFFSET_ASSERT(fclCmbViewMatrix, m30, 80);
OFFSET_ASSERT(fclCmbViewMatrix, m31, 84);
OFFSET_ASSERT(fclCmbViewMatrix, m32, 88);
OFFSET_ASSERT(fclCmbViewMatrix, m33, 92);

/// Size 0xC8.
typedef struct fclMeshEntry_tag
{
    u8 unk0[144]; ///< 0x0
    s32 flags; ///< 0x90
    u8 unk94[4]; ///< 0x94
    gfdSceneMeshObject *meshObject; ///< 0x98
    u8 unka0[8]; ///< 0xA0
    gfdScene *scene; ///< 0xA8
    u8 unkb0[16]; ///< 0xB0
    s32 isInScene; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
} fclMeshEntry;
SIZE_ASSERT(fclMeshEntry, 200);
OFFSET_ASSERT(fclMeshEntry, unk0, 0);
OFFSET_ASSERT(fclMeshEntry, flags, 144);
OFFSET_ASSERT(fclMeshEntry, unk94, 148);
OFFSET_ASSERT(fclMeshEntry, meshObject, 152);
OFFSET_ASSERT(fclMeshEntry, unka0, 160);
OFFSET_ASSERT(fclMeshEntry, scene, 168);
OFFSET_ASSERT(fclMeshEntry, unkb0, 176);
OFFSET_ASSERT(fclMeshEntry, isInScene, 192);
OFFSET_ASSERT(fclMeshEntry, unkc4, 196);

/// Size 0x20.
typedef struct fclMeshFadeEffect_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pNode; ///< 0x18
} fclMeshFadeEffect;
SIZE_ASSERT(fclMeshFadeEffect, 32);
OFFSET_ASSERT(fclMeshFadeEffect, unk0, 0);
OFFSET_ASSERT(fclMeshFadeEffect, pNode, 24);

/// Size 0x38.
typedef struct fclMeshFade_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    gfdMesh *mesh; ///< 0x8
    u8 unk10[8]; ///< 0x10
    gfdScene *scene; ///< 0x18
    fclMeshFadeEffect *pEffect; ///< 0x20
    f32 fadeTime; ///< 0x28
    f32 fadeDuration; ///< 0x2C
    s32 animId; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} fclMeshFade;
SIZE_ASSERT(fclMeshFade, 56);
OFFSET_ASSERT(fclMeshFade, flags, 0);
OFFSET_ASSERT(fclMeshFade, unk4, 4);
OFFSET_ASSERT(fclMeshFade, mesh, 8);
OFFSET_ASSERT(fclMeshFade, unk10, 16);
OFFSET_ASSERT(fclMeshFade, scene, 24);
OFFSET_ASSERT(fclMeshFade, pEffect, 32);
OFFSET_ASSERT(fclMeshFade, fadeTime, 40);
OFFSET_ASSERT(fclMeshFade, fadeDuration, 44);
OFFSET_ASSERT(fclMeshFade, animId, 48);

/// Size 0x2C8.
typedef struct fldCmbParam_tag
{
    s32 params[176]; ///< 0x0
    s32 curId; ///< 0x2C0
    s32 prevId; ///< 0x2C4
} fldCmbParam;
SIZE_ASSERT(fldCmbParam, 712);
OFFSET_ASSERT(fldCmbParam, params, 0);
OFFSET_ASSERT(fldCmbParam, curId, 704);
OFFSET_ASSERT(fldCmbParam, prevId, 708);

/// Size 0x2C8.
typedef struct fldCmbRootState_tag
{
    u8 unk0[704]; ///< 0x0
    s32 layoutIndex; ///< 0x2C0
    u8 unk2c4[4]; ///< 0x2C4
} fldCmbRootState;
SIZE_ASSERT(fldCmbRootState, 712);
OFFSET_ASSERT(fldCmbRootState, unk0, 0);
OFFSET_ASSERT(fldCmbRootState, layoutIndex, 704);
OFFSET_ASSERT(fldCmbRootState, unk2c4, 708);

/// Size 0x31.
typedef struct gfdEPLNode_tag
{
    u8 unk0[48]; ///< 0x0
    u8 visibleFlag; ///< 0x30
} gfdEPLNode;
SIZE_ASSERT(gfdEPLNode, 49);
OFFSET_ASSERT(gfdEPLNode, unk0, 0);
OFFSET_ASSERT(gfdEPLNode, visibleFlag, 48);

/// Size 0x3C.
typedef struct gfdQuadArgs_tag
{
    f32 xA; ///< 0x0
    f32 yA; ///< 0x4
    f32 zA; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 xB; ///< 0x10
    f32 yB; ///< 0x14
    f32 zB; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 xC; ///< 0x20
    f32 yC; ///< 0x24
    f32 zC; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 xD; ///< 0x30
    f32 yD; ///< 0x34
    f32 zD; ///< 0x38
} gfdQuadArgs;
SIZE_ASSERT(gfdQuadArgs, 60);
OFFSET_ASSERT(gfdQuadArgs, xA, 0);
OFFSET_ASSERT(gfdQuadArgs, yA, 4);
OFFSET_ASSERT(gfdQuadArgs, zA, 8);
OFFSET_ASSERT(gfdQuadArgs, unkc, 12);
OFFSET_ASSERT(gfdQuadArgs, xB, 16);
OFFSET_ASSERT(gfdQuadArgs, yB, 20);
OFFSET_ASSERT(gfdQuadArgs, zB, 24);
OFFSET_ASSERT(gfdQuadArgs, unk1c, 28);
OFFSET_ASSERT(gfdQuadArgs, xC, 32);
OFFSET_ASSERT(gfdQuadArgs, yC, 36);
OFFSET_ASSERT(gfdQuadArgs, zC, 40);
OFFSET_ASSERT(gfdQuadArgs, unk2c, 44);
OFFSET_ASSERT(gfdQuadArgs, xD, 48);
OFFSET_ASSERT(gfdQuadArgs, yD, 52);
OFFSET_ASSERT(gfdQuadArgs, zD, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbRootDrawCpdMain(s64 a0, fclCmbRootCpdWork *a1) HIDDEN;
s64 fclCmbCpdGetTask(void) HIDDEN;
void fclCmbCellDrawBackdrop(s64 a1, f32 a2);
void fclCmbRootDrawFadeRect(s64 a1, s64 a2);
s64 fclCmbRootDrawStencilFadeRect(s64 a1, s64 a2);
s64 fclCmbRootSetDrawState(s64 a1);
s64 fclCmbRootSetStencil(s64 a1, s64 a2, s64 a3, s64 a4);
s64 fclCmbRootDisableStencil(s64 a1);
f32 fclCmbCellSetCamera(f32 *a0, f32 *a1, fclCmbCellCamera *a2, f32 a3, f32 a4, f32 a5);
void fclCmbRotatePoint(f32 *pX, f32 *pY, f32 centerX, f32 centerY, f32 angle);
s64 fclCmbDrawTextRotated(s64 a1, s64 a2, f32 a3);
s64 fclCmbDrawTextGetWidth(u32 a0, char a1, char a2, char *a3, s32 a4, char a5, f32 a6, f32 a7, long double a8, f32 a9);
void fclCmbCellEvalCurve(s64 a0, s32 a1, s32 a2, fclCmbVec3 *a3, long double a4);
gfdNode *fclCmbEplLoad(gfdEPL **ppEPL, char *pPath);
s64 fclCmbEplCheckPrepared(gfdEPL **ppEpl);
s64 fclCmbEplRelease(fclCmbRootDrawView *a0);
s64 fclCmbCellSetNodeTransform(_VmathVector3 *a0, _VmathVector3 *a1, u64 a2, fclCmbCellNode *a3);
void fclCmbCellSetEplColor(gfdRGBA *result, gfdEPL **ppEPL);
void fclCmbEplSetVisible(char visible, gfdEPLNode **ppEpl);
utlListNodeWork_s *fclCmbDrawTextShadow(u32 a0, fclCmbRootPoint *a1, fclCmbRootPoint *a2, fclCmbRootPoint *a3, fclCmbRootPoint *a4, s32 a5, s32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 j_gfdMemFree_4(s64 a1) HIDDEN;
s64 fclCmbLineListUpdate(f32 a1, f32 a2);
void fclCmbRootFlushMaskList(u32 a1, u32 a2, u32 a3, f32 a4);
s64 fclCmbRootDrawMaskPolyList(utlListWork_s *a0, u64 a1, u64 a2, u64 a3, f32 a4);
void fclCmbRootFlushMaskListDefault(u32 a1, u32 a2, f32 a3);
void fclCmbRootDrawQuadList(f32 *pPoints, s32 count, s32 shadowId, s32 shadowFlags, u32 maskA, u32 maskB, u32 maskC, f32 shadowX, f32 shadowY, f32 shadowZ);
void fclCmbRootMaskQuadListDraw(f32 *a1, s32 a2, s32 a3, f32 *a4, s32 a5, s32 a6, s32 a7, u32 a8, f32 a9, f32 a10, f32 a11, u32 prio);
void fclCmbRectDraw(s32 colorA, s32 colorB, s32 colorC, s32 colorD, char bBlend, u32 prio, f32 posX, f32 posY, f32 z, f32 width, f32 height);
f32 *fclCmbViewMatrixDecompose(fclCmbViewMatrix *a0, fclCmbFadeParam *a1, fclCmbVec3 *a2);
void fclCmbWorldToScreen(fclCmbVec3 *a0, fclCmbVec3 *a1, fclCmbProjMatrix *a2, fclCmbScreenPos *a3, f32 a4);
void gfdDrawQuad(gfdQuadArgs *pArgs, s32 color, gfdTexture *pTexture, f32 *pUvRect, char bFilter, u32 renderPrio);
s64 sprMainInitSpriteFromTexture(s32 a0, s32 a1, u32 a2, s32 a3, sprWork_s *a4, s32 a5, char a6, char a7, f32 a8, f32 a9, f32 a10, long double a11, u32 a12);
void fclCmbSpriteReqUpdate(void);
void fclCmbRootStateSetFlag(fclCmbRootState *a0, s32 a1, char a2);
void fclCmbRootMenuSetSyncParam(fclCmbRootMenuSync *a0, s32 a1, s64 a2, s64 a3);
void fclCmbRootStartLoadTask(fclCmbMuiLoadWork *a0, s64 a1);
s64 fclCmbMuiMeshLoadUpdate(gfdTask *a1) HIDDEN;
s64 fclCmbListCreate(void);
s64 fclCmbCellCreate(s64 a1);
s32 fclCmbRootCheckReady(fclCmbRootState *pCmbRootState);
void fclCmbRootReleaseResources(fclCmbRootState *a0);
void fclListDestroy(utlListWork_s **ppListWork);
void fclCmbListPairDestroy(fclCmbListPair *pCmbListPair);
s64 fclCmbRootCheckFadeEnd(fclCmbRootFadeWork *a0);
bool fclCmbParamSetValue(fldCmbParam *pCmbParam, s32 id, s32 value, s32 index);
void fclCmbRootStartLists(fldCmbRootState *a0);
s64 fclCmbListUpdate(s64 a1);
void fclWipeCreateFade(s32 a0, s32 a1, bool a2, utlListWork_s **a3, f32 a4, f32 a5, f32 a6, f32 a7);
utlListNodeWork_s *fclUiListStartAll(utlListWork_s **a1);
void fclCmbRootRequestAnim(fclCmbRootState *pCmbRootState, s32 state, s32 baseId, f32 speed, f32 duration);
void fclCmbRootCameraUpdate(void *a0);
void fclCameraUpdate(fclCameraSource *a0, char *a1, gfdScene *a2, char a3, fclCameraOut *a4, f32 a5);
void fclCmbRootDrawScene(s32 *a0, void *a1);
void fclMeshFadeUpdate(fclMeshFade *a0);
void fclCmbRootUpdateModelMaterial(fclCmbRootModelWork *a0, fclCmbRootModelDrawWork *a1) HIDDEN;
s64 fclCmbRootDrawMenuMainSwapArgs(gfdMesh *a0, s64 a1) HIDDEN;
s64 fclCmbFadeUpdate(fclFadeWork *a0, f32 a1);
void fclMeshSetInScene(fclMeshEntry *a0, char a1);
s32 *fclSpriteSetupDraw(u32 a0, fclCmbRootSpriteDrawParam *a1, sprWork_s *a2, s32 a3, s32 a4, u32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
s64 fclSpriteDrawBlend(u32 a1, char a2, f32 *a3, sprWork_s *a4, s32 a5, s32 a6, u32 a7, long double a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, long double a14, long double a15, f32 a16, f32 a17);
void fclCmbRootDrawSprite(u32 a0, char a1, long double a2, long double a3, long double a4, long double a5, f32 *a6, sprWork_s *a7, s32 a8, s32 a9, u32 a10);
void fclCmbDrawSprite(u32 a0, char a1, long double a2, long double a3, long double a4, long double a5, long double a6, long double a7, f32 *a8, sprWork_s *a9, s32 a10, s32 a11, u32 a12);
void fclSpriteDrawBlendArgs(u32 a0, char a1, long double a2, long double a3, long double a4, long double a5, long double a6, long double a7, f32 a8, f32 a9, f32 *a10, sprWork_s *a11, s32 a12, s32 a13, u32 a14);
s64 fclSpriteDrawBlendThunk(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, long double a8, long double a9, long double a10, long double a11, long double a12, long double a13, long double a14, long double a15, long double a16, long double a17);
s64 fclSpriteDrawStencilMasked(u32 a1, sprWork_s *a2, s32 a3, s32 a4, s32 a5, u32 a6, long double a7, long double a8, long double a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15, f32 a16);
extern fclMsPanelAnimTarget fclCmbRootModelParamTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootModelAnimTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootModelPosTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootModelScaleTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootModelColorTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootModelBoneTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootModelMotionTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootModelFrameTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootModelTimingTable HIDDEN;
extern s32 fclCmbRootListCounts[3] HIDDEN;
extern f32 fclCmbRootListDelays[15] HIDDEN;
extern f32 fclCmbRootAnimScales[35] HIDDEN;
extern u32 fclCmbRootRenderStateIds[8] HIDDEN;
extern u64 fclCmbRootLayerParams[7] HIDDEN;
extern const char *fclCmbStencilMeshNames[3] HIDDEN;
extern fclCmbMuiLoadList *fclCmbRootLoadList HIDDEN;
#ifdef __cplusplus
}
#endif
