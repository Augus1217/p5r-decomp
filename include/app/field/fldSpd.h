#pragma once

#include "types.h"
#include "forward.h"

struct fldCtxFirstState_tag
{
    u8 unk0[464];
    s64 unk1d0;
};
SIZE_ASSERT(fldCtxFirstState_tag, 472);
OFFSET_ASSERT(fldCtxFirstState_tag, unk0, 0);
OFFSET_ASSERT(fldCtxFirstState_tag, unk1d0, 464);

struct fldCtxLargeBlock_tag
{
    u8 unk0[824];
    s64 pNext;
};
SIZE_ASSERT(fldCtxLargeBlock_tag, 832);
OFFSET_ASSERT(fldCtxLargeBlock_tag, unk0, 0);
OFFSET_ASSERT(fldCtxLargeBlock_tag, pNext, 824);

struct fldCtxListHead_tag
{
    u8 unk0[80];
    fldCtxListNode_tag *unk50;
};
SIZE_ASSERT(fldCtxListHead_tag, 88);
OFFSET_ASSERT(fldCtxListHead_tag, unk0, 0);
OFFSET_ASSERT(fldCtxListHead_tag, unk50, 80);

struct fldCtxListItem_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fldCtxListItem_tag, 24);
OFFSET_ASSERT(fldCtxListItem_tag, unk0, 0);
OFFSET_ASSERT(fldCtxListItem_tag, unk10, 16);

struct fldCtxListNode_tag
{
    fldCtxListItem_tag *unk0;
};
SIZE_ASSERT(fldCtxListNode_tag, 8);
OFFSET_ASSERT(fldCtxListNode_tag, unk0, 0);

struct fldCtxSecondState_tag
{
    u8 unk0[464];
    s64 unk1d0;
};
SIZE_ASSERT(fldCtxSecondState_tag, 472);
OFFSET_ASSERT(fldCtxSecondState_tag, unk0, 0);
OFFSET_ASSERT(fldCtxSecondState_tag, unk1d0, 464);

struct fldCtx_tag
{
    u8 unk0[56];
    s64 unk38;
    u8 unk40[272];
    s64 unk150;
    u8 unk158[40];
    s64 pObjInst;
    u8 unk188[2424];
    u8 stateFlags;
    u8 unkb01[7];
    s32 mode;
    u8 unkb0c[28];
    s64 pLayerList;
    u8 unkb30[16];
    fldCtxLargeBlock_tag *pLargeBlockList;
    u8 unkb48[664];
    fldCtxFirstState_tag *unkde0;
    fldCtxSecondState_tag *unkde8;
    fldCtxListHead_tag *unkdf0;
    u8 unkdf8[660];
    s32 level;
    u8 unk1090[32];
    s64 pChild;
};
SIZE_ASSERT(fldCtx_tag, 4280);
OFFSET_ASSERT(fldCtx_tag, unk0, 0);
OFFSET_ASSERT(fldCtx_tag, unk38, 56);
OFFSET_ASSERT(fldCtx_tag, unk40, 64);
OFFSET_ASSERT(fldCtx_tag, unk150, 336);
OFFSET_ASSERT(fldCtx_tag, unk158, 344);
OFFSET_ASSERT(fldCtx_tag, pObjInst, 384);
OFFSET_ASSERT(fldCtx_tag, unk188, 392);
OFFSET_ASSERT(fldCtx_tag, stateFlags, 2816);
OFFSET_ASSERT(fldCtx_tag, unkb01, 2817);
OFFSET_ASSERT(fldCtx_tag, mode, 2824);
OFFSET_ASSERT(fldCtx_tag, unkb0c, 2828);
OFFSET_ASSERT(fldCtx_tag, pLayerList, 2856);
OFFSET_ASSERT(fldCtx_tag, unkb30, 2864);
OFFSET_ASSERT(fldCtx_tag, pLargeBlockList, 2880);
OFFSET_ASSERT(fldCtx_tag, unkb48, 2888);
OFFSET_ASSERT(fldCtx_tag, unkde0, 3552);
OFFSET_ASSERT(fldCtx_tag, unkde8, 3560);
OFFSET_ASSERT(fldCtx_tag, unkdf0, 3568);
OFFSET_ASSERT(fldCtx_tag, unkdf8, 3576);
OFFSET_ASSERT(fldCtx_tag, level, 4236);
OFFSET_ASSERT(fldCtx_tag, unk1090, 4240);
OFFSET_ASSERT(fldCtx_tag, pChild, 4272);

struct fldObj_tag
{
    u8 unk0[4];
    s32 unk4;
    u8 unk8[4];
    f32 unkc;
    f32 unk10;
    u8 unk14[8];
    f32 unk1c;
    u8 unk20[4];
    f32 unk24;
    u8 unk28[4];
    u8 unk2c;
    u8 unk2d;
    u8 unk2e;
    u8 pad_2f[1];
    f64 unk2f;
    u8 unk30[36];
    f32 unk54;
    f32 unk58;
    u8 unk5c[56];
    s32 unk94;
    s32 unk98;
    u8 unk9c[260];
    s64 unk1a0;
    s64 unk1a8;
    s32 unk1b0;
    u8 unk1b4[4];
    s64 unk1b8;
    u8 unk1c0[8];
    s64 unk1c8;
    s64 unk1d0;
    u8 unk1d8[208];
    s64 unk2a8;
    u8 unk2b0[32];
    s64 pRef;
    s32 pSpdLoadChildren;
    u8 unk2dc[4];
    s64 pSub;
    s64 pChildSlots;
    s64 unk2f0;
};
SIZE_ASSERT(fldObj_tag, 768);
OFFSET_ASSERT(fldObj_tag, unk0, 0);
OFFSET_ASSERT(fldObj_tag, unk4, 4);
OFFSET_ASSERT(fldObj_tag, unk8, 8);
OFFSET_ASSERT(fldObj_tag, unkc, 12);
OFFSET_ASSERT(fldObj_tag, unk10, 16);
OFFSET_ASSERT(fldObj_tag, unk14, 20);
OFFSET_ASSERT(fldObj_tag, unk1c, 28);
OFFSET_ASSERT(fldObj_tag, unk20, 32);
OFFSET_ASSERT(fldObj_tag, unk24, 36);
OFFSET_ASSERT(fldObj_tag, unk28, 40);
OFFSET_ASSERT(fldObj_tag, unk2c, 44);
OFFSET_ASSERT(fldObj_tag, unk2d, 45);
OFFSET_ASSERT(fldObj_tag, unk2e, 46);
OFFSET_ASSERT(fldObj_tag, unk2f, 48);
OFFSET_ASSERT(fldObj_tag, unk30, 56);
OFFSET_ASSERT(fldObj_tag, unk54, 92);
OFFSET_ASSERT(fldObj_tag, unk58, 96);
OFFSET_ASSERT(fldObj_tag, unk5c, 100);
OFFSET_ASSERT(fldObj_tag, unk94, 156);
OFFSET_ASSERT(fldObj_tag, unk98, 160);
OFFSET_ASSERT(fldObj_tag, unk9c, 164);
OFFSET_ASSERT(fldObj_tag, unk1a0, 424);
OFFSET_ASSERT(fldObj_tag, unk1a8, 432);
OFFSET_ASSERT(fldObj_tag, unk1b0, 440);
OFFSET_ASSERT(fldObj_tag, unk1b4, 444);
OFFSET_ASSERT(fldObj_tag, unk1b8, 448);
OFFSET_ASSERT(fldObj_tag, unk1c0, 456);
OFFSET_ASSERT(fldObj_tag, unk1c8, 464);
OFFSET_ASSERT(fldObj_tag, unk1d0, 472);
OFFSET_ASSERT(fldObj_tag, unk1d8, 480);
OFFSET_ASSERT(fldObj_tag, unk2a8, 688);
OFFSET_ASSERT(fldObj_tag, unk2b0, 696);
OFFSET_ASSERT(fldObj_tag, pRef, 728);
OFFSET_ASSERT(fldObj_tag, pSpdLoadChildren, 736);
OFFSET_ASSERT(fldObj_tag, unk2dc, 740);
OFFSET_ASSERT(fldObj_tag, pSub, 744);
OFFSET_ASSERT(fldObj_tag, pChildSlots, 752);
OFFSET_ASSERT(fldObj_tag, unk2f0, 760);

struct fldSpdKeyFrameRecord_tag
{
    u8 unk0[158];
    s16 unk9e;
};
SIZE_ASSERT(fldSpdKeyFrameRecord_tag, 160);
OFFSET_ASSERT(fldSpdKeyFrameRecord_tag, unk0, 0);
OFFSET_ASSERT(fldSpdKeyFrameRecord_tag, unk9e, 158);

struct fldSpdObjectData_tag
{
    u8 unk0[824];
    fldSpdObjectExtra_tag *unk338;
};
SIZE_ASSERT(fldSpdObjectData_tag, 832);
OFFSET_ASSERT(fldSpdObjectData_tag, unk0, 0);
OFFSET_ASSERT(fldSpdObjectData_tag, unk338, 824);

struct fldSpdObjectExtra_tag
{
    u8 unk0[832];
    s64 unk340;
};
SIZE_ASSERT(fldSpdObjectExtra_tag, 840);
OFFSET_ASSERT(fldSpdObjectExtra_tag, unk0, 0);
OFFSET_ASSERT(fldSpdObjectExtra_tag, unk340, 832);

struct fldSpdObjectInit_tag
{
    u8 unk0[4];
    s32 startIndex;
    s32 curIndex;
    u8 unkc[8];
    f32 spreadX;
    f32 spreadY;
    u8 unk1c[4];
    f32 spreadZ;
    u8 unk24[64];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 speedX;
    f32 speedY;
    f32 speedZ;
    u8 unk94[268];
    s64 pDefHead;
    s64 pKeys;
    s32 objNum;
    u8 unk1b4[4];
    s64 pSlots;
    s32 slotNum;
    u8 unk1c4[4];
    s64 pObjects;
    u8 unk1d0[120];
    s32 parentIndex;
    u8 pad_24c[4];
};
SIZE_ASSERT(fldSpdObjectInit_tag, 592);
OFFSET_ASSERT(fldSpdObjectInit_tag, unk0, 0);
OFFSET_ASSERT(fldSpdObjectInit_tag, startIndex, 4);
OFFSET_ASSERT(fldSpdObjectInit_tag, curIndex, 8);
OFFSET_ASSERT(fldSpdObjectInit_tag, unkc, 12);
OFFSET_ASSERT(fldSpdObjectInit_tag, spreadX, 20);
OFFSET_ASSERT(fldSpdObjectInit_tag, spreadY, 24);
OFFSET_ASSERT(fldSpdObjectInit_tag, unk1c, 28);
OFFSET_ASSERT(fldSpdObjectInit_tag, spreadZ, 32);
OFFSET_ASSERT(fldSpdObjectInit_tag, unk24, 36);
OFFSET_ASSERT(fldSpdObjectInit_tag, posX, 100);
OFFSET_ASSERT(fldSpdObjectInit_tag, posY, 104);
OFFSET_ASSERT(fldSpdObjectInit_tag, posZ, 108);
OFFSET_ASSERT(fldSpdObjectInit_tag, rotX, 112);
OFFSET_ASSERT(fldSpdObjectInit_tag, rotY, 116);
OFFSET_ASSERT(fldSpdObjectInit_tag, rotZ, 120);
OFFSET_ASSERT(fldSpdObjectInit_tag, scaleX, 124);
OFFSET_ASSERT(fldSpdObjectInit_tag, scaleY, 128);
OFFSET_ASSERT(fldSpdObjectInit_tag, scaleZ, 132);
OFFSET_ASSERT(fldSpdObjectInit_tag, speedX, 136);
OFFSET_ASSERT(fldSpdObjectInit_tag, speedY, 140);
OFFSET_ASSERT(fldSpdObjectInit_tag, speedZ, 144);
OFFSET_ASSERT(fldSpdObjectInit_tag, unk94, 148);
OFFSET_ASSERT(fldSpdObjectInit_tag, pDefHead, 416);
OFFSET_ASSERT(fldSpdObjectInit_tag, pKeys, 424);
OFFSET_ASSERT(fldSpdObjectInit_tag, objNum, 432);
OFFSET_ASSERT(fldSpdObjectInit_tag, unk1b4, 436);
OFFSET_ASSERT(fldSpdObjectInit_tag, pSlots, 440);
OFFSET_ASSERT(fldSpdObjectInit_tag, slotNum, 448);
OFFSET_ASSERT(fldSpdObjectInit_tag, unk1c4, 452);
OFFSET_ASSERT(fldSpdObjectInit_tag, pObjects, 456);
OFFSET_ASSERT(fldSpdObjectInit_tag, unk1d0, 464);
OFFSET_ASSERT(fldSpdObjectInit_tag, parentIndex, 584);

struct fldSpdObject_tag
{
    u8 unk0[4];
    s32 curFrame;
    s32 frameBase;
    f32 posX;
    f32 posY;
    f32 offsetX;
    f32 offsetY;
    f32 posZ;
    f32 offsetZ;
    s32 scaleX;
    s32 scaleY;
    u8 axisFlagX;
    u8 axisFlagY;
    u8 axisFlagZ;
    u8 counter;
    s32 velX;
    s32 velY;
    s32 velZ;
    f32 accX;
    f32 accY;
    u8 unk44[8];
    f32 accZ;
    f32 damping;
    u8 unk54[68];
    s32 keyIndex;
    u8 unk9c[260];
    s64 pDef;
    s64 pKeys;
    s32 objNum;
    u8 unk1b4[4];
    s64 pSlots;
    u8 unk1c0[8];
    s64 pObjects;
    u8 unk1d0[24];
    s64 pObject;
    s32 materialNum;
    u8 unk1f4[84];
    s32 animSlot;
    s32 animState;
    s32 animFrame;
    s32 animNo;
    f32 animTime;
    u8 unk25c[64];
    s32 attachIndex;
    s32 jointIndex;
    f32 animDelta;
    fldSpdObjectData_tag *pData;
    u8 unk2b0[8];
    s64 pAttach;
    u8 unk2c0[8];
    s64 pOwner;
    u8 unk2d0[104];
    s64 pNext;
    s64 pList;
};
SIZE_ASSERT(fldSpdObject_tag, 840);
OFFSET_ASSERT(fldSpdObject_tag, unk0, 0);
OFFSET_ASSERT(fldSpdObject_tag, curFrame, 4);
OFFSET_ASSERT(fldSpdObject_tag, frameBase, 8);
OFFSET_ASSERT(fldSpdObject_tag, posX, 12);
OFFSET_ASSERT(fldSpdObject_tag, posY, 16);
OFFSET_ASSERT(fldSpdObject_tag, offsetX, 20);
OFFSET_ASSERT(fldSpdObject_tag, offsetY, 24);
OFFSET_ASSERT(fldSpdObject_tag, posZ, 28);
OFFSET_ASSERT(fldSpdObject_tag, offsetZ, 32);
OFFSET_ASSERT(fldSpdObject_tag, scaleX, 36);
OFFSET_ASSERT(fldSpdObject_tag, scaleY, 40);
OFFSET_ASSERT(fldSpdObject_tag, axisFlagX, 44);
OFFSET_ASSERT(fldSpdObject_tag, axisFlagY, 45);
OFFSET_ASSERT(fldSpdObject_tag, axisFlagZ, 46);
OFFSET_ASSERT(fldSpdObject_tag, counter, 47);
OFFSET_ASSERT(fldSpdObject_tag, velX, 48);
OFFSET_ASSERT(fldSpdObject_tag, velY, 52);
OFFSET_ASSERT(fldSpdObject_tag, velZ, 56);
OFFSET_ASSERT(fldSpdObject_tag, accX, 60);
OFFSET_ASSERT(fldSpdObject_tag, accY, 64);
OFFSET_ASSERT(fldSpdObject_tag, unk44, 68);
OFFSET_ASSERT(fldSpdObject_tag, accZ, 76);
OFFSET_ASSERT(fldSpdObject_tag, damping, 80);
OFFSET_ASSERT(fldSpdObject_tag, unk54, 84);
OFFSET_ASSERT(fldSpdObject_tag, keyIndex, 152);
OFFSET_ASSERT(fldSpdObject_tag, unk9c, 156);
OFFSET_ASSERT(fldSpdObject_tag, pDef, 416);
OFFSET_ASSERT(fldSpdObject_tag, pKeys, 424);
OFFSET_ASSERT(fldSpdObject_tag, objNum, 432);
OFFSET_ASSERT(fldSpdObject_tag, unk1b4, 436);
OFFSET_ASSERT(fldSpdObject_tag, pSlots, 440);
OFFSET_ASSERT(fldSpdObject_tag, unk1c0, 448);
OFFSET_ASSERT(fldSpdObject_tag, pObjects, 456);
OFFSET_ASSERT(fldSpdObject_tag, unk1d0, 464);
OFFSET_ASSERT(fldSpdObject_tag, pObject, 488);
OFFSET_ASSERT(fldSpdObject_tag, materialNum, 496);
OFFSET_ASSERT(fldSpdObject_tag, unk1f4, 500);
OFFSET_ASSERT(fldSpdObject_tag, animSlot, 584);
OFFSET_ASSERT(fldSpdObject_tag, animState, 588);
OFFSET_ASSERT(fldSpdObject_tag, animFrame, 592);
OFFSET_ASSERT(fldSpdObject_tag, animNo, 596);
OFFSET_ASSERT(fldSpdObject_tag, animTime, 600);
OFFSET_ASSERT(fldSpdObject_tag, unk25c, 604);
OFFSET_ASSERT(fldSpdObject_tag, attachIndex, 668);
OFFSET_ASSERT(fldSpdObject_tag, jointIndex, 672);
OFFSET_ASSERT(fldSpdObject_tag, animDelta, 676);
OFFSET_ASSERT(fldSpdObject_tag, pData, 680);
OFFSET_ASSERT(fldSpdObject_tag, unk2b0, 688);
OFFSET_ASSERT(fldSpdObject_tag, pAttach, 696);
OFFSET_ASSERT(fldSpdObject_tag, unk2c0, 704);
OFFSET_ASSERT(fldSpdObject_tag, pOwner, 712);
OFFSET_ASSERT(fldSpdObject_tag, unk2d0, 720);
OFFSET_ASSERT(fldSpdObject_tag, pNext, 824);
OFFSET_ASSERT(fldSpdObject_tag, pList, 832);

struct fldSpdParentBlock_tag
{
    u8 unk0[145];
    u8 flags;
};
SIZE_ASSERT(fldSpdParentBlock_tag, 146);
OFFSET_ASSERT(fldSpdParentBlock_tag, unk0, 0);
OFFSET_ASSERT(fldSpdParentBlock_tag, flags, 145);

struct fldSpdParentLink_tag
{
    u8 unk0[416];
    fldSpdParentBlock_tag *pBlock;
};
SIZE_ASSERT(fldSpdParentLink_tag, 424);
OFFSET_ASSERT(fldSpdParentLink_tag, unk0, 0);
OFFSET_ASSERT(fldSpdParentLink_tag, pBlock, 416);

struct fldSpdPlayerBodyData_tag
{
    u8 unk0[824];
    s64 pBody;
};
SIZE_ASSERT(fldSpdPlayerBodyData_tag, 832);
OFFSET_ASSERT(fldSpdPlayerBodyData_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerBodyData_tag, pBody, 824);

struct fldSpdPlayerBody_tag
{
    u8 unk0[384];
    s64 pTrack;
    fldSpdKeyFrameRecord_tag *pKeyFrame;
    s32 keyFrameNum;
    u8 unk194[4];
    s64 pMaterialIndex;
    u8 unk1a0[2404];
    s32 dataIdx;
    s32 state;
    f32 posOffset;
    s32 frameBegin;
    s32 frameLen;
    u8 unkb18[16];
    s64 pObjList;
    u8 unkb30[16];
    s64 pLink;
    fldSpdPlayerBodyData_tag *pData;
    s64 pfnCheck;
    s64 pfnApply;
    s64 pfnPrepare;
    u8 unkb68[8];
    s64 pfnPost;
    u8 unkb78[8];
    s64 pCtx;
};
SIZE_ASSERT(fldSpdPlayerBody_tag, 2952);
OFFSET_ASSERT(fldSpdPlayerBody_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pTrack, 384);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pKeyFrame, 392);
OFFSET_ASSERT(fldSpdPlayerBody_tag, keyFrameNum, 400);
OFFSET_ASSERT(fldSpdPlayerBody_tag, unk194, 404);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pMaterialIndex, 408);
OFFSET_ASSERT(fldSpdPlayerBody_tag, unk1a0, 416);
OFFSET_ASSERT(fldSpdPlayerBody_tag, dataIdx, 2820);
OFFSET_ASSERT(fldSpdPlayerBody_tag, state, 2824);
OFFSET_ASSERT(fldSpdPlayerBody_tag, posOffset, 2828);
OFFSET_ASSERT(fldSpdPlayerBody_tag, frameBegin, 2832);
OFFSET_ASSERT(fldSpdPlayerBody_tag, frameLen, 2836);
OFFSET_ASSERT(fldSpdPlayerBody_tag, unkb18, 2840);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pObjList, 2856);
OFFSET_ASSERT(fldSpdPlayerBody_tag, unkb30, 2864);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pLink, 2880);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pData, 2888);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pfnCheck, 2896);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pfnApply, 2904);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pfnPrepare, 2912);
OFFSET_ASSERT(fldSpdPlayerBody_tag, unkb68, 2920);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pfnPost, 2928);
OFFSET_ASSERT(fldSpdPlayerBody_tag, unkb78, 2936);
OFFSET_ASSERT(fldSpdPlayerBody_tag, pCtx, 2944);

struct fldSpdPlayerBusy_tag
{
    u8 unk0[2824];
    s32 state;
};
SIZE_ASSERT(fldSpdPlayerBusy_tag, 2828);
OFFSET_ASSERT(fldSpdPlayerBusy_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerBusy_tag, state, 2824);

struct fldSpdPlayerCallbacks_tag
{
    u8 unk0[2896];
    s64 pfnCheck;
    s64 pfnApply;
    s64 pfnPrepare;
    u8 unkb68[8];
    s64 pfnPost;
    u8 unkb78[8];
    s64 pCtx;
};
SIZE_ASSERT(fldSpdPlayerCallbacks_tag, 2952);
OFFSET_ASSERT(fldSpdPlayerCallbacks_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerCallbacks_tag, pfnCheck, 2896);
OFFSET_ASSERT(fldSpdPlayerCallbacks_tag, pfnApply, 2904);
OFFSET_ASSERT(fldSpdPlayerCallbacks_tag, pfnPrepare, 2912);
OFFSET_ASSERT(fldSpdPlayerCallbacks_tag, unkb68, 2920);
OFFSET_ASSERT(fldSpdPlayerCallbacks_tag, pfnPost, 2928);
OFFSET_ASSERT(fldSpdPlayerCallbacks_tag, unkb78, 2936);
OFFSET_ASSERT(fldSpdPlayerCallbacks_tag, pCtx, 2944);

struct fldSpdPlayerFlag_tag
{
    u8 unk0[2816];
    s32 flags;
    u8 unkb04[4];
};
SIZE_ASSERT(fldSpdPlayerFlag_tag, 2824);
OFFSET_ASSERT(fldSpdPlayerFlag_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerFlag_tag, flags, 2816);
OFFSET_ASSERT(fldSpdPlayerFlag_tag, unkb04, 2820);

struct fldSpdPlayerSetup_tag
{
    u8 unk0[384];
    s64 pSetupData;
    s64 pKeyHeader;
    s32 keyNum;
    u8 unk194[4];
    s64 pMaterialIndex;
    u8 unk1a0[2404];
    s32 dataIdx;
};
SIZE_ASSERT(fldSpdPlayerSetup_tag, 2824);
OFFSET_ASSERT(fldSpdPlayerSetup_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerSetup_tag, pSetupData, 384);
OFFSET_ASSERT(fldSpdPlayerSetup_tag, pKeyHeader, 392);
OFFSET_ASSERT(fldSpdPlayerSetup_tag, keyNum, 400);
OFFSET_ASSERT(fldSpdPlayerSetup_tag, unk194, 404);
OFFSET_ASSERT(fldSpdPlayerSetup_tag, pMaterialIndex, 408);
OFFSET_ASSERT(fldSpdPlayerSetup_tag, unk1a0, 416);
OFFSET_ASSERT(fldSpdPlayerSetup_tag, dataIdx, 2820);

struct fldSpdPlayerState_tag
{
    u8 unk0[2824];
    s32 state;
    u8 unkb0c[4];
};
SIZE_ASSERT(fldSpdPlayerState_tag, 2832);
OFFSET_ASSERT(fldSpdPlayerState_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerState_tag, state, 2824);
OFFSET_ASSERT(fldSpdPlayerState_tag, unkb0c, 2828);

struct fldWork_tag
{
    u8 unk0[2936];
    s64 pCtx;
};
SIZE_ASSERT(fldWork_tag, 2944);
OFFSET_ASSERT(fldWork_tag, unk0, 0);
OFFSET_ASSERT(fldWork_tag, pCtx, 2936);

#ifdef __cplusplus
extern "C" {
#endif
void fldSpdSetCallback(fldSpdPlayerCallbacks_tag *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 fldWorkSetLink(fldWork_tag *a0, s64 a1);
void fldSpdSetFlag10(fldSpdPlayerFlag_tag *a0);
void fldSpdSetFlag20(fldSpdPlayerFlag_tag *a0);
s64 fldSpdLoadUpdate(void *a0);
f32 fldSpdInitObject(fldSpdPlayerSetup_tag *a0, fldSpdObjectInit_tag *a1);
void fldSpdStartAll(fldSpdPlayerBody_tag *a0, s32 a1, s32 a2);
void padResetTargetTaskID(gfdTask_tag *TaskID);
s64 fldSpdRequestStart(fldSpdPlayerState_tag *a0);
bool fldObjIsMultiple(fldCtx_tag *a0);
void fldSpdUpdate(fldSpdPlayerBody_tag *a0, f32 a1);
void fldSpdLinkObject(fldSpdPlayerBody_tag *a0, fldSpdObject_tag *a1, f32 *a2, fldSpdParentLink_tag *a3);
void fldSpdUpdateList(fldSpdPlayerBody_tag *a0, f32 a1);
void fldObjDrawChildren(fldCtx_tag *ctx, fldObj_tag *a1);
void fldObjDraw(fldCtx_tag *a0, fldObj_tag *a1, char a2);
void fldDrawLayers(fldCtx_tag *a0);
void fldSpdStartObject(fldSpdPlayerBody_tag *a0, fldSpdObject_tag *a1, u32 a2, s32 a3);
s64 fldSpdCheckDone(fldSpdPlayerDone_tag *a0);
bool fldSpdCheckBusy(fldSpdPlayerBusy_tag *a0);
void fldSpdEndAllAnim(fldSpdPlayerBody_tag *a0);
void fldSpdEndObjectAnim(fldSpdPlayerBody_tag *a0, fldSpdObject_tag *a1);
#ifdef __cplusplus
}
#endif
