#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMisc.h"

struct fldEmyBaseGreeter_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(fldEmyBaseGreeter_tag, 80);
OFFSET_ASSERT(fldEmyBaseGreeter_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseGreeter_tag, pState, 72);

union fldEmyInfo_tag_0_u
{
    u8 b[784];
    s64 q[98];
};
SIZE_ASSERT(fldEmyInfo_tag_0_u, 784);
OFFSET_ASSERT(fldEmyInfo_tag_0_u, b, 0);
OFFSET_ASSERT(fldEmyInfo_tag_0_u, q, 0);

struct fldEmyInfo_tag
{
    fldEmyInfo_tag_0_u unit;
    void *hEPL;
    s16 flag;
    s16 encFlag;
    f32 encRange;
    u8 encType;
    u8 ptyNum;
    s16 ptyLv;
    u8 unk324[12];
    _VmathVector3 move;
    f32 moveSpeed;
    u8 unk344[4];
    u8 fsm[48];
    void *pActWork;
    _VmathVector3 initPos;
    _VmathQuat initRot;
    void *pLayout;
    void *pPrev;
    void *pNext;
    u8 unk3b8[8];
};
SIZE_ASSERT(fldEmyInfo_tag, 960);
OFFSET_ASSERT(fldEmyInfo_tag, unit, 0);
OFFSET_ASSERT(fldEmyInfo_tag, hEPL, 784);
OFFSET_ASSERT(fldEmyInfo_tag, flag, 792);
OFFSET_ASSERT(fldEmyInfo_tag, encFlag, 794);
OFFSET_ASSERT(fldEmyInfo_tag, encRange, 796);
OFFSET_ASSERT(fldEmyInfo_tag, encType, 800);
OFFSET_ASSERT(fldEmyInfo_tag, ptyNum, 801);
OFFSET_ASSERT(fldEmyInfo_tag, ptyLv, 802);
OFFSET_ASSERT(fldEmyInfo_tag, unk324, 804);
OFFSET_ASSERT(fldEmyInfo_tag, move, 816);
OFFSET_ASSERT(fldEmyInfo_tag, moveSpeed, 832);
OFFSET_ASSERT(fldEmyInfo_tag, unk344, 836);
OFFSET_ASSERT(fldEmyInfo_tag, fsm, 840);
OFFSET_ASSERT(fldEmyInfo_tag, pActWork, 888);
OFFSET_ASSERT(fldEmyInfo_tag, initPos, 896);
OFFSET_ASSERT(fldEmyInfo_tag, initRot, 912);
OFFSET_ASSERT(fldEmyInfo_tag, pLayout, 928);
OFFSET_ASSERT(fldEmyInfo_tag, pPrev, 936);
OFFSET_ASSERT(fldEmyInfo_tag, pNext, 944);
OFFSET_ASSERT(fldEmyInfo_tag, unk3b8, 952);

union fldEmyLayout_tag_C_u
{
    u8 b[12];
    s16 h[6];
};
SIZE_ASSERT(fldEmyLayout_tag_C_u, 12);
OFFSET_ASSERT(fldEmyLayout_tag_C_u, b, 0);
OFFSET_ASSERT(fldEmyLayout_tag_C_u, h, 0);

struct fldEmyLayout_tag
{
    s16 encNo;
    s16 flag;
    s16 type;
    s16 moveType;
    s16 mdlNo;
    u8 unka[2];
    fldEmyLayout_tag_C_u ctrlData;
    u8 unk18[8];
    s32 ctrlId;
    s32 unk24;
    u8 unk28[8];
    s32 subId;
    f32 unk34;
    s32 unk38;
};
SIZE_ASSERT(fldEmyLayout_tag, 60);
OFFSET_ASSERT(fldEmyLayout_tag, encNo, 0);
OFFSET_ASSERT(fldEmyLayout_tag, flag, 2);
OFFSET_ASSERT(fldEmyLayout_tag, type, 4);
OFFSET_ASSERT(fldEmyLayout_tag, moveType, 6);
OFFSET_ASSERT(fldEmyLayout_tag, mdlNo, 8);
OFFSET_ASSERT(fldEmyLayout_tag, unka, 10);
OFFSET_ASSERT(fldEmyLayout_tag, ctrlData, 12);
OFFSET_ASSERT(fldEmyLayout_tag, unk18, 24);
OFFSET_ASSERT(fldEmyLayout_tag, ctrlId, 32);
OFFSET_ASSERT(fldEmyLayout_tag, unk24, 36);
OFFSET_ASSERT(fldEmyLayout_tag, unk28, 40);
OFFSET_ASSERT(fldEmyLayout_tag, subId, 48);
OFFSET_ASSERT(fldEmyLayout_tag, unk34, 52);
OFFSET_ASSERT(fldEmyLayout_tag, unk38, 56);

struct fldEnemyActiveFlags_tag
{
    u8 unk0[4];
    u8 flags;
};
SIZE_ASSERT(fldEnemyActiveFlags_tag, 5);
OFFSET_ASSERT(fldEnemyActiveFlags_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyActiveFlags_tag, flags, 4);

struct fldEnemyAiParam_tag
{
    u8 unk0[8];
    s16 checkId;
};
SIZE_ASSERT(fldEnemyAiParam_tag, 10);
OFFSET_ASSERT(fldEnemyAiParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyAiParam_tag, checkId, 8);

struct fldEnemyAi_tag
{
    u8 unk0[1688];
    fldEnemyAiParam_tag *pParam;
};
SIZE_ASSERT(fldEnemyAi_tag, 1696);
OFFSET_ASSERT(fldEnemyAi_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyAi_tag, pParam, 1688);

struct fldEnemyBody_tag
{
    u8 unk0[1684];
    f32 scale;
};
SIZE_ASSERT(fldEnemyBody_tag, 1688);
OFFSET_ASSERT(fldEnemyBody_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyBody_tag, scale, 1684);

struct fldEnemyCheckEntry_tag
{
    u8 unk0[1533];
    u8 flags;
    u8 unk5fe[154];
    fldEnemyCheckParam_tag *pCheckParam;
};
SIZE_ASSERT(fldEnemyCheckEntry_tag, 1696);
OFFSET_ASSERT(fldEnemyCheckEntry_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyCheckEntry_tag, flags, 1533);
OFFSET_ASSERT(fldEnemyCheckEntry_tag, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyCheckEntry_tag, pCheckParam, 1688);

struct fldEnemyCheckParam_tag
{
    u8 unk0[8];
    s16 funcIndex;
};
SIZE_ASSERT(fldEnemyCheckParam_tag, 10);
OFFSET_ASSERT(fldEnemyCheckParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyCheckParam_tag, funcIndex, 8);

struct fldEnemyClearSlot_tag
{
    u8 unk0[1528];
    s32 infoId;
    u8 flags;
    u8 unk5fd[3];
};
SIZE_ASSERT(fldEnemyClearSlot_tag, 1536);
OFFSET_ASSERT(fldEnemyClearSlot_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyClearSlot_tag, infoId, 1528);
OFFSET_ASSERT(fldEnemyClearSlot_tag, flags, 1532);
OFFSET_ASSERT(fldEnemyClearSlot_tag, unk5fd, 1533);

struct fldEnemyClipPos_tag
{
    s32 posX;
    f32 posY;
    s32 posZ;
};
SIZE_ASSERT(fldEnemyClipPos_tag, 12);
OFFSET_ASSERT(fldEnemyClipPos_tag, posX, 0);
OFFSET_ASSERT(fldEnemyClipPos_tag, posY, 4);
OFFSET_ASSERT(fldEnemyClipPos_tag, posZ, 8);

struct fldEnemyCtrlParam_tag
{
    u8 unk0[8];
    s16 ctrlKind;
};
SIZE_ASSERT(fldEnemyCtrlParam_tag, 10);
OFFSET_ASSERT(fldEnemyCtrlParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyCtrlParam_tag, ctrlKind, 8);

struct fldEnemyCtrl_tag
{
    u8 unk0[1688];
    fldEnemyCtrlParam_tag *pCtrlParam;
};
SIZE_ASSERT(fldEnemyCtrl_tag, 1696);
OFFSET_ASSERT(fldEnemyCtrl_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyCtrl_tag, pCtrlParam, 1688);

struct fldEnemyDetectParam_tag
{
    u8 unk0[1496];
    fldMainWork_tag *pMainWork;
    u8 unk5e0[29];
    u8 flags;
    u8 unk5fe[154];
    fldEnemyDetectState_tag *pDetectState;
    u8 unk6a0[32];
    s32 colorCount;
    u8 unk6c4[4];
};
SIZE_ASSERT(fldEnemyDetectParam_tag, 1736);
OFFSET_ASSERT(fldEnemyDetectParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyDetectParam_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEnemyDetectParam_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyDetectParam_tag, flags, 1533);
OFFSET_ASSERT(fldEnemyDetectParam_tag, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyDetectParam_tag, pDetectState, 1688);
OFFSET_ASSERT(fldEnemyDetectParam_tag, unk6a0, 1696);
OFFSET_ASSERT(fldEnemyDetectParam_tag, colorCount, 1728);
OFFSET_ASSERT(fldEnemyDetectParam_tag, unk6c4, 1732);

struct fldEnemyDetectState_tag
{
    u8 unk0[4];
    u8 flags;
    u8 unk5[11];
    u8 lastState;
    u8 unk11[7];
};
SIZE_ASSERT(fldEnemyDetectState_tag, 24);
OFFSET_ASSERT(fldEnemyDetectState_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyDetectState_tag, flags, 4);
OFFSET_ASSERT(fldEnemyDetectState_tag, unk5, 5);
OFFSET_ASSERT(fldEnemyDetectState_tag, lastState, 16);
OFFSET_ASSERT(fldEnemyDetectState_tag, unk11, 17);

struct fldEnemyEnableUnit_tag
{
    u8 unk0[1532];
    u8 flags;
    u8 unk5fd[3];
};
SIZE_ASSERT(fldEnemyEnableUnit_tag, 1536);
OFFSET_ASSERT(fldEnemyEnableUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEnableUnit_tag, flags, 1532);
OFFSET_ASSERT(fldEnemyEnableUnit_tag, unk5fd, 1533);

struct fldEnemyEncountEvt_tag
{
    u8 unk0[4];
    u8 encountFlags;
};
SIZE_ASSERT(fldEnemyEncountEvt_tag, 5);
OFFSET_ASSERT(fldEnemyEncountEvt_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountEvt_tag, encountFlags, 4);

struct fldEnemyFieldEntry_tag
{
    u8 unk0[72];
    s64 pEnemy;
};
SIZE_ASSERT(fldEnemyFieldEntry_tag, 80);
OFFSET_ASSERT(fldEnemyFieldEntry_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyFieldEntry_tag, pEnemy, 72);

struct fldEnemyFlagUnit_tag
{
    u8 unk0[1533];
    u8 flags;
    u8 unk5fe[2];
};
SIZE_ASSERT(fldEnemyFlagUnit_tag, 1536);
OFFSET_ASSERT(fldEnemyFlagUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyFlagUnit_tag, flags, 1533);
OFFSET_ASSERT(fldEnemyFlagUnit_tag, unk5fe, 1534);

struct fldEnemyGroup_tag
{
    u8 unk0[72];
    s64 pViewArea;
};
SIZE_ASSERT(fldEnemyGroup_tag, 80);
OFFSET_ASSERT(fldEnemyGroup_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyGroup_tag, pViewArea, 72);

struct fldEnemyInfoBlock_tag
{
    s64 pResrc;
    u8 unk8[1520];
    s32 infoIndex;
    u8 unk5fc[24];
    s32 scale;
    u8 unk618[120];
    s32 slot;
    f32 rate;
    s64 pLayout;
    u8 unk6a0[16];
    s64 pColorParam;
    f32 alpha;
    f32 elapsed;
    s32 count;
    u8 unk6c4[10652];
    s64 unk3060;
};
SIZE_ASSERT(fldEnemyInfoBlock_tag, 12392);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, pResrc, 0);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, unk8, 8);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, infoIndex, 1528);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, unk5fc, 1532);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, scale, 1556);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, unk618, 1560);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, slot, 1680);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, rate, 1684);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, pLayout, 1688);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, unk6a0, 1696);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, pColorParam, 1712);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, alpha, 1720);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, elapsed, 1724);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, count, 1728);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, unk6c4, 1732);
OFFSET_ASSERT(fldEnemyInfoBlock_tag, unk3060, 12384);

struct fldEnemyLinkFlags_tag
{
    u8 unk0[4];
    u8 flags;
};
SIZE_ASSERT(fldEnemyLinkFlags_tag, 5);
OFFSET_ASSERT(fldEnemyLinkFlags_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyLinkFlags_tag, flags, 4);

struct fldEnemyNoEncount_tag
{
    u8 unk0[4];
    u8 encountFlags;
};
SIZE_ASSERT(fldEnemyNoEncount_tag, 5);
OFFSET_ASSERT(fldEnemyNoEncount_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyNoEncount_tag, encountFlags, 4);

struct fldEnemyNoticeBase_tag
{
    u8 unk0[1688];
    fldEnemyNoticeInfo_tag *pNotice;
};
SIZE_ASSERT(fldEnemyNoticeBase_tag, 1696);
OFFSET_ASSERT(fldEnemyNoticeBase_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyNoticeBase_tag, pNotice, 1688);

struct fldEnemyNoticeInfo_tag
{
    u8 unk0[4];
    u8 flags;
};
SIZE_ASSERT(fldEnemyNoticeInfo_tag, 5);
OFFSET_ASSERT(fldEnemyNoticeInfo_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyNoticeInfo_tag, flags, 4);

struct fldEnemyObj_tag
{
    u8 unk0[1532];
    s16 flags;
    u8 unk5fe[2];
};
SIZE_ASSERT(fldEnemyObj_tag, 1536);
OFFSET_ASSERT(fldEnemyObj_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyObj_tag, flags, 1532);
OFFSET_ASSERT(fldEnemyObj_tag, unk5fe, 1534);

struct fldEnemyObject_tag
{
    u8 unk0[1532];
    u8 flags;
    u8 unk5fd[107];
    s64 pSummon;
};
SIZE_ASSERT(fldEnemyObject_tag, 1648);
OFFSET_ASSERT(fldEnemyObject_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyObject_tag, flags, 1532);
OFFSET_ASSERT(fldEnemyObject_tag, unk5fd, 1533);
OFFSET_ASSERT(fldEnemyObject_tag, pSummon, 1640);

struct fldEnemyResrcHolder_tag
{
    s64 pResrc;
    u8 unk8[1512];
    s64 pItemArray;
};
SIZE_ASSERT(fldEnemyResrcHolder_tag, 1528);
OFFSET_ASSERT(fldEnemyResrcHolder_tag, pResrc, 0);
OFFSET_ASSERT(fldEnemyResrcHolder_tag, unk8, 8);
OFFSET_ASSERT(fldEnemyResrcHolder_tag, pItemArray, 1520);

struct fldEnemyResrc_tag
{
    appResrcUnit_tag *pNode;
    u8 unk8[56];
    appResrcUnit_tag *pMesh;
};
SIZE_ASSERT(fldEnemyResrc_tag, 72);
OFFSET_ASSERT(fldEnemyResrc_tag, pNode, 0);
OFFSET_ASSERT(fldEnemyResrc_tag, unk8, 8);
OFFSET_ASSERT(fldEnemyResrc_tag, pMesh, 64);

struct fldEnemySlot_tag
{
    u8 unk0[1532];
    s16 flags;
    u8 unk5fe[106];
    s64 pCtrl;
};
SIZE_ASSERT(fldEnemySlot_tag, 1648);
OFFSET_ASSERT(fldEnemySlot_tag, unk0, 0);
OFFSET_ASSERT(fldEnemySlot_tag, flags, 1532);
OFFSET_ASSERT(fldEnemySlot_tag, unk5fe, 1534);
OFFSET_ASSERT(fldEnemySlot_tag, pCtrl, 1640);

struct fldEnemySpawnPos_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
};
SIZE_ASSERT(fldEnemySpawnPos_tag, 12);
OFFSET_ASSERT(fldEnemySpawnPos_tag, posX, 0);
OFFSET_ASSERT(fldEnemySpawnPos_tag, posY, 4);
OFFSET_ASSERT(fldEnemySpawnPos_tag, posZ, 8);

struct fldEnemyStateFlags_tag
{
    u8 unk0[4];
    s16 flags;
};
SIZE_ASSERT(fldEnemyStateFlags_tag, 6);
OFFSET_ASSERT(fldEnemyStateFlags_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyStateFlags_tag, flags, 4);

struct fldEnemyStateOwner_tag
{
    u8 unk0[1688];
    s64 pState;
};
SIZE_ASSERT(fldEnemyStateOwner_tag, 1696);
OFFSET_ASSERT(fldEnemyStateOwner_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyStateOwner_tag, pState, 1688);

struct fldEnemySummon_ret_t
{
    fldEnemySummon_ret_t_0_t *pInner;
};
SIZE_ASSERT(fldEnemySummon_ret_t, 8);
OFFSET_ASSERT(fldEnemySummon_ret_t, pInner, 0);

struct fldEnemySummon_ret_t_0_t
{
    u8 unk0[8];
    s32 result;
};
SIZE_ASSERT(fldEnemySummon_ret_t_0_t, 12);
OFFSET_ASSERT(fldEnemySummon_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(fldEnemySummon_ret_t_0_t, result, 8);

struct fldEnemyViewFlags_tag
{
    u8 unk0[4];
    u8 flags;
};
SIZE_ASSERT(fldEnemyViewFlags_tag, 5);
OFFSET_ASSERT(fldEnemyViewFlags_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyViewFlags_tag, flags, 4);

struct fldEnemyWalk_tag
{
    u8 unk0[1640];
    fldEmyBase_tag *pEmyBase;
};
SIZE_ASSERT(fldEnemyWalk_tag, 1648);
OFFSET_ASSERT(fldEnemyWalk_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyWalk_tag, pEmyBase, 1640);

struct fldEnemy_tag
{
    u8 unk0[1532];
    u8 stateFlags;
    u8 unk5fd[107];
    s64 pSummonEvent;
    u8 unk670[40];
    s64 pStateBits;
};
SIZE_ASSERT(fldEnemy_tag, 1696);
OFFSET_ASSERT(fldEnemy_tag, unk0, 0);
OFFSET_ASSERT(fldEnemy_tag, stateFlags, 1532);
OFFSET_ASSERT(fldEnemy_tag, unk5fd, 1533);
OFFSET_ASSERT(fldEnemy_tag, pSummonEvent, 1640);
OFFSET_ASSERT(fldEnemy_tag, unk670, 1648);
OFFSET_ASSERT(fldEnemy_tag, pStateBits, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyVoiceStart(gfdTask_tag *a0);
s64 fldGreetingTaskUpdate(gfdTask_tag *a1);
s64 fldEnemyVoiceDestroy(gfdTask_tag *a0);
s64 fldEPLSetResource(gfdTask_tag *a0, appResrcUnit_tag *a1, u64 a2, u64 a3, u64 a4, u64 a5);
void fldEmyBaseGreetStop(fldEmyBaseGreeter_tag *a0, s64 a1);
bool fldEmyBaseGreetActive(fldEmyBaseGreeter_tag *a0, s64 a1);
void fldEmyBaseGreetEnd(fldEmyBaseGreeter_tag *a0, s64 a1);
s64 fldSupportMsgStop(gfdTask_tag *a1);
void fldEnemyInfoInit(fldEnemyInfoBlock_tag *a0, appResrcUnit_tag *pRes, fldEmyLayout_tag *pLayout, void *pData);
s64 fldEnemyFindKamenEyeNode(appResrcUnit_tag *a0);
void fldEnemyInfoRelease(fldEmyInfo_tag *pEmyInfo);
void fldEnemyResrcSetup(appResrcUnit_tag **resrc, appResrcUnit_tag *node, appResrcUnit_tag *mesh);
appResrcUnit_tag *fldEnemyResrcRelease(fldEnemyResrc_tag *a0);
void fldEnemyMoveUpdate(gfdTask_tag *id, long double deltaTime);
s64 fldEnemyCheckEnable(fldEnemyEnableUnit_tag *a0);
gfdTask_tag *fldEnemyUpdateAlertState(void *a0, f32 a1);
void fldEnemyAnimUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldEnemyUpdateDetect(gfdMesh_tag *a0, fldEnemyDetectParam_tag *a1);
s64 fldEnemySetAdditionalAnimWeight(gfdTask_tag *a0, f32 a1);
s64 searchEnemyTargetFromPos(gfdTask_tag *a1, char a1_);
void fldEnemySetMoveEnable(fldEmyInfo_tag *pEmyInfo, char flag);
s64 fldEnemySetWaitAll(gfdTask_tag *a1);
void fldEnemySetInOutState(fldEnemyObject_tag *a0, char a1);
s64 fldEnemyCheckSummon(fldEnemyEnableUnit_tag *a0);
void fldEnemyResetState(s64 a1);
void fldEnemySetInOut(fldEnemyObj_tag *a0, char a1);
void fldEnemySetOrnament(fldEnemyObj_tag *a0, char a1);
s64 fldEnemyCheckKillFlag(fldEnemyFlagUnit_tag *a0);
s64 fldEnemyHideNearSymbol(gfdTask_tag *a0);
s64 fldEnemyCheckSight(gfdTask_tag *a0);
s64 fldEnemyResetStateAll(gfdTask_tag *a0);
s64 fldEnemyCheckNoticeFlag(fldEnemyNoticeBase_tag *a0);
s64 fldEnemySetStateByFade(gfdTask_tag *a1);
s64 fldEnemyUpdateAll(gfdTask_tag *a1);
s64 fldEnemyUpdate(gfdTask_tag *a1);
char fldEnemyCheckNearSymbol(gfdTask_tag *id, _VmathVector3 *pPos);
char fldEnemyCheckFindRange(gfdTask_tag *id, _VmathVector3 *pPos);
s64 fldEnemyCheckCondition(fldEnemyCheckEntry_tag *a0);
bool fldEnemyCheckPosVisible(fldEnemyGroup_tag *a0, _VmathVector3 *a1);
void fldEnemySetNoticeState(fldEmyInfo_tag *pEmyInfo);
s64 fldEnemyCheckViewArea(fldEnemyGroup_tag *a0, s64 a1, _VmathVector3 *a2);
f32 fldEnemyGetInitPathRatio(fldEnmyPath_tag *pEnmyPath);
char fldEnemyCheckLayoutEnable(fldEmyLayout_tag *pEmyLayout);
void fldEnemySetLayoutEnable(fldEmyLayout_tag *pEmyLayout, char flag);
s64 fldEnemyCheckTypeBit(fldEmyLayout_tag *a1);
s64 fldEnemySetTypeBit(fldEmyLayout_tag *result, char a1);
s64 fldEnemyGetEvtEncountNo(fldEnemyEncountEvt_tag *a0);
s64 fldEnemySetEvtEncountNo(fldEmyLayout_tag *result, char a1);
s64 fldEnemyGetEncountNo(fldEnemyNoEncount_tag *a0);
s64 fldEnemySetEncountNo(fldEmyLayout_tag *result, char a1);
bool fldEnemyCheckSummonFlag(fldEnemyViewFlags_tag *a0);
s64 fldEnemySetTypeFlag(fldEmyLayout_tag *result, char a1);
bool fldEnemyCheckDungeonFlag(fldEmyLayout_tag *a1);
void fldEnemySetStateFlag(fldEnemyStateFlags_tag *a0, char a1);
bool fldEnemyCheckLinkFlag(fldEnemyLinkFlags_tag *a0);
s64 fldEnemySetProhibitFlag(fldEmyLayout_tag *result, char a1);
bool fldEnemyCheckActive(fldEnemyActiveFlags_tag *a0);
f32 fldEnemyGetBodyRadius(fldEnemyBody_tag *a0);
f32 fldEnemyGetScale(void);
f32 fldEnemyGetCollisRadius(fldEmyInfo_tag *pEmyInfo);
f32 fldEnemyGetCollisHeight(void);
void fldEnemySetColor(fldUnit_tag *a1, u32 *a1_);
bool fldEnemyCheckLockOnEnable(fldEmyInfo_tag *a1);
bool fldEnemyCheckWalk(fldEmyInfo_tag *a1);
bool fldEnemyCheckStateChase(fldEnemyStateOwner_tag *a0);
bool fldEnemyCheckStateSearch(fldEnemyStateOwner_tag *a0);
bool fldEnemyCheckVision(fldEnemyAi_tag *a0);
bool fldEnemyCheckStateIdle(fldEnemyStateOwner_tag *a0);
bool fldEnemyCheckStateActive(fldEnemyStateOwner_tag *a0);
bool fldEnemyCheckLinkState(fldEnemyStateOwner_tag *a0);
bool fldEnemyCheckStateHold(fldEnemyStateOwner_tag *a0);
s64 fldEnemySetPause(fldEnemyWalk_tag *a0, s64 a1);
s64 fldEnemyUpdateWait(fldEnemyWalk_tag *a0, f32 a1);
void fldEnemySetHoldFlag(fldEnemyObj_tag *a0, char a1);
bool fldEnemyCheckHoldFlag(fldEnemyObj_tag *a0);
void fldEnemySetGlance(fldEnemyObj_tag *a0, char a1);
void fldEnemyDispatchTable(fldEnemyStateOwner_tag *a0, char a1);
s64 fldEnemyTryRelease(fldEnemyWalk_tag *a0);
s64 fldEnemySetValue(fldEnemyWalk_tag *a0, f32 a1);
void fldEnemyDispatchData(fldEnemyCtrl_tag *a0, long double a1);
void fldEnemySetSummon(gfdTask_tag *id, fldEnemySlot_tag *a1);
s64 fldEnemyResetEncount(gfdTask_tag *a1, fldEmyLayout_tag *a1_);
void fldEnemySetSummonLife(fldEnemyObject_tag *a0, f32 a1);
void fldEnemyUpdateEvent(fldEnemy_tag *a0);
void fldEnemyReleaseResrc(fldEnemyResrcHolder_tag *a0);
void fldEnemySetMoveFlag(fldEnemyObj_tag *a0, char a1);
s64 fldEnemyGetRecordField(fldEnemyFieldEntry_tag *a0, u16 a1);
s64 fldEnemyStartAppear(gfdTask_tag *a1, s64 a1_);
s64 fldEnemySummonUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldEnemyStartLeave(gfdTask_tag *a1, s64 a1_);
s64 fldEnemyUpdateLeave(gfdTask_tag *a1, f32 a1_);
fldEnemySummon_ret_t *fldEnemySummon(gfdTask_tag *id, u16 ctrlType, u16 no);
bool fldEnemyIsAnyActive(gfdTask_tag *a1);
s64 fldEnemyLeaveSummon(gfdTask_tag *a1, s32 a1_, s32 a3);
s64 fldEnemyClearSummon(gfdTask_tag *a1, fldEnemyClearSlot_tag *a1_);
s64 fldEnemyReleaseSummonAll(gfdTask_tag *a1);
s64 fldLocalReleaseEnemies(gfdTask_tag *a1);
s64 fldEnemySummonClipped(gfdTask_tag *a0, fldEnemyClipPos_tag *a1, f32 a2);
s64 fldEnemySummonNearPos(gfdTask_tag *a0, _VmathVector3 *a1);
s64 fldEnemySummonAtPos(gfdTask_tag *a0, fldEnemySpawnPos_tag *a1);
s64 fldEnemyReleaseSummonByState(gfdTask_tag *a1);
s64 fldMainCheckEndState(fldMainCheckWaitTask_tag *a0);
s64 fldEmyBaseSummonUpdateFsm(s64 a1, long double a1_);
#ifdef __cplusplus
}
#endif
