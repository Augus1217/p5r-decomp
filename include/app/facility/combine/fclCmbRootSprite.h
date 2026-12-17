#pragma once

#include "types.h"
#include "forward.h"

struct fclCameraOut_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    s32 posW;
    f32 tgtX;
    f32 tgtY;
    f32 tgtZ;
    s32 tgtW;
    f32 upX;
    f32 upY;
    f32 upZ;
    s32 upW;
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    s32 dirW;
};
SIZE_ASSERT(fclCameraOut_tag, 64);
OFFSET_ASSERT(fclCameraOut_tag, posX, 0);
OFFSET_ASSERT(fclCameraOut_tag, posY, 4);
OFFSET_ASSERT(fclCameraOut_tag, posZ, 8);
OFFSET_ASSERT(fclCameraOut_tag, posW, 12);
OFFSET_ASSERT(fclCameraOut_tag, tgtX, 16);
OFFSET_ASSERT(fclCameraOut_tag, tgtY, 20);
OFFSET_ASSERT(fclCameraOut_tag, tgtZ, 24);
OFFSET_ASSERT(fclCameraOut_tag, tgtW, 28);
OFFSET_ASSERT(fclCameraOut_tag, upX, 32);
OFFSET_ASSERT(fclCameraOut_tag, upY, 36);
OFFSET_ASSERT(fclCameraOut_tag, upZ, 40);
OFFSET_ASSERT(fclCameraOut_tag, upW, 44);
OFFSET_ASSERT(fclCameraOut_tag, dirX, 48);
OFFSET_ASSERT(fclCameraOut_tag, dirY, 52);
OFFSET_ASSERT(fclCameraOut_tag, dirZ, 56);
OFFSET_ASSERT(fclCameraOut_tag, dirW, 60);

struct fclCameraSource_tag
{
    u8 unk0[40];
    gfdNode_tag *rootNode;
};
SIZE_ASSERT(fclCameraSource_tag, 48);
OFFSET_ASSERT(fclCameraSource_tag, unk0, 0);
OFFSET_ASSERT(fclCameraSource_tag, rootNode, 40);

struct fclCmbCellCamera_tag
{
    u8 unk0[32];
    f32 rightX;
    f32 rightY;
    f32 rightZ;
    s32 rightW;
    f32 upX;
    f32 upY;
    f32 upZ;
    s32 upW;
    f32 fwdX;
    f32 fwdY;
    f32 fwdZ;
    s32 fwdW;
    f32 transX;
    f32 transY;
    f32 transZ;
    s32 transW;
};
SIZE_ASSERT(fclCmbCellCamera_tag, 96);
OFFSET_ASSERT(fclCmbCellCamera_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellCamera_tag, rightX, 32);
OFFSET_ASSERT(fclCmbCellCamera_tag, rightY, 36);
OFFSET_ASSERT(fclCmbCellCamera_tag, rightZ, 40);
OFFSET_ASSERT(fclCmbCellCamera_tag, rightW, 44);
OFFSET_ASSERT(fclCmbCellCamera_tag, upX, 48);
OFFSET_ASSERT(fclCmbCellCamera_tag, upY, 52);
OFFSET_ASSERT(fclCmbCellCamera_tag, upZ, 56);
OFFSET_ASSERT(fclCmbCellCamera_tag, upW, 60);
OFFSET_ASSERT(fclCmbCellCamera_tag, fwdX, 64);
OFFSET_ASSERT(fclCmbCellCamera_tag, fwdY, 68);
OFFSET_ASSERT(fclCmbCellCamera_tag, fwdZ, 72);
OFFSET_ASSERT(fclCmbCellCamera_tag, fwdW, 76);
OFFSET_ASSERT(fclCmbCellCamera_tag, transX, 80);
OFFSET_ASSERT(fclCmbCellCamera_tag, transY, 84);
OFFSET_ASSERT(fclCmbCellCamera_tag, transZ, 88);
OFFSET_ASSERT(fclCmbCellCamera_tag, transW, 92);

struct fclCmbCellNode_tag
{
    u8 unk0[8];
    s64 pNode;
    s64 pScene;
};
SIZE_ASSERT(fclCmbCellNode_tag, 24);
OFFSET_ASSERT(fclCmbCellNode_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellNode_tag, pNode, 8);
OFFSET_ASSERT(fclCmbCellNode_tag, pScene, 16);

struct fclCmbFadeParam_tag
{
    u8 unk0[4];
    f32 posY;
    f32 posZ;
    u8 unkc[4];
};
SIZE_ASSERT(fclCmbFadeParam_tag, 16);
OFFSET_ASSERT(fclCmbFadeParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbFadeParam_tag, posY, 4);
OFFSET_ASSERT(fclCmbFadeParam_tag, posZ, 8);
OFFSET_ASSERT(fclCmbFadeParam_tag, unkc, 12);

struct fclCmbListPair_tag
{
    u8 unk0[16];
    s64 pListA;
    s64 pListB;
    u8 unk20[76];
    s32 unk6c;
    f32 unk70;
    u8 unk74[160];
    s32 unk114;
    s32 unk118;
    f32 unk11c;
    f32 unk120;
    f32 unk124;
    u8 unk128[8];
};
SIZE_ASSERT(fclCmbListPair_tag, 304);
OFFSET_ASSERT(fclCmbListPair_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListPair_tag, pListA, 16);
OFFSET_ASSERT(fclCmbListPair_tag, pListB, 24);
OFFSET_ASSERT(fclCmbListPair_tag, unk20, 32);
OFFSET_ASSERT(fclCmbListPair_tag, unk6c, 108);
OFFSET_ASSERT(fclCmbListPair_tag, unk70, 112);
OFFSET_ASSERT(fclCmbListPair_tag, unk74, 116);
OFFSET_ASSERT(fclCmbListPair_tag, unk114, 276);
OFFSET_ASSERT(fclCmbListPair_tag, unk118, 280);
OFFSET_ASSERT(fclCmbListPair_tag, unk11c, 284);
OFFSET_ASSERT(fclCmbListPair_tag, unk120, 288);
OFFSET_ASSERT(fclCmbListPair_tag, unk124, 292);
OFFSET_ASSERT(fclCmbListPair_tag, unk128, 296);

struct fclCmbMuiLoadWork_tag
{
    u8 unk0[8];
    s64 pSrc;
    u8 unk10[520];
    s64 pEntryA;
    s64 pEntryB;
    s64 pEntryC;
    s64 pEntryD;
    s64 pEntryE;
    s64 pEntryF;
    s64 pEntryG;
    s64 pEntryH;
    s64 pEntryI;
    s64 pEntryJ;
    s64 pEntryK;
    s64 pEntryL;
    s64 pEntryM;
    s64 pEntryN;
    s64 pEntryO;
    s64 pEntryP;
    s64 pEntryQ;
    s64 pEntryR;
    s64 pEntryS;
    s64 pEntryT;
    s64 pEntryU;
    u8 unk2c0[88];
    s64 pEntryV;
    s64 pEntryW;
    s64 pEntryX;
};
SIZE_ASSERT(fclCmbMuiLoadWork_tag, 816);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pSrc, 8);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryA, 536);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryB, 544);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryC, 552);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryD, 560);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryE, 568);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryF, 576);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryG, 584);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryH, 592);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryI, 600);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryJ, 608);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryK, 616);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryL, 624);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryM, 632);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryN, 640);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryO, 648);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryP, 656);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryQ, 664);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryR, 672);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryS, 680);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryT, 688);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryU, 696);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, unk2c0, 704);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryV, 792);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryW, 800);
OFFSET_ASSERT(fclCmbMuiLoadWork_tag, pEntryX, 808);

struct fclCmbProjMatrix_tag
{
    u8 unk0[32];
    f32 m0x;
    f32 m0y;
    f32 m0z;
    f32 m0w;
    f32 m1x;
    f32 m1y;
    f32 m1z;
    f32 m1w;
    f32 m2x;
    f32 m2y;
    f32 m2z;
    f32 m2w;
    f32 m3x;
    f32 m3y;
    f32 m3z;
    f32 m3w;
    f32 n0x;
    f32 n0y;
    f32 n0z;
    f32 n0w;
    f32 n1x;
    f32 n1y;
    f32 n1z;
    f32 n1w;
    f32 n2x;
    f32 n2y;
    f32 n2z;
    f32 n2w;
    f32 n3x;
    f32 n3y;
    f32 n3z;
    f32 n3w;
};
SIZE_ASSERT(fclCmbProjMatrix_tag, 160);
OFFSET_ASSERT(fclCmbProjMatrix_tag, unk0, 0);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m0x, 32);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m0y, 36);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m0z, 40);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m0w, 44);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m1x, 48);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m1y, 52);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m1z, 56);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m1w, 60);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m2x, 64);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m2y, 68);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m2z, 72);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m2w, 76);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m3x, 80);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m3y, 84);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m3z, 88);
OFFSET_ASSERT(fclCmbProjMatrix_tag, m3w, 92);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n0x, 96);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n0y, 100);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n0z, 104);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n0w, 108);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n1x, 112);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n1y, 116);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n1z, 120);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n1w, 124);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n2x, 128);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n2y, 132);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n2z, 136);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n2w, 140);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n3x, 144);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n3y, 148);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n3z, 152);
OFFSET_ASSERT(fclCmbProjMatrix_tag, n3w, 156);

struct fclCmbRootCpdFlags_tag
{
    u8 unk0[1];
    u8 flags;
};
SIZE_ASSERT(fclCmbRootCpdFlags_tag, 2);
OFFSET_ASSERT(fclCmbRootCpdFlags_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootCpdFlags_tag, flags, 1);

struct fclCmbRootCpdOwnerObject_tag
{
    fclCmbRootCpdOwnerSlot_tag *unk0;
};
SIZE_ASSERT(fclCmbRootCpdOwnerObject_tag, 8);
OFFSET_ASSERT(fclCmbRootCpdOwnerObject_tag, unk0, 0);

struct fclCmbRootCpdOwnerSlot_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fclCmbRootCpdOwnerSlot_tag, 24);
OFFSET_ASSERT(fclCmbRootCpdOwnerSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootCpdOwnerSlot_tag, unk10, 16);

struct fclCmbRootCpdOwner_tag
{
    u8 unk0[80];
    fclCmbRootCpdOwnerObject_tag *pObject;
};
SIZE_ASSERT(fclCmbRootCpdOwner_tag, 88);
OFFSET_ASSERT(fclCmbRootCpdOwner_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootCpdOwner_tag, pObject, 80);

struct fclCmbRootCpdWork_tag
{
    s64 unk0;
    fclCmbRootCpdOwner_tag *pOwner;
    u8 unk10[28];
    s16 state;
    u8 unk2e[26322];
    fclCmbRootCpdFlags_tag *pFlags;
    u8 unk6708[48];
    s64 pScreen;
    s64 pLayerInfo;
    s64 pTiming;
    s64 pFade;
};
SIZE_ASSERT(fclCmbRootCpdWork_tag, 26456);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, pOwner, 8);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, state, 44);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, unk2e, 46);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, pFlags, 26368);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, unk6708, 26376);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, pScreen, 26424);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, pLayerInfo, 26432);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, pTiming, 26440);
OFFSET_ASSERT(fclCmbRootCpdWork_tag, pFade, 26448);

struct fclCmbRootDrawFlag_tag
{
    u8 unk0[72];
    s64 pFlag;
};
SIZE_ASSERT(fclCmbRootDrawFlag_tag, 80);
OFFSET_ASSERT(fclCmbRootDrawFlag_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootDrawFlag_tag, pFlag, 72);

struct fclCmbRootDrawLink_tag
{
    u8 unk0[24];
    s64 pNotify;
};
SIZE_ASSERT(fclCmbRootDrawLink_tag, 32);
OFFSET_ASSERT(fclCmbRootDrawLink_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootDrawLink_tag, pNotify, 24);

struct fclCmbRootDrawOwner_tag
{
    fclCmbRootDrawLink_tag *pLink;
};
SIZE_ASSERT(fclCmbRootDrawOwner_tag, 8);
OFFSET_ASSERT(fclCmbRootDrawOwner_tag, pLink, 0);

struct fclCmbRootDrawView_tag
{
    s64 pObject;
    fclCmbRootDrawOwner_tag *pOwner;
    fclCmbRootDrawFlag_tag *pFlag;
};
SIZE_ASSERT(fclCmbRootDrawView_tag, 24);
OFFSET_ASSERT(fclCmbRootDrawView_tag, pObject, 0);
OFFSET_ASSERT(fclCmbRootDrawView_tag, pOwner, 8);
OFFSET_ASSERT(fclCmbRootDrawView_tag, pFlag, 16);

struct fclCmbRootFadeWork_tag
{
    u8 unk0[40];
    s64 pMesh;
    u8 unk30[232];
    s64 pSubA;
    u8 unk120[48];
    s64 pSubB;
    u8 unk158[48];
    s64 pSubC;
};
SIZE_ASSERT(fclCmbRootFadeWork_tag, 400);
OFFSET_ASSERT(fclCmbRootFadeWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootFadeWork_tag, pMesh, 40);
OFFSET_ASSERT(fclCmbRootFadeWork_tag, unk30, 48);
OFFSET_ASSERT(fclCmbRootFadeWork_tag, pSubA, 280);
OFFSET_ASSERT(fclCmbRootFadeWork_tag, unk120, 288);
OFFSET_ASSERT(fclCmbRootFadeWork_tag, pSubB, 336);
OFFSET_ASSERT(fclCmbRootFadeWork_tag, unk158, 344);
OFFSET_ASSERT(fclCmbRootFadeWork_tag, pSubC, 392);

struct fclCmbRootMenuSync_tag
{
    u8 unk0[736];
    s32 slotNo;
    u8 unk2e4[4];
    s64 pData;
    s64 pInfo;
};
SIZE_ASSERT(fclCmbRootMenuSync_tag, 760);
OFFSET_ASSERT(fclCmbRootMenuSync_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootMenuSync_tag, slotNo, 736);
OFFSET_ASSERT(fclCmbRootMenuSync_tag, unk2e4, 740);
OFFSET_ASSERT(fclCmbRootMenuSync_tag, pData, 744);
OFFSET_ASSERT(fclCmbRootMenuSync_tag, pInfo, 752);

struct fclCmbRootModelDrawInfo_tag
{
    u8 unk0[32];
    s32 drawNo;
    u8 unk24[68];
    f32 ratio;
};
SIZE_ASSERT(fclCmbRootModelDrawInfo_tag, 108);
OFFSET_ASSERT(fclCmbRootModelDrawInfo_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootModelDrawInfo_tag, drawNo, 32);
OFFSET_ASSERT(fclCmbRootModelDrawInfo_tag, unk24, 36);
OFFSET_ASSERT(fclCmbRootModelDrawInfo_tag, ratio, 104);

struct fclCmbRootModelDrawWork_tag
{
    u8 unk0[8];
    s64 targetRef;
    u8 unk10[4];
    s32 stateNo;
    u8 unk18[240];
    s64 pWorkMain;
    u8 unk110[48];
    s64 pWorkSub;
    u8 unk148[48];
    s64 pWorkNext;
    u8 unk180[48];
    s64 pWorkPrev;
    u8 unk1b8[272];
    s32 colorNo;
    u8 unk2cc[44];
    s32 stepNo;
    u8 unk2fc[22];
    u8 isFading;
    u8 isMoving;
    u8 unk314[4];
    fclCmbRootModelDrawInfo_tag *pDrawInfo;
};
SIZE_ASSERT(fclCmbRootModelDrawWork_tag, 800);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, targetRef, 8);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, stateNo, 20);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, unk18, 24);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, pWorkMain, 264);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, unk110, 272);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, pWorkSub, 320);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, unk148, 328);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, pWorkNext, 376);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, unk180, 384);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, pWorkPrev, 432);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, unk1b8, 440);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, colorNo, 712);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, unk2cc, 716);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, stepNo, 760);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, unk2fc, 764);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, isFading, 786);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, isMoving, 787);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, unk314, 788);
OFFSET_ASSERT(fclCmbRootModelDrawWork_tag, pDrawInfo, 792);

struct fclCmbRootModelSlot_tag
{
    u8 unk0[16];
    s64 pNode;
};
SIZE_ASSERT(fclCmbRootModelSlot_tag, 24);
OFFSET_ASSERT(fclCmbRootModelSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootModelSlot_tag, pNode, 16);

struct fclCmbRootModelWork_tag
{
    u8 unk0[48];
    fclCmbRootModelSlot_tag *pSlot;
    u8 unk38[8];
    s64 pMaterialList;
};
SIZE_ASSERT(fclCmbRootModelWork_tag, 72);
OFFSET_ASSERT(fclCmbRootModelWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootModelWork_tag, pSlot, 48);
OFFSET_ASSERT(fclCmbRootModelWork_tag, unk38, 56);
OFFSET_ASSERT(fclCmbRootModelWork_tag, pMaterialList, 64);

struct fclCmbRootPoint_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(fclCmbRootPoint_tag, 8);
OFFSET_ASSERT(fclCmbRootPoint_tag, x, 0);
OFFSET_ASSERT(fclCmbRootPoint_tag, y, 4);

struct fclCmbRootSpriteDrawParam_tag
{
    s32 drawType;
    f32 posX;
    f32 posY;
    f32 depth;
    s32 flags;
};
SIZE_ASSERT(fclCmbRootSpriteDrawParam_tag, 20);
OFFSET_ASSERT(fclCmbRootSpriteDrawParam_tag, drawType, 0);
OFFSET_ASSERT(fclCmbRootSpriteDrawParam_tag, posX, 4);
OFFSET_ASSERT(fclCmbRootSpriteDrawParam_tag, posY, 8);
OFFSET_ASSERT(fclCmbRootSpriteDrawParam_tag, depth, 12);
OFFSET_ASSERT(fclCmbRootSpriteDrawParam_tag, flags, 16);

struct fclCmbRootState_tag
{
    u8 unk0[40];
    s64 pMesh;
    u8 unk30[824];
};
SIZE_ASSERT(fclCmbRootState_tag, 872);
OFFSET_ASSERT(fclCmbRootState_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootState_tag, pMesh, 40);
OFFSET_ASSERT(fclCmbRootState_tag, unk30, 48);

struct fclCmbScreenPos_tag
{
    f32 screenX;
    f32 screenY;
    f32 depth;
    f32 w;
};
SIZE_ASSERT(fclCmbScreenPos_tag, 16);
OFFSET_ASSERT(fclCmbScreenPos_tag, screenX, 0);
OFFSET_ASSERT(fclCmbScreenPos_tag, screenY, 4);
OFFSET_ASSERT(fclCmbScreenPos_tag, depth, 8);
OFFSET_ASSERT(fclCmbScreenPos_tag, w, 12);

struct fclCmbVec3_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(fclCmbVec3_tag, 12);
OFFSET_ASSERT(fclCmbVec3_tag, x, 0);
OFFSET_ASSERT(fclCmbVec3_tag, y, 4);
OFFSET_ASSERT(fclCmbVec3_tag, z, 8);

struct fclCmbViewMatrix_tag
{
    u8 unk0[32];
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
SIZE_ASSERT(fclCmbViewMatrix_tag, 96);
OFFSET_ASSERT(fclCmbViewMatrix_tag, unk0, 0);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m00, 32);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m01, 36);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m02, 40);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m03, 44);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m10, 48);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m11, 52);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m12, 56);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m13, 60);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m20, 64);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m21, 68);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m22, 72);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m23, 76);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m30, 80);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m31, 84);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m32, 88);
OFFSET_ASSERT(fclCmbViewMatrix_tag, m33, 92);

struct fclMeshEntry_tag
{
    u8 unk0[144];
    s32 flags;
    u8 unk94[4];
    gfdSceneMeshObject_tag *meshObject;
    u8 unka0[8];
    gfdScene_tag *scene;
    u8 unkb0[16];
    s32 isInScene;
    u8 unkc4[4];
};
SIZE_ASSERT(fclMeshEntry_tag, 200);
OFFSET_ASSERT(fclMeshEntry_tag, unk0, 0);
OFFSET_ASSERT(fclMeshEntry_tag, flags, 144);
OFFSET_ASSERT(fclMeshEntry_tag, unk94, 148);
OFFSET_ASSERT(fclMeshEntry_tag, meshObject, 152);
OFFSET_ASSERT(fclMeshEntry_tag, unka0, 160);
OFFSET_ASSERT(fclMeshEntry_tag, scene, 168);
OFFSET_ASSERT(fclMeshEntry_tag, unkb0, 176);
OFFSET_ASSERT(fclMeshEntry_tag, isInScene, 192);
OFFSET_ASSERT(fclMeshEntry_tag, unkc4, 196);

struct fclMeshFadeEffect_tag
{
    u8 unk0[24];
    s64 pNode;
};
SIZE_ASSERT(fclMeshFadeEffect_tag, 32);
OFFSET_ASSERT(fclMeshFadeEffect_tag, unk0, 0);
OFFSET_ASSERT(fclMeshFadeEffect_tag, pNode, 24);

struct fclMeshFade_tag
{
    u8 unk0[8];
    gfdMesh_tag *mesh;
    u8 unk10[8];
    gfdScene_tag *scene;
    fclMeshFadeEffect_tag *pEffect;
    f32 fadeTime;
    f32 fadeDuration;
    s32 animId;
    u8 pad_34[4];
};
SIZE_ASSERT(fclMeshFade_tag, 56);
OFFSET_ASSERT(fclMeshFade_tag, unk0, 0);
OFFSET_ASSERT(fclMeshFade_tag, mesh, 8);
OFFSET_ASSERT(fclMeshFade_tag, unk10, 16);
OFFSET_ASSERT(fclMeshFade_tag, scene, 24);
OFFSET_ASSERT(fclMeshFade_tag, pEffect, 32);
OFFSET_ASSERT(fclMeshFade_tag, fadeTime, 40);
OFFSET_ASSERT(fclMeshFade_tag, fadeDuration, 44);
OFFSET_ASSERT(fclMeshFade_tag, animId, 48);

struct fldCmbParam_tag
{
    u8 unk0[704];
    s32 curId;
    s32 prevId;
};
SIZE_ASSERT(fldCmbParam_tag, 712);
OFFSET_ASSERT(fldCmbParam_tag, unk0, 0);
OFFSET_ASSERT(fldCmbParam_tag, curId, 704);
OFFSET_ASSERT(fldCmbParam_tag, prevId, 708);

struct fldCmbRootState_tag
{
    u8 unk0[704];
    s32 layoutIndex;
    u8 unk2c4[4];
};
SIZE_ASSERT(fldCmbRootState_tag, 712);
OFFSET_ASSERT(fldCmbRootState_tag, unk0, 0);
OFFSET_ASSERT(fldCmbRootState_tag, layoutIndex, 704);
OFFSET_ASSERT(fldCmbRootState_tag, unk2c4, 708);

struct gfdEPLNode_tag
{
    u8 unk0[48];
    u8 visibleFlag;
};
SIZE_ASSERT(gfdEPLNode_tag, 49);
OFFSET_ASSERT(gfdEPLNode_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLNode_tag, visibleFlag, 48);

struct gfdQuadArgs_tag
{
    s32 xA;
    s32 yA;
    s32 zA;
    u8 unkc[4];
    s32 xB;
    s32 yB;
    s32 zB;
    u8 unk1c[4];
    s32 xC;
    s32 yC;
    s32 zC;
    u8 unk2c[4];
    s32 xD;
    s32 yD;
    s32 zD;
};
SIZE_ASSERT(gfdQuadArgs_tag, 60);
OFFSET_ASSERT(gfdQuadArgs_tag, xA, 0);
OFFSET_ASSERT(gfdQuadArgs_tag, yA, 4);
OFFSET_ASSERT(gfdQuadArgs_tag, zA, 8);
OFFSET_ASSERT(gfdQuadArgs_tag, unkc, 12);
OFFSET_ASSERT(gfdQuadArgs_tag, xB, 16);
OFFSET_ASSERT(gfdQuadArgs_tag, yB, 20);
OFFSET_ASSERT(gfdQuadArgs_tag, zB, 24);
OFFSET_ASSERT(gfdQuadArgs_tag, unk1c, 28);
OFFSET_ASSERT(gfdQuadArgs_tag, xC, 32);
OFFSET_ASSERT(gfdQuadArgs_tag, yC, 36);
OFFSET_ASSERT(gfdQuadArgs_tag, zC, 40);
OFFSET_ASSERT(gfdQuadArgs_tag, unk2c, 44);
OFFSET_ASSERT(gfdQuadArgs_tag, xD, 48);
OFFSET_ASSERT(gfdQuadArgs_tag, yD, 52);
OFFSET_ASSERT(gfdQuadArgs_tag, zD, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbRootDrawCpdMain(s64 a0, fclCmbRootCpdWork_tag *a1);
s64 fclCmbCpdGetTask(void);
void fclCmbCellDrawBackdrop(s64 a1, f32 a1_);
void fclCmbRootDrawFadeRect(s64 a1, s64 a1_);
s64 fclCmbRootDrawStencilFadeRect(s64 a1, s64 a1_);
s64 fclCmbRootSetDrawState(s64 a1);
s64 fclCmbRootSetStencil(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fclCmbRootDisableStencil(s64 a1);
f32 fclCmbCellSetCamera(f32 *a0, f32 *a1, fclCmbCellCamera_tag *a2, f32 a3, f32 a4, f32 a5);
void fclCmbRotatePoint(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4);
s64 fclCmbDrawTextRotated(s64 a1, s64 a1_, f32 a3);
s64 fclCmbDrawTextGetWidth(u32 a0, char a1, char a2, char *a3, s32 a4, char a5, f32 a6, f32 a7, long double a8, f32 a9);
void fclCmbCellEvalCurve(s64 a0, s32 a1, s32 a2, fclCmbVec3_tag *a3, long double a4);
gfdNode_tag *fclCmbEplLoad(gfdEPL_tag **a1, char *a1_);
s64 fclCmbEplCheckPrepared(gfdEPL_tag **ppEpl);
s64 fclCmbEplRelease(fclCmbRootDrawView_tag *a0);
s64 fclCmbCellSetNodeTransform(_VmathVector3 *a0, _VmathVector3 *a1, u64 a2, fclCmbCellNode_tag *a3);
void fclCmbCellSetEplColor(gfdRGBA_tag *result, gfdEPL_tag **a1);
void fclCmbEplSetVisible(char visible, gfdEPLNode_tag **ppEpl);
utlListNodeWork_s *fclCmbDrawTextShadow(u32 a0, fclCmbRootPoint_tag *a1, fclCmbRootPoint_tag *a2, fclCmbRootPoint_tag *a3, fclCmbRootPoint_tag *a4, s32 a5, s32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 j_gfdMemFree_4(s64 a1);
s64 fclCmbLineListUpdate(f32 a1, f32 a1_);
void fclCmbRootFlushMaskList(u32 a1, u32 a1_, u32 a3, f32 a4);
s64 fclCmbRootDrawMaskPolyList(utlListWork_s *a0, u64 a1, u64 a2, u64 a3, f32 a4);
void fclCmbRootFlushMaskListDefault(u32 a1, u32 a1_, f32 a3);
void fclCmbRootDrawQuadList(f32 *a1, s32 a1_, s32 a3, s32 a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9, f32 a10);
void fclCmbRootMaskQuadListDraw(f32 *a1, s32 a1_, s32 a3, f32 *a4, s32 a5, s32 a6, s32 a7, u32 a8, f32 a9, f32 a10, f32 a11, u32 prio);
void fclCmbRectDraw(s32 a1, s32 a1_, s32 a3, s32 a4, char a5, u32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
f32 *fclCmbViewMatrixDecompose(fclCmbViewMatrix_tag *a0, fclCmbFadeParam_tag *a1, fclCmbVec3_tag *a2);
void fclCmbWorldToScreen(fclCmbVec3_tag *a0, fclCmbVec3_tag *a1, fclCmbProjMatrix_tag *a2, fclCmbScreenPos_tag *a3, f32 a4);
void gfdDrawQuad(gfdQuadArgs_tag *args, s32 value, gfdTexture_tag *texture, s64 uvRect, char filter, u32 renderPrio);
s64 sprMainInitSpriteFromTexture(s32 a0, s32 a1, u32 a2, s32 a3, sprWork_s *a4, s32 a5, char a6, char a7, f32 a8, f32 a9, f32 a10, long double a11, u32 a12);
void fclCmbSpriteReqUpdate(void);
void fclCmbRootStateSetFlag(fclCmbRootState_tag *a0, s32 a1, char a2);
void fclCmbRootMenuSetSyncParam(fclCmbRootMenuSync_tag *a0, s32 a1, s64 a2, s64 a3);
void fclCmbRootStartLoadTask(fclCmbMuiLoadWork_tag *a0, s64 a1);
s64 fclCmbMuiMeshLoadUpdate(gfdTask_tag *a1);
s64 fclCmbListCreate(void);
s64 fclCmbCellCreate(s64 a1);
s64 fclCmbRootCheckReady(fclCmbRootState_tag *a0);
void fclCmbRootReleaseResources(fclCmbRootState_tag *a0);
void fclListDestroy(utlListWork_s **a1);
void fclCmbListPairDestroy(fclCmbListPair_tag *a0);
s64 fclCmbRootCheckFadeEnd(fclCmbRootFadeWork_tag *a0);
bool fclCmbParamSetValue(fldCmbParam_tag *a0, s32 a1, s32 a2, s32 a3);
void fclCmbRootStartLists(fldCmbRootState_tag *a0);
s64 fclCmbListUpdate(s64 a1);
void fclWipeCreateFade(s32 a0, s32 a1, char a2, utlListWork_s **a3, f32 a4, f32 a5, long double a6, long double a7);
utlListNodeWork_s *fclUiListStartAll(utlListWork_s **a1);
void fclCmbRootRequestAnim(fclCmbRootState_tag *a0, s32 a1, s32 a2, f32 a3, f32 a4);
void fclCmbRootCameraUpdate(void *a0);
void fclCameraUpdate(fclCameraSource_tag *a0, char *a1, gfdScene_tag *a2, char a3, fclCameraOut_tag *a4, f32 a5);
void fclCmbRootDrawScene(s32 *a0, void *a1);
void fclMeshFadeUpdate(fclMeshFade_tag *a0);
void fclCmbRootUpdateModelMaterial(fclCmbRootModelWork_tag *a0, fclCmbRootModelDrawWork_tag *a1);
s64 fclCmbRootDrawMenuMainSwapArgs(gfdMesh_tag *a0, s64 a1);
s64 fclCmbFadeUpdate(fclFadeWork_tag *a0, f32 a1);
void fclMeshSetInScene(fclMeshEntry_tag *a0, char a1);
s32 *fclSpriteSetupDraw(u32 a0, fclCmbRootSpriteDrawParam_tag *a1, sprWork_s *a2, s32 a3, s32 a4, u32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
s64 fclSpriteDrawBlend(u32 a1, char a1_, f32 *a3, sprWork_s *a4, s32 a5, s32 a6, u32 a7, long double a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, long double a14, long double a15, f32 a16, f32 a17);
void fclCmbRootDrawSprite(u32 a0, char a1, long double a2, long double a3, long double a4, long double a5, f32 *a6, sprWork_s *a7, s32 a8, s32 a9, u32 a10);
void fclCmbDrawSprite(u32 a0, char a1, long double a2, long double a3, long double a4, long double a5, long double a6, long double a7, f32 *a8, sprWork_s *a9, s32 a10, s32 a11, u32 a12);
void fclSpriteDrawBlendArgs(u32 a0, char a1, long double a2, long double a3, long double a4, long double a5, long double a6, long double a7, f32 a8, f32 a9, f32 *a10, sprWork_s *a11, s32 a12, s32 a13, u32 a14);
s64 fclSpriteDrawBlendThunk(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, long double a8, long double a9, long double a10, long double a11, long double a12, long double a13, long double a14, long double a15, long double a16, long double a17);
s64 fclSpriteDrawStencilMasked(u32 a1, sprWork_s *a1_, s32 a3, s32 a4, s32 a5, u32 a6, long double a7, long double a8, long double a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15, f32 a16);
#ifdef __cplusplus
}
#endif
