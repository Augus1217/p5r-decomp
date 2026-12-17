#pragma once

#include "types.h"
#include "forward.h"

struct appResrcFieldObj3_tag
{
    s64 resId;
    u8 body[736];
    s32 objFlags;
    u8 pad_2ec[4];
};
SIZE_ASSERT(appResrcFieldObj3_tag, 752);
OFFSET_ASSERT(appResrcFieldObj3_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldObj3_tag, body, 8);
OFFSET_ASSERT(appResrcFieldObj3_tag, objFlags, 744);

struct fldBGObjAnimTask_tag
{
    s64 pList;
};
SIZE_ASSERT(fldBGObjAnimTask_tag, 8);
OFFSET_ASSERT(fldBGObjAnimTask_tag, pList, 0);

struct fldBGObjBase_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldBGObjBase_tag, 80);
OFFSET_ASSERT(fldBGObjBase_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjBase_tag, pWork, 72);

struct fldBGObjCtx_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldBGObjCtx_tag, 80);
OFFSET_ASSERT(fldBGObjCtx_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjCtx_tag, pWork, 72);

struct fldBGObjDoorInfo_tag
{
    u8 unk0[1713];
    u8 flags;
};
SIZE_ASSERT(fldBGObjDoorInfo_tag, 1714);
OFFSET_ASSERT(fldBGObjDoorInfo_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjDoorInfo_tag, flags, 1713);

struct fldBGObjDoorNotOpenStart_ret_t
{
    u8 unk0[184];
    s64 taskUid;
};
SIZE_ASSERT(fldBGObjDoorNotOpenStart_ret_t, 192);
OFFSET_ASSERT(fldBGObjDoorNotOpenStart_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObjDoorNotOpenStart_ret_t, taskUid, 184);

struct fldBGObjDoorOpenFadeStart_ret_t
{
    u8 unk0[184];
    s64 taskUid;
};
SIZE_ASSERT(fldBGObjDoorOpenFadeStart_ret_t, 192);
OFFSET_ASSERT(fldBGObjDoorOpenFadeStart_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObjDoorOpenFadeStart_ret_t, taskUid, 184);

struct fldBGObjDoorOpenStart_ret_t
{
    u8 unk0[184];
    s64 taskUid;
};
SIZE_ASSERT(fldBGObjDoorOpenStart_ret_t, 192);
OFFSET_ASSERT(fldBGObjDoorOpenStart_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObjDoorOpenStart_ret_t, taskUid, 184);

struct fldBGObjDoorWork_tag
{
    u8 unk0[72];
    fldBGObjDoorInfo_tag *pDoorInfo;
};
SIZE_ASSERT(fldBGObjDoorWork_tag, 80);
OFFSET_ASSERT(fldBGObjDoorWork_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjDoorWork_tag, pDoorInfo, 72);

struct fldBGObjFixItem_tag
{
    s32 state;
    u8 unk4[4];
    s16 itemId;
    u8 count;
    u8 itemKind;
};
SIZE_ASSERT(fldBGObjFixItem_tag, 12);
OFFSET_ASSERT(fldBGObjFixItem_tag, state, 0);
OFFSET_ASSERT(fldBGObjFixItem_tag, unk4, 4);
OFFSET_ASSERT(fldBGObjFixItem_tag, itemId, 8);
OFFSET_ASSERT(fldBGObjFixItem_tag, count, 10);
OFFSET_ASSERT(fldBGObjFixItem_tag, itemKind, 11);

struct fldBGObjInitArg_tag
{
    u8 unk0[2];
    s16 flags;
    u8 unk4[4];
};
SIZE_ASSERT(fldBGObjInitArg_tag, 8);
OFFSET_ASSERT(fldBGObjInitArg_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjInitArg_tag, flags, 2);
OFFSET_ASSERT(fldBGObjInitArg_tag, unk4, 4);

struct fldBGObjIntVec3_tag
{
    s32 x;
    s32 y;
    s32 z;
};
SIZE_ASSERT(fldBGObjIntVec3_tag, 12);
OFFSET_ASSERT(fldBGObjIntVec3_tag, x, 0);
OFFSET_ASSERT(fldBGObjIntVec3_tag, y, 4);
OFFSET_ASSERT(fldBGObjIntVec3_tag, z, 8);

struct fldBGObjMainWorkView_tag
{
    u8 unk0[496];
    s16 tboxType;
    s16 tboxSub;
    u8 unk1f4[172];
    s64 pScene;
};
SIZE_ASSERT(fldBGObjMainWorkView_tag, 680);
OFFSET_ASSERT(fldBGObjMainWorkView_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjMainWorkView_tag, tboxType, 496);
OFFSET_ASSERT(fldBGObjMainWorkView_tag, tboxSub, 498);
OFFSET_ASSERT(fldBGObjMainWorkView_tag, unk1f4, 500);
OFFSET_ASSERT(fldBGObjMainWorkView_tag, pScene, 672);

struct fldBGObjMeshColorParam_tag
{
    u8 unk0[16];
    gfdRGBAFloat_tag *pColor;
};
SIZE_ASSERT(fldBGObjMeshColorParam_tag, 24);
OFFSET_ASSERT(fldBGObjMeshColorParam_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjMeshColorParam_tag, pColor, 16);

struct fldBGObjOrdDoorOpenStart_ret_t
{
    u8 unk0[184];
    s64 taskUid;
};
SIZE_ASSERT(fldBGObjOrdDoorOpenStart_ret_t, 192);
OFFSET_ASSERT(fldBGObjOrdDoorOpenStart_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObjOrdDoorOpenStart_ret_t, taskUid, 184);

struct fldBGObjRef_tag
{
    u8 unk0[72];
    s64 pFlagBlock;
};
SIZE_ASSERT(fldBGObjRef_tag, 80);
OFFSET_ASSERT(fldBGObjRef_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjRef_tag, pFlagBlock, 72);

struct fldBGObjResHolder_tag
{
    u8 unk0[3328];
    s32 refNum;
    u8 unkd04[5060];
    s64 pPlayerA;
    u8 unk20d0[8];
    s64 pPlayerB;
    u8 unk20e0[8];
    s64 pPlayerC;
    u8 unk20f0[8];
    s64 pPlayerD;
};
SIZE_ASSERT(fldBGObjResHolder_tag, 8448);
OFFSET_ASSERT(fldBGObjResHolder_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjResHolder_tag, refNum, 3328);
OFFSET_ASSERT(fldBGObjResHolder_tag, unkd04, 3332);
OFFSET_ASSERT(fldBGObjResHolder_tag, pPlayerA, 8392);
OFFSET_ASSERT(fldBGObjResHolder_tag, unk20d0, 8400);
OFFSET_ASSERT(fldBGObjResHolder_tag, pPlayerB, 8408);
OFFSET_ASSERT(fldBGObjResHolder_tag, unk20e0, 8416);
OFFSET_ASSERT(fldBGObjResHolder_tag, pPlayerC, 8424);
OFFSET_ASSERT(fldBGObjResHolder_tag, unk20f0, 8432);
OFFSET_ASSERT(fldBGObjResHolder_tag, pPlayerD, 8440);

struct fldBGObjSchCtx_tag
{
    u8 unk0[1688];
    s64 pParam;
};
SIZE_ASSERT(fldBGObjSchCtx_tag, 1696);
OFFSET_ASSERT(fldBGObjSchCtx_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjSchCtx_tag, pParam, 1688);

struct fldBGObjSchResult_tag
{
    s32 state;
    u8 unk4[12];
};
SIZE_ASSERT(fldBGObjSchResult_tag, 16);
OFFSET_ASSERT(fldBGObjSchResult_tag, state, 0);
OFFSET_ASSERT(fldBGObjSchResult_tag, unk4, 4);

struct fldBGObjSchSetupArg_tag
{
    s32 kind;
    u8 unk4[4];
    fldBGObjSchCtx_tag *pCtx;
};
SIZE_ASSERT(fldBGObjSchSetupArg_tag, 16);
OFFSET_ASSERT(fldBGObjSchSetupArg_tag, kind, 0);
OFFSET_ASSERT(fldBGObjSchSetupArg_tag, unk4, 4);
OFFSET_ASSERT(fldBGObjSchSetupArg_tag, pCtx, 8);

struct fldBGObjSearchArea_tag
{
    f32 centerXA;
    f32 centerYA;
    f32 powerA;
    u8 unkc[4];
    f32 extentA;
    u8 unk14[12];
    f32 centerXB;
    f32 centerYB;
    f32 powerB;
    u8 unk2c[4];
    f32 extentB;
    u8 unk34[12];
    f32 centerXC;
    f32 centerYC;
    f32 powerC;
    u8 unk4c[4];
    f32 extentC;
    u8 unk54[12];
    f32 centerXD;
    f32 centerYD;
    f32 powerD;
    u8 unk6c[4];
    f32 extentD;
    u8 unk74[12];
    f32 centerXE;
    f32 centerYE;
    f32 powerE;
    u8 unk8c[4];
    f32 extentE;
};
SIZE_ASSERT(fldBGObjSearchArea_tag, 148);
OFFSET_ASSERT(fldBGObjSearchArea_tag, centerXA, 0);
OFFSET_ASSERT(fldBGObjSearchArea_tag, centerYA, 4);
OFFSET_ASSERT(fldBGObjSearchArea_tag, powerA, 8);
OFFSET_ASSERT(fldBGObjSearchArea_tag, unkc, 12);
OFFSET_ASSERT(fldBGObjSearchArea_tag, extentA, 16);
OFFSET_ASSERT(fldBGObjSearchArea_tag, unk14, 20);
OFFSET_ASSERT(fldBGObjSearchArea_tag, centerXB, 32);
OFFSET_ASSERT(fldBGObjSearchArea_tag, centerYB, 36);
OFFSET_ASSERT(fldBGObjSearchArea_tag, powerB, 40);
OFFSET_ASSERT(fldBGObjSearchArea_tag, unk2c, 44);
OFFSET_ASSERT(fldBGObjSearchArea_tag, extentB, 48);
OFFSET_ASSERT(fldBGObjSearchArea_tag, unk34, 52);
OFFSET_ASSERT(fldBGObjSearchArea_tag, centerXC, 64);
OFFSET_ASSERT(fldBGObjSearchArea_tag, centerYC, 68);
OFFSET_ASSERT(fldBGObjSearchArea_tag, powerC, 72);
OFFSET_ASSERT(fldBGObjSearchArea_tag, unk4c, 76);
OFFSET_ASSERT(fldBGObjSearchArea_tag, extentC, 80);
OFFSET_ASSERT(fldBGObjSearchArea_tag, unk54, 84);
OFFSET_ASSERT(fldBGObjSearchArea_tag, centerXD, 96);
OFFSET_ASSERT(fldBGObjSearchArea_tag, centerYD, 100);
OFFSET_ASSERT(fldBGObjSearchArea_tag, powerD, 104);
OFFSET_ASSERT(fldBGObjSearchArea_tag, unk6c, 108);
OFFSET_ASSERT(fldBGObjSearchArea_tag, extentD, 112);
OFFSET_ASSERT(fldBGObjSearchArea_tag, unk74, 116);
OFFSET_ASSERT(fldBGObjSearchArea_tag, centerXE, 128);
OFFSET_ASSERT(fldBGObjSearchArea_tag, centerYE, 132);
OFFSET_ASSERT(fldBGObjSearchArea_tag, powerE, 136);
OFFSET_ASSERT(fldBGObjSearchArea_tag, unk8c, 140);
OFFSET_ASSERT(fldBGObjSearchArea_tag, extentE, 144);

struct fldBGObjSearchPathList_tag
{
    u8 unk0[2];
    s16 maxCount;
    u8 unk4[4];
};
SIZE_ASSERT(fldBGObjSearchPathList_tag, 8);
OFFSET_ASSERT(fldBGObjSearchPathList_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjSearchPathList_tag, maxCount, 2);
OFFSET_ASSERT(fldBGObjSearchPathList_tag, unk4, 4);

struct fldBGObjSoundCtx_tag
{
    u8 unk0[672];
    s64 pHitCtx;
    u8 unk2a8[73984];
    s32 soundNum;
    u8 unk123ac[4];
};
SIZE_ASSERT(fldBGObjSoundCtx_tag, 74672);
OFFSET_ASSERT(fldBGObjSoundCtx_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjSoundCtx_tag, pHitCtx, 672);
OFFSET_ASSERT(fldBGObjSoundCtx_tag, unk2a8, 680);
OFFSET_ASSERT(fldBGObjSoundCtx_tag, soundNum, 74664);
OFFSET_ASSERT(fldBGObjSoundCtx_tag, unk123ac, 74668);

struct fldBGObjSound_tag
{
    s64 pPlayer;
    s16 resType;
    s16 soundId;
    s16 slot;
    u8 unke[2];
};
SIZE_ASSERT(fldBGObjSound_tag, 16);
OFFSET_ASSERT(fldBGObjSound_tag, pPlayer, 0);
OFFSET_ASSERT(fldBGObjSound_tag, resType, 8);
OFFSET_ASSERT(fldBGObjSound_tag, soundId, 10);
OFFSET_ASSERT(fldBGObjSound_tag, slot, 12);
OFFSET_ASSERT(fldBGObjSound_tag, unke, 14);

struct fldBGObjTBoxInfo_tag
{
    s32 kinds;
    u8 unk4[6];
    u8 randLo;
    u8 randHi;
    u8 unkc[52];
};
SIZE_ASSERT(fldBGObjTBoxInfo_tag, 64);
OFFSET_ASSERT(fldBGObjTBoxInfo_tag, kinds, 0);
OFFSET_ASSERT(fldBGObjTBoxInfo_tag, unk4, 4);
OFFSET_ASSERT(fldBGObjTBoxInfo_tag, randLo, 10);
OFFSET_ASSERT(fldBGObjTBoxInfo_tag, randHi, 11);
OFFSET_ASSERT(fldBGObjTBoxInfo_tag, unkc, 12);

struct fldBGObjTBoxOpenDetail_tag
{
    u8 unk0[1584];
    s64 unk630;
};
SIZE_ASSERT(fldBGObjTBoxOpenDetail_tag, 1592);
OFFSET_ASSERT(fldBGObjTBoxOpenDetail_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjTBoxOpenDetail_tag, unk630, 1584);

struct fldBGObjTBoxOpenParam_tag
{
    u8 unk0[72];
    fldBGObjTBoxOpenDetail_tag *pDetail;
};
SIZE_ASSERT(fldBGObjTBoxOpenParam_tag, 80);
OFFSET_ASSERT(fldBGObjTBoxOpenParam_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjTBoxOpenParam_tag, pDetail, 72);

struct fldBGObjTBoxOpenWork_tag
{
    fldBGObjTBoxOpenParam_tag *pParam;
    u8 unk8[3064];
    s16 firstItemId;
    s16 secondItemId;
    s16 rewardItemId;
    s16 rewardNum;
    s16 rewardKind;
    u8 pad_c0a[6];
};
SIZE_ASSERT(fldBGObjTBoxOpenWork_tag, 3088);
OFFSET_ASSERT(fldBGObjTBoxOpenWork_tag, pParam, 0);
OFFSET_ASSERT(fldBGObjTBoxOpenWork_tag, unk8, 8);
OFFSET_ASSERT(fldBGObjTBoxOpenWork_tag, firstItemId, 3072);
OFFSET_ASSERT(fldBGObjTBoxOpenWork_tag, secondItemId, 3074);
OFFSET_ASSERT(fldBGObjTBoxOpenWork_tag, rewardItemId, 3076);
OFFSET_ASSERT(fldBGObjTBoxOpenWork_tag, rewardNum, 3078);
OFFSET_ASSERT(fldBGObjTBoxOpenWork_tag, rewardKind, 3080);

struct fldBGObjTBoxWork_tag
{
    u8 unk0[496];
    s16 dngX;
    s16 dngY;
};
SIZE_ASSERT(fldBGObjTBoxWork_tag, 500);
OFFSET_ASSERT(fldBGObjTBoxWork_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjTBoxWork_tag, dngX, 496);
OFFSET_ASSERT(fldBGObjTBoxWork_tag, dngY, 498);

struct fldBGObj_A6F310_ret_t
{
    u8 unk0[184];
    s64 uid;
};
SIZE_ASSERT(fldBGObj_A6F310_ret_t, 192);
OFFSET_ASSERT(fldBGObj_A6F310_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObj_A6F310_ret_t, uid, 184);

struct fldBGObj_A6F420_ret_t
{
    u8 unk0[184];
    s64 unkb8;
};
SIZE_ASSERT(fldBGObj_A6F420_ret_t, 192);
OFFSET_ASSERT(fldBGObj_A6F420_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObj_A6F420_ret_t, unkb8, 184);

struct fldBGObj_A6F500_ret_t
{
    u8 unk0[184];
    s64 unkb8;
};
SIZE_ASSERT(fldBGObj_A6F500_ret_t, 192);
OFFSET_ASSERT(fldBGObj_A6F500_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObj_A6F500_ret_t, unkb8, 184);

struct fldBGObj_A71F80_ret_t
{
    u8 unk0[8];
    s32 cloneNum;
};
SIZE_ASSERT(fldBGObj_A71F80_ret_t, 12);
OFFSET_ASSERT(fldBGObj_A71F80_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObj_A71F80_ret_t, cloneNum, 8);

struct fldBgObj_tag
{
    u8 unk0[184];
    s64 pOwner;
};
SIZE_ASSERT(fldBgObj_tag, 192);
OFFSET_ASSERT(fldBgObj_tag, unk0, 0);
OFFSET_ASSERT(fldBgObj_tag, pOwner, 184);

struct fldCollisHitPoint_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(fldCollisHitPoint_tag, 12);
OFFSET_ASSERT(fldCollisHitPoint_tag, x, 0);
OFFSET_ASSERT(fldCollisHitPoint_tag, y, 4);
OFFSET_ASSERT(fldCollisHitPoint_tag, z, 8);

struct fldLocalMapEntry_tag
{
    u8 unk0[72];
    s64 pTaskWork;
};
SIZE_ASSERT(fldLocalMapEntry_tag, 80);
OFFSET_ASSERT(fldLocalMapEntry_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMapEntry_tag, pTaskWork, 72);

struct fldLocalMapWork_tag
{
    u8 unk0[248];
    fldLocalMapEntry_tag *pEntry;
    u8 unk100[240];
    s16 mapId;
    s16 subId;
    u8 unk1f4[10];
    s16 itemId;
    u8 unk200[1072];
    s64 extra;
};
SIZE_ASSERT(fldLocalMapWork_tag, 1592);
OFFSET_ASSERT(fldLocalMapWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMapWork_tag, pEntry, 248);
OFFSET_ASSERT(fldLocalMapWork_tag, unk100, 256);
OFFSET_ASSERT(fldLocalMapWork_tag, mapId, 496);
OFFSET_ASSERT(fldLocalMapWork_tag, subId, 498);
OFFSET_ASSERT(fldLocalMapWork_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalMapWork_tag, itemId, 510);
OFFSET_ASSERT(fldLocalMapWork_tag, unk200, 512);
OFFSET_ASSERT(fldLocalMapWork_tag, extra, 1584);

struct sub_FB7E00_ret_t_8_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(sub_FB7E00_ret_t_8_t, 80);
OFFSET_ASSERT(sub_FB7E00_ret_t_8_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_8_t, unk48, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fldBGObjCtrlInit(fldBGObjInitArg_tag *a0);
void fldBGObjReleaseRes(fldBGObjResHolder_tag *a0);
s64 fldBGObjCtrlRelease(fldBGObjCtrl_tag *ctrl);
s64 fldBGObjCtrlTaskUpdate(gfdTask_tag *a0, f32 a1);
void fldBGObjCtrlUpdate(void *a1, f32 a1_);
s64 fldBGObjUpdateMain(gfdTask_tag *a0, long double a1);
void fldBGObjUpdateSlide(s64 a1, s64 a1_, f32 a3);
s64 searchLightUpdate(fldBGObjBase_tag *a0, long double a1);
void fldBGObjCtrlPostUpdate(gfdTask_tag *id, f32 deltaTime);
fldBGObjDoorOpenStart_ret_t *fldBGObjDoorOpenStart(gfdTask_tag *a1, appResrcUnit_tag *a1_);
fldBGObjDoorNotOpenStart_ret_t *fldBGObjDoorNotOpenStart(gfdTask_tag *a1, appResrcUnit_tag *a1_);
fldBGObjDoorOpenFadeStart_ret_t *fldBGObjDoorOpenFadeStart(gfdTask_tag *a1, appResrcUnit_tag *a1_);
s64 fldBGObjGetDoorFlag(fldBGObjDoorWork_tag *a0);
void fldBGObjSetDoorOpened(gfdTask_tag *id, u32 uid);
void fldBGObjSetDoorClose(gfdTask_tag *id, u32 uid);
s64 fldBGObjSearchUpdate(gfdTask_tag *a0);
s64 fldBGObjSetHitFlag(gfdTask_tag *result, s32 a1, char a3);
bool fldBGObjCheckHitEnable(gfdTask_tag *a1, s32 a1_);
s64 fldBGObjCheckDoorSelect(appResrcUnit_tag *a0, appResrcUnit_tag *a1, u64 a2);
fldBGObjOrdDoorOpenStart_ret_t *fldBGObjOrdDoorOpenStart(gfdTask_tag *a1, appResrcUnit_tag *a1_);
fldBGObj_A6F310_ret_t *fldBGObjStartDoorOpenArg(gfdTask_tag *a1, s64 a1_, s16 a3, s16 a4);
fldBGObj_A6F420_ret_t *fldBGObjStartDoorOpen(gfdTask_tag *a1, s64 a1_);
fldBGObj_A6F500_ret_t *fldBGObjStartDoorOpenImd(gfdTask_tag *a1);
bool fldBGObjIsFixedKind(u64 *id);
s64 fldBGObjSelectTBoxItem(fldBGObjTBoxInfo_tag *a0);
gfdTask_tag *fldBGObjTBoxOpenStart(gfdTask_tag *id, appResrcUnit_tag *pRes);
gfdTask_tag *fldBGObjStartTBoxOpen(gfdTask_tag *a1, s64 a1_);
gfdTask_tag *fldBGObjStartTBoxOpenSub(gfdTask_tag *a1, s64 a1_);
gfdTask_tag *fldBGObjStartTBoxOpenAlt(gfdTask_tag *a1, s64 a1_);
s64 fldBGObjTBoxUpdateResult(gfdTask_tag *a1);
s64 fldBGObjTBoxGet(fldBGObjTBoxWork_tag *a0, fldBGObjTBoxInfo_tag *a1);
__n128 fldBGObjSchItemGet(gfdTask_tag *a1, s64 a1_, s64 a3, s64 a4);
void fldBGObjSetTBoxItem(fldLocalMapWork_tag *a0, fldBGObjTBoxInfo_tag *a1, u32 a2, u16 a3, char a4);
s64 fldBGObjSchRollItems(gfdTask_tag *a1, s64 a1_, u32 a3, u32 a4, u32 a5);
s64 fldBGObjGetSchObjEnemy(gfdTask_tag *a1, fldBGObjSchResult_tag *a1_);
void fldBGObjSetSchParam(s64 a0, fldBGObjSchSetupArg_tag *a1, s16 a2, s32 a3, u32 *a4);
s64 fldBGObjGetSchObjCoin(gfdTask_tag *a1, u32 *a1_);
u16 *fldBGObjGetSchFixItem(fldBGObjFixItem_tag *a0, u32 a1);
void fldBGObjSetFixItem(fldBGObjFixItem_tag *a0, u16 a1, s32 a2, char a3);
bool fldBGObjIsTBox(u64 *obj);
s64 fldBGObjCalcDoorPose(gfdTask_tag *a0, appResrcUnit_tag *a1, _VmathVector3 *a2, f32 *a3, char a4);
void fldBGObjFridgeOpenStart(gfdTask_tag *id, appResrcUnit_tag *pRes);
s64 fldBGObjFridgeUpdate(gfdTask_tag *id, long double deltaTime);
void fldBGObjFridgeShutdown(gfdTask_tag *id);
s64 fldBGObjFridgeCheckOpenEnd(gfdTask_tag *a1);
s64 fldBGObjFridgeCloseStart(gfdTask_tag *a1, char a1_);
s64 fldBGObjFridgeCheckCloseEnd(gfdTask_tag *a1);
fldBGObj_A71F80_ret_t *fldBGObjFridgeGetResClone(gfdTask_tag *a1);
gfdTask_tag *fldBGObjButtonPushStart(gfdTask_tag *a0, appResrcUnit_tag *a1);
gfdTask_tag *fldBGObjSwitchOffStart(gfdTask_tag *a1, s64 a1_);
gfdTask_tag *fldBGObjSwitchFailureStart(gfdTask_tag *a1, s64 a1_);
gfdTask_tag *fldBGObjElevatorStart(gfdTask_tag *a1, s64 a1_, s32 a3);
gfdTask_tag *fldBGObjOverturnTagStart(gfdTask_tag *a1, s64 a1_);
gfdTask_tag *fldBGObjBreakWallStart(gfdTask_tag *a1, s64 a1_);
s64 fldBGObjStateUpdate(gfdTask_tag *a1);
s64 fldBGObjCtrlRelease_0(gfdTask_tag *a0);
s64 fldBGObjCheckHit(gfdTask_tag *a0);
s64 fldBGObjPitfallStart(gfdTask_tag *a0, sub_FB7E00_ret_t_8_t *arg);
s64 fldBGObjPitfallUpdate(gfdTask_tag *a1, long double a1_);
s64 fldBGObjFreeWorkData(gfdTask_tag *a0);
fldBgObj_tag *fldBGObjSirenEnvAnimStart(gfdTask_tag *a0, appResrcUnit_tag *a1);
s64 fldBGObjSirenEnvAnimUpdate(gfdTask_tag *a1);
s64 fldBGObjSirenEnvAnimRelease(gfdTask_tag *a0);
s64 fldBGObjSetEnvReq(gfdTask_tag *a0);
s64 fldBGObjCollectFlagged(gfdTask_tag *a0);
s64 fldBGObjUpdateSound(fldBGObjSoundCtx_tag *a0, _VmathVector3 *a1);
u64 fldBGObjAnimApplyList(fldBGObjAnimTask_tag *a0);
s64 fldBGObjAnimSetFirst(void);
void fldBGObjSetFlagBit(fldBGObjRef_tag *a0, char a1);
s64 fldBGObjGetFlagBit(fldBGObjRef_tag *a0, char a1);
s64 fldBGObjRareSmnCtrl(gfdTask_tag *a1, s32 *a1_, long double a3);
s64 fldBGObjPanelSE(gfdTask_tag *a1, s64 a1_, s64 a3, long double a4);
s64 fldBGObjNoticeCheck(gfdTask_tag *a1, u32 *a1_);
s64 fldBGObjReqSearchObject(gfdTask_tag *result, char a1);
s64 fldBGObjIsActive(fldBGObjCtx_tag *a0);
void fldBGObjReqSearchObjectUID(gfdTask_tag *id, u16 uid, char flag);
f32 fldBGObjGetSearchRatio(gfdTask_tag *a1);
s64 clearCPosIcon(fldBGObjBase_tag *a0);
s64 fldBGObjUpdate(gfdTask_tag *a1);
s64 fldBGObjSetWireTarget(gfdTask_tag *result, char a1);
s64 fldBGObjGetMaxSlotValue(gfdTask_tag *a1);
s64 fldBGObjCheckGimmickCameraEnable(s64 obj);
void fldBGObjSetGimmickCameraEnable(appResrcFieldObj3_tag *pObj, bool enable);
s64 fldBGObjAddHitIcon(gfdTask_tag *result, s16 a1, s16 a3, s16 a4);
s64 fldBGObjSetCPosIcon(gfdTask_tag *result, u16 a1, char a3, f32 a4);
s64 fldBGObjSetDoorHitType(gfdTask_tag *result, u16 a1, u16 a3, u16 a4, u16 a5, u16 a6);
s64 fldBGObjGetDoorInfo(gfdTask_tag *a0, u16 a1, _VmathVector3 *a2, u16 *a3, u16 *a4);
char fldBGObjCheckBackSide(appResrcUnit_tag *pRes, _VmathVector3 *pPos);
s64 fldBGObjAddGmkCameraUid(gfdTask_tag *result, s16 a1);
s64 fldBGObjHasGmkCameraUid(gfdTask_tag *a1, u16 a1_);
s64 fldBGObjCheckSetFlag(gfdTask_tag *a0);
void *fldBGObjRecordFind(u32 group, u16 kind, u32 id, u32 *pCount);
s64 fldBGObjSetSoundPause(gfdTask_tag *a1, char a1_);
void fldBGObjSetupSound(fldBGObjSound_tag *sound, appResrcUnit_tag *unit, s32 bank, s16 soundId, s32 slot);
s64 fldBGObjMeshUpdateColor(gfdMesh_tag *a0, fldBGObjMeshColorParam_tag *a1);
gfdTask_tag *fldBGObjUpdate_0(fldMainWork_tag *a1, long double a1_, long double a3);
long double fldBGObjGetSearchRatio_0(fldBGObjMainWorkView_tag *a0, appResrcUnit_tag *a1);
void fldBGObjCalcCameraView(s64 a1, s64 a1_);
s64 gfdMatrix4Inverse_0(_VmathMatrix4 *a0, _VmathMatrix4 *a1);
void fldBGObjInsertSearchPath(fldMainWork_tag *a0, fldBGObjSearchPathList_tag *a1, fldBGObjIntVec3_tag *a2, fldBGObjIntVec3_tag *a3, s32 a4, f32 a5);
appResrcUnit_tag *fldBGObjUpdateSoundPos(appResrcUnit_tag *sound);
void fldBGObjUpdateSearchColor(gfdNode_tag *a0, fldCollisHitPoint_tag *a1, fldBGObjSearchArea_tag *a2, u32 a3, long double a4);
s64 fldBGObjDoorOpenUpdate(gfdTask_tag *id, long double deltaTime);
void fldBGObjDoorOpenShutdown(gfdTask_tag *id);
s64 fldBGObjTBoxOpenUpdate(gfdTask_tag *a1, long double q0_0);
void fldBGObjTBoxOpenShutdown(gfdTask_tag *id);
void fldBGObjTBoxGiveItems(fldBGObjTBoxOpenWork_tag *a0);
s64 setTBoxCutCamera(appResrcUnit_tag *a0, u64 a1, long double a2);
s64 fldBGObjButtonPushUpdate(gfdTask_tag *id, long double deltaTime);
s64 fldUnitRestoreUpdate(gfdTask_tag *a0);
s64 fldMainSummonTask(gfdTask_tag *a1, long double a1_);
s64 fldUnitRestoreFree(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
