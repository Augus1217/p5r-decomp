#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2F0.
typedef struct appResrcFieldObj3_tag
{
    s64 resId; ///< 0x0
    u8 body[736]; ///< 0x8
    u32 objFlags; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
} appResrcFieldObj3;
SIZE_ASSERT(appResrcFieldObj3, 752);
OFFSET_ASSERT(appResrcFieldObj3, resId, 0);
OFFSET_ASSERT(appResrcFieldObj3, body, 8);
OFFSET_ASSERT(appResrcFieldObj3, objFlags, 744);
OFFSET_ASSERT(appResrcFieldObj3, unk2ec, 748);

/// Size 0x8.
typedef struct fldBGObjAnimTask_tag
{
    s64 pList; ///< 0x0
} fldBGObjAnimTask;
SIZE_ASSERT(fldBGObjAnimTask, 8);
OFFSET_ASSERT(fldBGObjAnimTask, pList, 0);

/// Size 0x50.
typedef struct fldBGObjBase_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldBGObjBase;
SIZE_ASSERT(fldBGObjBase, 80);
OFFSET_ASSERT(fldBGObjBase, unk0, 0);
OFFSET_ASSERT(fldBGObjBase, pWork, 72);

/// Size 0x50.
typedef struct fldBGObjCtx_tag
{
    u8 unk0[72]; ///< 0x0
    gfdTask_tag_48_t *pWork; ///< 0x48
} fldBGObjCtx;
SIZE_ASSERT(fldBGObjCtx, 80);
OFFSET_ASSERT(fldBGObjCtx, unk0, 0);
OFFSET_ASSERT(fldBGObjCtx, pWork, 72);

/// Size 0x6B2.
typedef struct fldBGObjDoorInfo_tag
{
    u8 unk0[1713]; ///< 0x0
    u8 flags; ///< 0x6B1
} fldBGObjDoorInfo;
SIZE_ASSERT(fldBGObjDoorInfo, 1714);
OFFSET_ASSERT(fldBGObjDoorInfo, unk0, 0);
OFFSET_ASSERT(fldBGObjDoorInfo, flags, 1713);

/// Size 0xC0.
struct fldBGObjDoorNotOpenStart_ret_t
{
    u8 unk0[184]; ///< 0x0
    s64 taskUid; ///< 0xB8
};
SIZE_ASSERT(fldBGObjDoorNotOpenStart_ret_t, 192);
OFFSET_ASSERT(fldBGObjDoorNotOpenStart_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObjDoorNotOpenStart_ret_t, taskUid, 184);

/// Size 0xC0.
struct fldBGObjDoorOpenFadeStart_ret_t
{
    u8 unk0[184]; ///< 0x0
    s64 taskUid; ///< 0xB8
};
SIZE_ASSERT(fldBGObjDoorOpenFadeStart_ret_t, 192);
OFFSET_ASSERT(fldBGObjDoorOpenFadeStart_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObjDoorOpenFadeStart_ret_t, taskUid, 184);

/// Size 0x6B8.
typedef struct fldBGObjDoorOpenWork_tag
{
    s64 pOwner; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pResId; ///< 0x10
    u8 unk18[16]; ///< 0x18
    PAK_FILE *pPakFile; ///< 0x28
    u8 unk30[1664]; ///< 0x30
    s32 state; ///< 0x6B0
    u8 unk6b4[4]; ///< 0x6B4
} fldBGObjDoorOpenWork;
SIZE_ASSERT(fldBGObjDoorOpenWork, 1720);
OFFSET_ASSERT(fldBGObjDoorOpenWork, pOwner, 0);
OFFSET_ASSERT(fldBGObjDoorOpenWork, unk8, 8);
OFFSET_ASSERT(fldBGObjDoorOpenWork, pResId, 16);
OFFSET_ASSERT(fldBGObjDoorOpenWork, unk18, 24);
OFFSET_ASSERT(fldBGObjDoorOpenWork, pPakFile, 40);
OFFSET_ASSERT(fldBGObjDoorOpenWork, unk30, 48);
OFFSET_ASSERT(fldBGObjDoorOpenWork, state, 1712);
OFFSET_ASSERT(fldBGObjDoorOpenWork, unk6b4, 1716);

/// Size 0x50.
typedef struct fldBGObjDoorWork_tag
{
    u8 unk0[72]; ///< 0x0
    fldBGObjDoorInfo *pDoorInfo; ///< 0x48
} fldBGObjDoorWork;
SIZE_ASSERT(fldBGObjDoorWork, 80);
OFFSET_ASSERT(fldBGObjDoorWork, unk0, 0);
OFFSET_ASSERT(fldBGObjDoorWork, pDoorInfo, 72);

/// Size 0xC.
typedef struct fldBGObjFixItem_tag
{
    s32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s16 itemId; ///< 0x8
    u8 count; ///< 0xA
    u8 itemKind; ///< 0xB
} fldBGObjFixItem;
SIZE_ASSERT(fldBGObjFixItem, 12);
OFFSET_ASSERT(fldBGObjFixItem, state, 0);
OFFSET_ASSERT(fldBGObjFixItem, unk4, 4);
OFFSET_ASSERT(fldBGObjFixItem, itemId, 8);
OFFSET_ASSERT(fldBGObjFixItem, count, 10);
OFFSET_ASSERT(fldBGObjFixItem, itemKind, 11);

/// Size 0x8.
typedef struct fldBGObjInitArg_tag
{
    s16 num; ///< 0x0
    s16 flags; ///< 0x2
    u8 unk4[4]; ///< 0x4
} fldBGObjInitArg;
SIZE_ASSERT(fldBGObjInitArg, 8);
OFFSET_ASSERT(fldBGObjInitArg, num, 0);
OFFSET_ASSERT(fldBGObjInitArg, flags, 2);
OFFSET_ASSERT(fldBGObjInitArg, unk4, 4);

/// Size 0xC.
typedef struct fldBGObjIntVec3_tag
{
    s32 x; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
} fldBGObjIntVec3;
SIZE_ASSERT(fldBGObjIntVec3, 12);
OFFSET_ASSERT(fldBGObjIntVec3, x, 0);
OFFSET_ASSERT(fldBGObjIntVec3, y, 4);
OFFSET_ASSERT(fldBGObjIntVec3, z, 8);

/// Size 0x2A8.
typedef struct fldBGObjMainWorkView_tag
{
    u8 unk0[496]; ///< 0x0
    s16 tboxType; ///< 0x1F0
    s16 tboxSub; ///< 0x1F2
    u8 unk1f4[172]; ///< 0x1F4
    s64 pScene; ///< 0x2A0
} fldBGObjMainWorkView;
SIZE_ASSERT(fldBGObjMainWorkView, 680);
OFFSET_ASSERT(fldBGObjMainWorkView, unk0, 0);
OFFSET_ASSERT(fldBGObjMainWorkView, tboxType, 496);
OFFSET_ASSERT(fldBGObjMainWorkView, tboxSub, 498);
OFFSET_ASSERT(fldBGObjMainWorkView, unk1f4, 500);
OFFSET_ASSERT(fldBGObjMainWorkView, pScene, 672);

/// Size 0x18.
typedef struct fldBGObjMeshColorParam_tag
{
    u8 unk0[16]; ///< 0x0
    gfdRGBAFloat *pColor; ///< 0x10
} fldBGObjMeshColorParam;
SIZE_ASSERT(fldBGObjMeshColorParam, 24);
OFFSET_ASSERT(fldBGObjMeshColorParam, unk0, 0);
OFFSET_ASSERT(fldBGObjMeshColorParam, pColor, 16);

/// Size 0xC0.
struct fldBGObjOrdDoorOpenStart_ret_t
{
    u8 unk0[184]; ///< 0x0
    s64 taskUid; ///< 0xB8
};
SIZE_ASSERT(fldBGObjOrdDoorOpenStart_ret_t, 192);
OFFSET_ASSERT(fldBGObjOrdDoorOpenStart_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObjOrdDoorOpenStart_ret_t, taskUid, 184);

/// Size 0x50.
typedef struct fldBGObjRef_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pFlagBlock; ///< 0x48
} fldBGObjRef;
SIZE_ASSERT(fldBGObjRef, 80);
OFFSET_ASSERT(fldBGObjRef, unk0, 0);
OFFSET_ASSERT(fldBGObjRef, pFlagBlock, 72);

/// Size 0x2100.
typedef struct fldBGObjResHolder_tag
{
    u8 unk0[3328]; ///< 0x0
    s32 refNum; ///< 0xD00
    u8 unkd04[5060]; ///< 0xD04
    sndAppPlayer *pPlayerA; ///< 0x20C8
    u8 unk20d0[8]; ///< 0x20D0
    sndAppPlayer *pPlayerB; ///< 0x20D8
    u8 unk20e0[8]; ///< 0x20E0
    sndAppPlayer *pPlayerC; ///< 0x20E8
    u8 unk20f0[8]; ///< 0x20F0
    sndAppPlayer *pPlayerD; ///< 0x20F8
} fldBGObjResHolder;
SIZE_ASSERT(fldBGObjResHolder, 8448);
OFFSET_ASSERT(fldBGObjResHolder, unk0, 0);
OFFSET_ASSERT(fldBGObjResHolder, refNum, 3328);
OFFSET_ASSERT(fldBGObjResHolder, unkd04, 3332);
OFFSET_ASSERT(fldBGObjResHolder, pPlayerA, 8392);
OFFSET_ASSERT(fldBGObjResHolder, unk20d0, 8400);
OFFSET_ASSERT(fldBGObjResHolder, pPlayerB, 8408);
OFFSET_ASSERT(fldBGObjResHolder, unk20e0, 8416);
OFFSET_ASSERT(fldBGObjResHolder, pPlayerC, 8424);
OFFSET_ASSERT(fldBGObjResHolder, unk20f0, 8432);
OFFSET_ASSERT(fldBGObjResHolder, pPlayerD, 8440);

/// Size 0x6A0.
typedef struct fldBGObjSchCtx_tag
{
    u8 unk0[1688]; ///< 0x0
    s64 pParam; ///< 0x698
} fldBGObjSchCtx;
SIZE_ASSERT(fldBGObjSchCtx, 1696);
OFFSET_ASSERT(fldBGObjSchCtx, unk0, 0);
OFFSET_ASSERT(fldBGObjSchCtx, pParam, 1688);

/// Size 0x10.
typedef struct fldBGObjSchResult_tag
{
    s32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s16 choiceId; ///< 0x8
    s8 subIdA; ///< 0xA
    s8 subIdB; ///< 0xB
    u8 unkc[4]; ///< 0xC
} fldBGObjSchResult;
SIZE_ASSERT(fldBGObjSchResult, 16);
OFFSET_ASSERT(fldBGObjSchResult, state, 0);
OFFSET_ASSERT(fldBGObjSchResult, unk4, 4);
OFFSET_ASSERT(fldBGObjSchResult, choiceId, 8);
OFFSET_ASSERT(fldBGObjSchResult, subIdA, 10);
OFFSET_ASSERT(fldBGObjSchResult, subIdB, 11);
OFFSET_ASSERT(fldBGObjSchResult, unkc, 12);

/// Size 0x10.
typedef struct fldBGObjSchSetupArg_tag
{
    s32 kind; ///< 0x0
    u8 unk4[4]; ///< 0x4
    fldBGObjSchCtx *pCtx; ///< 0x8
} fldBGObjSchSetupArg;
SIZE_ASSERT(fldBGObjSchSetupArg, 16);
OFFSET_ASSERT(fldBGObjSchSetupArg, kind, 0);
OFFSET_ASSERT(fldBGObjSchSetupArg, unk4, 4);
OFFSET_ASSERT(fldBGObjSchSetupArg, pCtx, 8);

/// Size 0x94.
typedef struct fldBGObjSearchArea_tag
{
    f32 centerXA; ///< 0x0
    f32 centerYA; ///< 0x4
    f32 powerA; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 extentA; ///< 0x10
    u8 unk14[12]; ///< 0x14
    f32 centerXB; ///< 0x20
    f32 centerYB; ///< 0x24
    f32 powerB; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 extentB; ///< 0x30
    u8 unk34[12]; ///< 0x34
    f32 centerXC; ///< 0x40
    f32 centerYC; ///< 0x44
    f32 powerC; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 extentC; ///< 0x50
    u8 unk54[12]; ///< 0x54
    f32 centerXD; ///< 0x60
    f32 centerYD; ///< 0x64
    f32 powerD; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 extentD; ///< 0x70
    u8 unk74[12]; ///< 0x74
    f32 centerXE; ///< 0x80
    f32 centerYE; ///< 0x84
    f32 powerE; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    f32 extentE; ///< 0x90
} fldBGObjSearchArea;
SIZE_ASSERT(fldBGObjSearchArea, 148);
OFFSET_ASSERT(fldBGObjSearchArea, centerXA, 0);
OFFSET_ASSERT(fldBGObjSearchArea, centerYA, 4);
OFFSET_ASSERT(fldBGObjSearchArea, powerA, 8);
OFFSET_ASSERT(fldBGObjSearchArea, unkc, 12);
OFFSET_ASSERT(fldBGObjSearchArea, extentA, 16);
OFFSET_ASSERT(fldBGObjSearchArea, unk14, 20);
OFFSET_ASSERT(fldBGObjSearchArea, centerXB, 32);
OFFSET_ASSERT(fldBGObjSearchArea, centerYB, 36);
OFFSET_ASSERT(fldBGObjSearchArea, powerB, 40);
OFFSET_ASSERT(fldBGObjSearchArea, unk2c, 44);
OFFSET_ASSERT(fldBGObjSearchArea, extentB, 48);
OFFSET_ASSERT(fldBGObjSearchArea, unk34, 52);
OFFSET_ASSERT(fldBGObjSearchArea, centerXC, 64);
OFFSET_ASSERT(fldBGObjSearchArea, centerYC, 68);
OFFSET_ASSERT(fldBGObjSearchArea, powerC, 72);
OFFSET_ASSERT(fldBGObjSearchArea, unk4c, 76);
OFFSET_ASSERT(fldBGObjSearchArea, extentC, 80);
OFFSET_ASSERT(fldBGObjSearchArea, unk54, 84);
OFFSET_ASSERT(fldBGObjSearchArea, centerXD, 96);
OFFSET_ASSERT(fldBGObjSearchArea, centerYD, 100);
OFFSET_ASSERT(fldBGObjSearchArea, powerD, 104);
OFFSET_ASSERT(fldBGObjSearchArea, unk6c, 108);
OFFSET_ASSERT(fldBGObjSearchArea, extentD, 112);
OFFSET_ASSERT(fldBGObjSearchArea, unk74, 116);
OFFSET_ASSERT(fldBGObjSearchArea, centerXE, 128);
OFFSET_ASSERT(fldBGObjSearchArea, centerYE, 132);
OFFSET_ASSERT(fldBGObjSearchArea, powerE, 136);
OFFSET_ASSERT(fldBGObjSearchArea, unk8c, 140);
OFFSET_ASSERT(fldBGObjSearchArea, extentE, 144);

/// Size 0x8.
typedef struct fldBGObjSearchPathList_tag
{
    s16 num; ///< 0x0
    s16 maxCount; ///< 0x2
    u8 unk4[4]; ///< 0x4
} fldBGObjSearchPathList;
SIZE_ASSERT(fldBGObjSearchPathList, 8);
OFFSET_ASSERT(fldBGObjSearchPathList, num, 0);
OFFSET_ASSERT(fldBGObjSearchPathList, maxCount, 2);
OFFSET_ASSERT(fldBGObjSearchPathList, unk4, 4);

/// Size 0x123B0.
typedef struct fldBGObjSoundCtx_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pHitCtx; ///< 0x2A0
    u8 unk2a8[73984]; ///< 0x2A8
    s32 soundNum; ///< 0x123A8
    u8 unk123ac[4]; ///< 0x123AC
} fldBGObjSoundCtx;
SIZE_ASSERT(fldBGObjSoundCtx, 74672);
OFFSET_ASSERT(fldBGObjSoundCtx, unk0, 0);
OFFSET_ASSERT(fldBGObjSoundCtx, pHitCtx, 672);
OFFSET_ASSERT(fldBGObjSoundCtx, unk2a8, 680);
OFFSET_ASSERT(fldBGObjSoundCtx, soundNum, 74664);
OFFSET_ASSERT(fldBGObjSoundCtx, unk123ac, 74668);

/// Size 0x10.
typedef struct fldBGObjSound_tag
{
    sndAppPlayer *pPlayer; ///< 0x0
    s16 resType; ///< 0x8
    s16 soundId; ///< 0xA
    s16 slot; ///< 0xC
    u8 unke[2]; ///< 0xE
} fldBGObjSound;
SIZE_ASSERT(fldBGObjSound, 16);
OFFSET_ASSERT(fldBGObjSound, pPlayer, 0);
OFFSET_ASSERT(fldBGObjSound, resType, 8);
OFFSET_ASSERT(fldBGObjSound, soundId, 10);
OFFSET_ASSERT(fldBGObjSound, slot, 12);
OFFSET_ASSERT(fldBGObjSound, unke, 14);

/// Size 0x40.
typedef struct fldBGObjTBoxInfo_tag
{
    s32 kinds; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s16 choiceId; ///< 0x8
    u8 randLo; ///< 0xA
    u8 randHi; ///< 0xB
    u8 unkc[52]; ///< 0xC
} fldBGObjTBoxInfo;
SIZE_ASSERT(fldBGObjTBoxInfo, 64);
OFFSET_ASSERT(fldBGObjTBoxInfo, kinds, 0);
OFFSET_ASSERT(fldBGObjTBoxInfo, unk4, 4);
OFFSET_ASSERT(fldBGObjTBoxInfo, choiceId, 8);
OFFSET_ASSERT(fldBGObjTBoxInfo, randLo, 10);
OFFSET_ASSERT(fldBGObjTBoxInfo, randHi, 11);
OFFSET_ASSERT(fldBGObjTBoxInfo, unkc, 12);

/// Size 0x638.
typedef struct fldBGObjTBoxOpenDetail_tag
{
    u8 unk0[1584]; ///< 0x0
    s64 unk630; ///< 0x630
} fldBGObjTBoxOpenDetail;
SIZE_ASSERT(fldBGObjTBoxOpenDetail, 1592);
OFFSET_ASSERT(fldBGObjTBoxOpenDetail, unk0, 0);
OFFSET_ASSERT(fldBGObjTBoxOpenDetail, unk630, 1584);

/// Size 0x50.
typedef struct fldBGObjTBoxOpenParam_tag
{
    u8 unk0[72]; ///< 0x0
    fldBGObjTBoxOpenDetail *pDetail; ///< 0x48
} fldBGObjTBoxOpenParam;
SIZE_ASSERT(fldBGObjTBoxOpenParam, 80);
OFFSET_ASSERT(fldBGObjTBoxOpenParam, unk0, 0);
OFFSET_ASSERT(fldBGObjTBoxOpenParam, pDetail, 72);

/// Size 0x38.
typedef struct fldBGObjTBoxOpenTaskWork_tag
{
    u8 unk0[32]; ///< 0x0
    appResrcUnit *pResrcUnit0; ///< 0x20
    u8 unk28[8]; ///< 0x28
    appResrcUnit *pResrcUnit1; ///< 0x30
} fldBGObjTBoxOpenTaskWork;
SIZE_ASSERT(fldBGObjTBoxOpenTaskWork, 56);
OFFSET_ASSERT(fldBGObjTBoxOpenTaskWork, unk0, 0);
OFFSET_ASSERT(fldBGObjTBoxOpenTaskWork, pResrcUnit0, 32);
OFFSET_ASSERT(fldBGObjTBoxOpenTaskWork, unk28, 40);
OFFSET_ASSERT(fldBGObjTBoxOpenTaskWork, pResrcUnit1, 48);

/// Size 0xC10.
typedef struct fldBGObjTBoxOpenWork_tag
{
    fldBGObjTBoxOpenParam *pParam; ///< 0x0
    u8 unk8[3064]; ///< 0x8
    s16 firstItemId; ///< 0xC00
    s16 secondItemId; ///< 0xC02
    s16 rewardItemId; ///< 0xC04
    s16 rewardNum; ///< 0xC06
    s16 rewardKind; ///< 0xC08
    u8 pad_c0a[6]; ///< 0xC0A
} fldBGObjTBoxOpenWork;
SIZE_ASSERT(fldBGObjTBoxOpenWork, 3088);
OFFSET_ASSERT(fldBGObjTBoxOpenWork, pParam, 0);
OFFSET_ASSERT(fldBGObjTBoxOpenWork, unk8, 8);
OFFSET_ASSERT(fldBGObjTBoxOpenWork, firstItemId, 3072);
OFFSET_ASSERT(fldBGObjTBoxOpenWork, secondItemId, 3074);
OFFSET_ASSERT(fldBGObjTBoxOpenWork, rewardItemId, 3076);
OFFSET_ASSERT(fldBGObjTBoxOpenWork, rewardNum, 3078);
OFFSET_ASSERT(fldBGObjTBoxOpenWork, rewardKind, 3080);

/// Size 0x1F4.
typedef struct fldBGObjTBoxWork_tag
{
    u8 unk0[496]; ///< 0x0
    s16 dngX; ///< 0x1F0
    s16 dngY; ///< 0x1F2
} fldBGObjTBoxWork;
SIZE_ASSERT(fldBGObjTBoxWork, 500);
OFFSET_ASSERT(fldBGObjTBoxWork, unk0, 0);
OFFSET_ASSERT(fldBGObjTBoxWork, dngX, 496);
OFFSET_ASSERT(fldBGObjTBoxWork, dngY, 498);

/// Size 0x10.
typedef struct fldBGObjTaskState_tag
{
    u8 unk0[8]; ///< 0x0
    appResrcUnit *pResrc; ///< 0x8
} fldBGObjTaskState;
SIZE_ASSERT(fldBGObjTaskState, 16);
OFFSET_ASSERT(fldBGObjTaskState, unk0, 0);
OFFSET_ASSERT(fldBGObjTaskState, pResrc, 8);

/// Size 0xC0.
struct fldBGObj_A6F310_ret_t
{
    u8 unk0[184]; ///< 0x0
    s64 uid; ///< 0xB8
};
SIZE_ASSERT(fldBGObj_A6F310_ret_t, 192);
OFFSET_ASSERT(fldBGObj_A6F310_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObj_A6F310_ret_t, uid, 184);

/// Size 0xC0.
struct fldBGObj_A6F420_ret_t
{
    u8 unk0[184]; ///< 0x0
    s64 unkb8; ///< 0xB8
};
SIZE_ASSERT(fldBGObj_A6F420_ret_t, 192);
OFFSET_ASSERT(fldBGObj_A6F420_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObj_A6F420_ret_t, unkb8, 184);

/// Size 0xC0.
struct fldBGObj_A6F500_ret_t
{
    u8 unk0[184]; ///< 0x0
    s64 unkb8; ///< 0xB8
};
SIZE_ASSERT(fldBGObj_A6F500_ret_t, 192);
OFFSET_ASSERT(fldBGObj_A6F500_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObj_A6F500_ret_t, unkb8, 184);

/// Size 0xC.
struct fldBGObj_A71F80_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 cloneNum; ///< 0x8
};
SIZE_ASSERT(fldBGObj_A71F80_ret_t, 12);
OFFSET_ASSERT(fldBGObj_A71F80_ret_t, unk0, 0);
OFFSET_ASSERT(fldBGObj_A71F80_ret_t, cloneNum, 8);

/// Size 0x2F0.
typedef struct fldBGObj_tag
{
    s64 resId; ///< 0x0
    u8 body[736]; ///< 0x8
    s32 objFlags; ///< 0x2E8
    u8 pad_2ec[4]; ///< 0x2EC
} fldBGObj;
SIZE_ASSERT(fldBGObj, 752);
OFFSET_ASSERT(fldBGObj, resId, 0);
OFFSET_ASSERT(fldBGObj, body, 8);
OFFSET_ASSERT(fldBGObj, objFlags, 744);

/// Size 0xC0.
typedef struct fldBgObj_tag
{
    u8 unk0[184]; ///< 0x0
    s64 pOwner; ///< 0xB8
} fldBgObj;
SIZE_ASSERT(fldBgObj, 192);
OFFSET_ASSERT(fldBgObj, unk0, 0);
OFFSET_ASSERT(fldBgObj, pOwner, 184);

/// Size 0xC.
typedef struct fldCollisHitPoint_tag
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
} fldCollisHitPoint;
SIZE_ASSERT(fldCollisHitPoint, 12);
OFFSET_ASSERT(fldCollisHitPoint, x, 0);
OFFSET_ASSERT(fldCollisHitPoint, y, 4);
OFFSET_ASSERT(fldCollisHitPoint, z, 8);

/// Size 0x50.
typedef struct fldLocalMapEntry_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pTaskWork; ///< 0x48
} fldLocalMapEntry;
SIZE_ASSERT(fldLocalMapEntry, 80);
OFFSET_ASSERT(fldLocalMapEntry, unk0, 0);
OFFSET_ASSERT(fldLocalMapEntry, pTaskWork, 72);

/// Size 0x638.
typedef struct fldLocalMapWork_tag
{
    u8 unk0[248]; ///< 0x0
    fldLocalMapEntry *pEntry; ///< 0xF8
    u8 unk100[240]; ///< 0x100
    s16 mapId; ///< 0x1F0
    s16 subId; ///< 0x1F2
    u8 unk1f4[10]; ///< 0x1F4
    s16 itemId; ///< 0x1FE
    u8 unk200[16]; ///< 0x200
    appResrcUnit *pResUnit; ///< 0x210
    u8 unk218[832]; ///< 0x218
    u8 entryBuf[64]; ///< 0x558
    u8 unk598[152]; ///< 0x598
    s64 extra; ///< 0x630
} fldLocalMapWork;
SIZE_ASSERT(fldLocalMapWork, 1592);
OFFSET_ASSERT(fldLocalMapWork, unk0, 0);
OFFSET_ASSERT(fldLocalMapWork, pEntry, 248);
OFFSET_ASSERT(fldLocalMapWork, unk100, 256);
OFFSET_ASSERT(fldLocalMapWork, mapId, 496);
OFFSET_ASSERT(fldLocalMapWork, subId, 498);
OFFSET_ASSERT(fldLocalMapWork, unk1f4, 500);
OFFSET_ASSERT(fldLocalMapWork, itemId, 510);
OFFSET_ASSERT(fldLocalMapWork, unk200, 512);
OFFSET_ASSERT(fldLocalMapWork, pResUnit, 528);
OFFSET_ASSERT(fldLocalMapWork, unk218, 536);
OFFSET_ASSERT(fldLocalMapWork, entryBuf, 1368);
OFFSET_ASSERT(fldLocalMapWork, unk598, 1432);
OFFSET_ASSERT(fldLocalMapWork, extra, 1584);

/// Size 0x50.
struct sub_FB7E00_ret_t_8_t
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
};
SIZE_ASSERT(sub_FB7E00_ret_t_8_t, 80);
OFFSET_ASSERT(sub_FB7E00_ret_t_8_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_8_t, unk48, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fldBGObjCtrlInit(fldBGObjInitArg *a0);
void fldBGObjReleaseRes(fldBGObjResHolder *a0);
s64 fldBGObjCtrlRelease(fldBGObjCtrl_t *ctrl);
void fldBGObjCtrlTaskUpdate(gfdTask *pTask, f32 dt);
void fldBGObjCtrlUpdate(void *a1, f32 a2);
s64 fldBGObjUpdateMain(gfdTask *a0, long double a1);
void fldBGObjUpdateSlide(s64 a1, s64 a2, f32 a3);
s64 searchLightUpdate(fldBGObjBase *a0, long double a1);
void fldBGObjCtrlPostUpdate(gfdTask *id, f32 deltaTime);
gfdTask *fldBGObjDoorOpenStart(gfdTask *pParent, appResrcUnit *pRes);
fldBGObjDoorNotOpenStart_ret_t *fldBGObjDoorNotOpenStart(gfdTask *pParent, appResrcUnit *pRes);
fldBGObjDoorOpenFadeStart_ret_t *fldBGObjDoorOpenFadeStart(gfdTask *a1, appResrcUnit *a2);
s32 fldBGObjGetDoorFlag(fldBGObjDoorWork *pDoor);
void fldBGObjSetDoorOpened(gfdTask *id, u32 uid);
void fldBGObjSetDoorClose(gfdTask *id, u32 uid);
s64 fldBGObjSearchUpdate(gfdTask *a0);
s64 fldBGObjSetHitFlag(gfdTask *result, s32 a1, char a3);
bool fldBGObjCheckHitEnable(gfdTask *pTask, s32 id);
s64 fldBGObjCheckDoorSelect(appResrcUnit *a0, appResrcUnit *a1, u64 a2);
fldBGObjOrdDoorOpenStart_ret_t *fldBGObjOrdDoorOpenStart(gfdTask *pParent, appResrcUnit *pRes);
fldBGObj_A6F310_ret_t *fldBGObjStartDoorOpenArg(gfdTask *a1, s64 a2, s16 a3, s16 a4);
fldBGObj_A6F420_ret_t *fldBGObjStartDoorOpen(gfdTask *a1, s64 a2);
fldBGObj_A6F500_ret_t *fldBGObjStartDoorOpenImd(gfdTask *a1);
bool fldBGObjIsFixedKind(u64 *id);
s32 fldBGObjSelectTBoxItem(fldBGObjTBoxInfo *a0);
gfdTask *fldBGObjTBoxOpenStart(gfdTask *id, appResrcUnit *pRes);
gfdTask *fldBGObjStartTBoxOpen(gfdTask *a1, s64 a2);
gfdTask *fldBGObjStartTBoxOpenSub(gfdTask *a1, s64 a2);
gfdTask *fldBGObjStartTBoxOpenAlt(gfdTask *a1, s64 a2);
s64 fldBGObjTBoxUpdateResult(gfdTask *a1);
s32 fldBGObjTBoxGet(fldBGObjTBoxWork *a0, fldBGObjTBoxInfo *a1);
__n128 fldBGObjSchItemGet(gfdTask *a1, s64 a2, s64 a3, s64 a4);
void fldBGObjSetTBoxItem(fldLocalMapWork *a0, fldBGObjTBoxInfo *a1, u32 a2, u16 a3, char a4);
s32 fldBGObjSchRollItems(gfdTask *a1, s64 a2, u32 a3, u32 a4, u32 a5);
s64 fldBGObjGetSchObjEnemy(gfdTask *a1, fldBGObjSchResult *a2);
void fldBGObjSetSchParam(s64 a0, fldBGObjSchSetupArg *a1, s16 a2, s32 a3, u32 *a4);
s64 fldBGObjGetSchObjCoin(gfdTask *a1, u32 *a2);
void fldBGObjGetSchFixItem(fldBGObjFixItem *pFixItem, u32 fieldId);
void fldBGObjSetFixItem(fldBGObjFixItem *pFixItem, u32 itemId, s32 count, char itemKind);
bool fldBGObjIsTBox(u64 *obj);
s32 fldBGObjCalcDoorPose(gfdTask *a0, appResrcUnit *a1, _VmathVector3 *a2, f32 *a3, char a4);
void fldBGObjFridgeOpenStart(gfdTask *id, appResrcUnit *pRes);
s64 fldBGObjFridgeUpdate(gfdTask *id, long double deltaTime) HIDDEN;
void fldBGObjFridgeShutdown(gfdTask *id) HIDDEN;
s32 fldBGObjFridgeCheckOpenEnd(gfdTask *pTask);
s64 fldBGObjFridgeCloseStart(gfdTask *a1, char a2);
s32 fldBGObjFridgeCheckCloseEnd(gfdTask *pTask);
fldBGObj_A71F80_ret_t *fldBGObjFridgeGetResClone(gfdTask *pTask);
gfdTask *fldBGObjButtonPushStart(gfdTask *pParent, appResrcUnit *pRes);
gfdTask *fldBGObjSwitchOffStart(gfdTask *a1, s64 a2);
gfdTask *fldBGObjSwitchFailureStart(gfdTask *a1, s64 a2);
gfdTask *fldBGObjElevatorStart(gfdTask *a1, s64 a2, s32 a3);
gfdTask *fldBGObjOverturnTagStart(gfdTask *a1, s64 a2);
gfdTask *fldBGObjBreakWallStart(gfdTask *a1, s64 a2);
s64 fldBGObjStateUpdate(gfdTask *a1) HIDDEN;
void fldBGObjCtrlRelease_0(gfdTask *pTask) HIDDEN;
s64 fldBGObjCheckHit(gfdTask *a0);
s64 fldBGObjPitfallStart(gfdTask *a0, sub_FB7E00_ret_t_8_t *arg);
s64 fldBGObjPitfallUpdate(gfdTask *a1, long double a2) HIDDEN;
void fldBGObjFreeWorkData(gfdTask *pTask) HIDDEN;
fldBgObj *fldBGObjSirenEnvAnimStart(gfdTask *pParent, appResrcUnit *pRes);
s64 fldBGObjSirenEnvAnimUpdate(gfdTask *a1) HIDDEN;
s64 fldBGObjSirenEnvAnimRelease(gfdTask *a0) HIDDEN;
void fldMainSetResrcFlagBit(gfdTask *task, bool flag);
s64 fldBGObjSetEnvReq(gfdTask *a0);
s64 fldBGObjCollectFlagged(gfdTask *a0);
s64 fldBGObjUpdateSound(fldBGObjSoundCtx *a0, _VmathVector3 *a1);
u64 fldBGObjAnimApplyList(fldBGObjAnimTask *a0);
s64 fldBGObjAnimSetFirst(void);
void fldBGObjSetFlagBit(fldBGObjRef *pRef, char bit);
s32 fldBGObjGetFlagBit(fldBGObjRef *pRef, char bit);
s64 fldBGObjRareSmnCtrl(gfdTask *a1, s32 *a2);
s64 fldBGObjPanelSE(gfdTask *a1, s64 a2, s64 a3);
s64 fldBGObjNoticeCheck(gfdTask *a1, u32 *a2);
s64 fldBGObjReqSearchObject(gfdTask *result, char a1);
s32 fldBGObjIsActive(fldBGObjCtx *pCtx);
void fldBGObjReqSearchObjectUID(gfdTask *pTask, u16 uid, bool bSearch);
f32 fldBGObjGetSearchRatio(gfdTask *a1);
s64 clearCPosIcon(fldBGObjBase *a0);
s64 fldBGObjUpdate(gfdTask *a1);
s64 fldBGObjSetWireTarget(gfdTask *result, char a1);
u32 fldBGObjGetMaxSlotValue(gfdTask *pTask);
bool fldBGObjCheckGimmickCameraEnable(fldBGObj *obj);
void fldBGObjSetGimmickCameraEnable(appResrcFieldObj3 *pObj, bool enable);
s64 fldBGObjAddHitIcon(gfdTask *result, s16 a1, s16 a3, s16 a4);
s64 fldBGObjSetCPosIcon(gfdTask *result, u16 a1, char a3, f32 a4);
s64 fldBGObjSetDoorHitType(gfdTask *result, u16 a1, u16 a3, u16 a4, u16 a5, u16 a6);
s32 fldBGObjGetDoorInfo(gfdTask *a0, u16 a1, _VmathVector3 *a2, u16 *a3, u16 *a4);
char fldBGObjCheckBackSide(appResrcUnit *pRes, _VmathVector3 *pPos);
s64 fldBGObjAddGmkCameraUid(gfdTask *result, s16 a1);
s32 fldBGObjHasGmkCameraUid(gfdTask *pTask, u16 uid);
s32 fldBGObjCheckSetFlag(gfdTask *a0);
void *fldBGObjRecordFind(u32 group, u16 kind, u32 id, u32 *pCount);
s64 fldBGObjSetSoundPause(gfdTask *a1, char a2);
void fldBGObjSetupSound(fldBGObjSound *pSound, appResrcUnit *pUnit, s32 bank, s32 soundId, s32 slot);
s64 fldBGObjMeshUpdateColor(gfdMesh *a0, fldBGObjMeshColorParam *a1) HIDDEN;
gfdTask *fldBGObjUpdate_0(fldMainWork_t *a1, long double a2, long double a3);
long double fldBGObjGetSearchRatio_0(fldBGObjMainWorkView *a0, appResrcUnit *a1);
void fldBGObjCalcCameraView(s64 a1, s64 a2);
s64 gfdMatrix4Inverse_0(_VmathMatrix4 *a0, _VmathMatrix4 *a1);
void fldBGObjInsertSearchPath(fldMainWork_t *a0, fldBGObjSearchPathList *a1, fldBGObjIntVec3 *a2, fldBGObjIntVec3 *a3, s32 a4, f32 a5);
void fldBGObjUpdateSoundPos(fldBGObjSound *sound);
void fldBGObjUpdateSearchColor(gfdNode *a0, fldCollisHitPoint *a1, fldBGObjSearchArea *a2, u32 a3, long double a4);
s32 fldBGObjDoorOpenUpdate(gfdTask *id, long double deltaTime) HIDDEN;
void fldBGObjDoorOpenShutdown(gfdTask *id) HIDDEN;
s64 fldBGObjTBoxOpenUpdate(gfdTask *a1, long double q0_0) HIDDEN;
void fldBGObjTBoxOpenShutdown(gfdTask *id) HIDDEN;
void fldBGObjTBoxGiveItems(fldBGObjTBoxOpenWork *a0);
s64 setTBoxCutCamera(appResrcUnit *a0, u64 a1, long double a2);
s32 fldBGObjButtonPushUpdate(gfdTask *pTask, f32 deltaTime) HIDDEN;
void fldUnitRestoreUpdate(gfdTask *pTask) HIDDEN;
s64 fldMainSummonTask(gfdTask *a1, long double a2) HIDDEN;
void fldUnitRestoreFree(gfdTask *pTask) HIDDEN;
extern u16 fldBGObjDoorValueTable[4] HIDDEN;
extern u64 fldBGObjDoorSoundLabelsA[1] HIDDEN;
extern u64 fldBGObjDoorSoundLabelsB[1] HIDDEN;
#ifdef __cplusplus
}
#endif
