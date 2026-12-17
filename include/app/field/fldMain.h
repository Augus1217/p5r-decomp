#pragma once

#include "types.h"
#include "forward.h"

struct fldBacklogWork_tag
{
    u8 unk0[94440];
    s32 workNum;
    u8 unk170ec[4];
};
SIZE_ASSERT(fldBacklogWork_tag, 94448);
OFFSET_ASSERT(fldBacklogWork_tag, unk0, 0);
OFFSET_ASSERT(fldBacklogWork_tag, workNum, 94440);
OFFSET_ASSERT(fldBacklogWork_tag, unk170ec, 94444);

struct fldEnemyEncountPanel_tag
{
    u8 unk0[56];
    s64 uid;
    u8 unk40[184];
    s64 pParentTask;
    u8 unk100[40];
    s64 pUnit;
};
SIZE_ASSERT(fldEnemyEncountPanel_tag, 304);
OFFSET_ASSERT(fldEnemyEncountPanel_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountPanel_tag, uid, 56);
OFFSET_ASSERT(fldEnemyEncountPanel_tag, unk40, 64);
OFFSET_ASSERT(fldEnemyEncountPanel_tag, pParentTask, 248);
OFFSET_ASSERT(fldEnemyEncountPanel_tag, unk100, 256);
OFFSET_ASSERT(fldEnemyEncountPanel_tag, pUnit, 296);

struct fldEnvParam_tag
{
    s16 major;
    s16 minor;
    s16 sub;
    s16 padding;
};
SIZE_ASSERT(fldEnvParam_tag, 8);
OFFSET_ASSERT(fldEnvParam_tag, major, 0);
OFFSET_ASSERT(fldEnvParam_tag, minor, 2);
OFFSET_ASSERT(fldEnvParam_tag, sub, 4);
OFFSET_ASSERT(fldEnvParam_tag, padding, 6);

struct fldEventWork_tag
{
    u8 unk0[56];
    s64 unk38;
    u8 unk40[184];
    s64 unkf8;
    s64 pTask;
    u8 unk108[32];
    s64 unk128;
    u8 unk130[176];
    s64 flags;
    u8 unk1e8[184];
    s64 pScriptManager;
};
SIZE_ASSERT(fldEventWork_tag, 680);
OFFSET_ASSERT(fldEventWork_tag, unk0, 0);
OFFSET_ASSERT(fldEventWork_tag, unk38, 56);
OFFSET_ASSERT(fldEventWork_tag, unk40, 64);
OFFSET_ASSERT(fldEventWork_tag, unkf8, 248);
OFFSET_ASSERT(fldEventWork_tag, pTask, 256);
OFFSET_ASSERT(fldEventWork_tag, unk108, 264);
OFFSET_ASSERT(fldEventWork_tag, unk128, 296);
OFFSET_ASSERT(fldEventWork_tag, unk130, 304);
OFFSET_ASSERT(fldEventWork_tag, flags, 480);
OFFSET_ASSERT(fldEventWork_tag, unk1e8, 488);
OFFSET_ASSERT(fldEventWork_tag, pScriptManager, 672);

struct fldFadeSync_tag
{
    u8 unk0[200];
    s64 pLink;
    u8 unkd0[40];
    s64 pParent;
    u8 unk100[184];
    s64 pResult;
};
SIZE_ASSERT(fldFadeSync_tag, 448);
OFFSET_ASSERT(fldFadeSync_tag, unk0, 0);
OFFSET_ASSERT(fldFadeSync_tag, pLink, 200);
OFFSET_ASSERT(fldFadeSync_tag, unkd0, 208);
OFFSET_ASSERT(fldFadeSync_tag, pParent, 248);
OFFSET_ASSERT(fldFadeSync_tag, unk100, 256);
OFFSET_ASSERT(fldFadeSync_tag, pResult, 440);

struct fldMainAnimEntry_tag
{
    u8 unk0[4];
    s16 animNo;
    u8 flagBit;
    u8 unk7[1];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk14[28];
    s16 mode;
    u8 unk32[2];
    f32 startTime;
    f32 endTime;
    u8 unk3c[4];
};
SIZE_ASSERT(fldMainAnimEntry_tag, 64);
OFFSET_ASSERT(fldMainAnimEntry_tag, unk0, 0);
OFFSET_ASSERT(fldMainAnimEntry_tag, animNo, 4);
OFFSET_ASSERT(fldMainAnimEntry_tag, flagBit, 6);
OFFSET_ASSERT(fldMainAnimEntry_tag, unk7, 7);
OFFSET_ASSERT(fldMainAnimEntry_tag, posX, 8);
OFFSET_ASSERT(fldMainAnimEntry_tag, posY, 12);
OFFSET_ASSERT(fldMainAnimEntry_tag, posZ, 16);
OFFSET_ASSERT(fldMainAnimEntry_tag, unk14, 20);
OFFSET_ASSERT(fldMainAnimEntry_tag, mode, 48);
OFFSET_ASSERT(fldMainAnimEntry_tag, unk32, 50);
OFFSET_ASSERT(fldMainAnimEntry_tag, startTime, 52);
OFFSET_ASSERT(fldMainAnimEntry_tag, endTime, 56);
OFFSET_ASSERT(fldMainAnimEntry_tag, unk3c, 60);

struct fldMainBGQuery_tag
{
    u8 unk0[508];
    s16 num;
    u8 unk1fe[162];
    s64 pDngWork;
};
SIZE_ASSERT(fldMainBGQuery_tag, 680);
OFFSET_ASSERT(fldMainBGQuery_tag, unk0, 0);
OFFSET_ASSERT(fldMainBGQuery_tag, num, 508);
OFFSET_ASSERT(fldMainBGQuery_tag, unk1fe, 510);
OFFSET_ASSERT(fldMainBGQuery_tag, pDngWork, 672);

struct fldMainBuffer_tag
{
    u8 unk0[72];
    s64 pBuf;
};
SIZE_ASSERT(fldMainBuffer_tag, 80);
OFFSET_ASSERT(fldMainBuffer_tag, unk0, 0);
OFFSET_ASSERT(fldMainBuffer_tag, pBuf, 72);

struct fldMainCreateCore_ret_t
{
    u8 unk0[72];
    s64 pTaskCore;
};
SIZE_ASSERT(fldMainCreateCore_ret_t, 80);
OFFSET_ASSERT(fldMainCreateCore_ret_t, unk0, 0);
OFFSET_ASSERT(fldMainCreateCore_ret_t, pTaskCore, 72);

struct fldMainEnvParam_tag
{
    u8 envMajor[2];
    s16 envMinor;
    s16 envSub;
    u8 unk6[2];
};
SIZE_ASSERT(fldMainEnvParam_tag, 8);
OFFSET_ASSERT(fldMainEnvParam_tag, envMajor, 0);
OFFSET_ASSERT(fldMainEnvParam_tag, envMinor, 2);
OFFSET_ASSERT(fldMainEnvParam_tag, envSub, 4);
OFFSET_ASSERT(fldMainEnvParam_tag, unk6, 6);

struct fldMainFadeKey_tag
{
    s16 major;
    s16 minor;
    u8 unk4[6];
    s16 divIndex;
};
SIZE_ASSERT(fldMainFadeKey_tag, 12);
OFFSET_ASSERT(fldMainFadeKey_tag, major, 0);
OFFSET_ASSERT(fldMainFadeKey_tag, minor, 2);
OFFSET_ASSERT(fldMainFadeKey_tag, unk4, 4);
OFFSET_ASSERT(fldMainFadeKey_tag, divIndex, 10);

struct fldMainFadeState_tag
{
    u8 unk0[94436];
    s16 fadeId;
    s16 flags;
};
SIZE_ASSERT(fldMainFadeState_tag, 94440);
OFFSET_ASSERT(fldMainFadeState_tag, unk0, 0);
OFFSET_ASSERT(fldMainFadeState_tag, fadeId, 94436);
OFFSET_ASSERT(fldMainFadeState_tag, flags, 94438);

struct fldMainFieldRef_tag
{
    u8 unk0[248];
    s64 pTask;
};
SIZE_ASSERT(fldMainFieldRef_tag, 256);
OFFSET_ASSERT(fldMainFieldRef_tag, unk0, 0);
OFFSET_ASSERT(fldMainFieldRef_tag, pTask, 248);

struct fldMainLookupSrc_tag
{
    s64 key;
    u8 unk8[3176];
};
SIZE_ASSERT(fldMainLookupSrc_tag, 3184);
OFFSET_ASSERT(fldMainLookupSrc_tag, key, 0);
OFFSET_ASSERT(fldMainLookupSrc_tag, unk8, 8);

struct fldMenuWork_tag
{
    u8 unk0[24];
    s64 pResrcUnits;
    s64 pPak;
    s64 pData;
    s32 status;
    u8 unk34[4];
};
SIZE_ASSERT(fldMenuWork_tag, 56);
OFFSET_ASSERT(fldMenuWork_tag, unk0, 0);
OFFSET_ASSERT(fldMenuWork_tag, pResrcUnits, 24);
OFFSET_ASSERT(fldMenuWork_tag, pPak, 32);
OFFSET_ASSERT(fldMenuWork_tag, pData, 40);
OFFSET_ASSERT(fldMenuWork_tag, status, 48);
OFFSET_ASSERT(fldMenuWork_tag, unk34, 52);

struct fldNpcPos_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
};
SIZE_ASSERT(fldNpcPos_tag, 12);
OFFSET_ASSERT(fldNpcPos_tag, posX, 0);
OFFSET_ASSERT(fldNpcPos_tag, posY, 4);
OFFSET_ASSERT(fldNpcPos_tag, posZ, 8);

struct fldPauseWork_tag
{
    u8 unk0[160];
    s64 pUnit;
    u8 unka8[80];
    s64 pPcTask;
    u8 unk100[144];
    s64 pUnitTask;
    u8 unk198[72];
    s64 muteFlags;
    u8 unk1e8[184];
    s64 pSndWork;
};
SIZE_ASSERT(fldPauseWork_tag, 680);
OFFSET_ASSERT(fldPauseWork_tag, unk0, 0);
OFFSET_ASSERT(fldPauseWork_tag, pUnit, 160);
OFFSET_ASSERT(fldPauseWork_tag, unka8, 168);
OFFSET_ASSERT(fldPauseWork_tag, pPcTask, 248);
OFFSET_ASSERT(fldPauseWork_tag, unk100, 256);
OFFSET_ASSERT(fldPauseWork_tag, pUnitTask, 400);
OFFSET_ASSERT(fldPauseWork_tag, unk198, 408);
OFFSET_ASSERT(fldPauseWork_tag, muteFlags, 480);
OFFSET_ASSERT(fldPauseWork_tag, unk1e8, 488);
OFFSET_ASSERT(fldPauseWork_tag, pSndWork, 672);

struct fldScriptFixItem_tag
{
    s16 itemId;
    u8 itemNum;
    u8 unk3[1];
    s16 itemIdB;
    u8 itemNumB;
    u8 unk7[1];
    s16 itemIdC;
    u8 itemNumC;
    u8 unkb[1];
    s16 itemIdD;
    u8 itemNumD;
    u8 unkf[1];
};
SIZE_ASSERT(fldScriptFixItem_tag, 16);
OFFSET_ASSERT(fldScriptFixItem_tag, itemId, 0);
OFFSET_ASSERT(fldScriptFixItem_tag, itemNum, 2);
OFFSET_ASSERT(fldScriptFixItem_tag, unk3, 3);
OFFSET_ASSERT(fldScriptFixItem_tag, itemIdB, 4);
OFFSET_ASSERT(fldScriptFixItem_tag, itemNumB, 6);
OFFSET_ASSERT(fldScriptFixItem_tag, unk7, 7);
OFFSET_ASSERT(fldScriptFixItem_tag, itemIdC, 8);
OFFSET_ASSERT(fldScriptFixItem_tag, itemNumC, 10);
OFFSET_ASSERT(fldScriptFixItem_tag, unkb, 11);
OFFSET_ASSERT(fldScriptFixItem_tag, itemIdD, 12);
OFFSET_ASSERT(fldScriptFixItem_tag, itemNumD, 14);
OFFSET_ASSERT(fldScriptFixItem_tag, unkf, 15);

struct sub_ADF2C0_ret_t
{
    u8 unk0[2];
    s16 unk2;
};
SIZE_ASSERT(sub_ADF2C0_ret_t, 4);
OFFSET_ASSERT(sub_ADF2C0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_ADF2C0_ret_t, unk2, 2);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMainFadeOutRequest(s64 a1);
char *fldMainFadeSyncTaskStart(fldFadeSync_tag *a0);
s64 fldLocalResumeAfterFade(gfdTask_tag *a1);
s64 fldMainRequestMapFade(fldMainFadeState_tag *a0, fldMainParam_tag *a1, fldMainFadeKey_tag *a2);
s64 fldMainSyncToTopCheck(s64 a1, s64 a1_);
s64 fldMainSyncReadyCheck(s64 a1, s64 a1_);
void fldMainSetMesMode(fldMainWork_tag *a0, char a1);
void fldMainSetPause(fldPauseWork_tag *a0, char a1);
void fldMenuSetLock(fldMenuWork_tag *pWork, s64 lock);
void fldBacklogSetLock(fldBacklogWork_tag *pWork, s64 lock);
void fldEventSkipCheck(fldEventWork_tag *a0);
gfdTask_tag *fldMainReleaseResources(gfdTask_tag *result);
s64 fldLocalGetEncountRate(void);
gfdTask_tag *fldEnemyEncountStartWarning(fldEnemyEncountPanel_tag *a0);
s64 fldLocalPollEvent(gfdTask_tag *a1);
void fldMainBufferFree(fldMainBuffer_tag *a0);
void fldEmyBaseTimerAddSec(s32 a0, f32 a1);
void fldMainVisitRecord(s64 a1, s64 a1_);
sub_ADF2C0_ret_t *fldMainGetVisit(s64 a1);
void fldMainCounterIncrement(void);
void fldLocalVisitStateTimeSet(s32 time);
s64 fldLocalGetATDngFloorStateFlags(s64 a1, s64 a1_);
fldMainCreateCore_ret_t *fldMainCreateCore(gfdTask_tag *a0, fldMainParam_tag *a1);
gfdTask_tag *fldMainGetReadyFieldTask(void);
void fldMainSceneVisible(char visible);
gfdTask_tag *fldMainSetNpcFrequency(f32 a0);
gfdTask_tag *fldMainFieldSetMode(u64 a0);
s64 fldMainCheckScriptEnd(fldEventWork_tag *a0);
void fldMainDetachPlayerScene(s64 a1);
void fldMainFieldRefresh(void);
gfdTask_tag *fldMainFieldGetState(void);
char fldMainCheckTraestUse(void);
s64 fldMainCheckItemUse(u32 itemId);
s64 j_fldLocalGetMenuValue(void);
gfdTask_tag *fldMainUpdateFieldState(void);
s64 j_fldLocalGetMenuValue_0(void);
gfdTask_tag *fldMainFieldSaveCheck(u64 a0);
gfdTask_tag *fldMainGetFieldStatus(void);
gfdTask_tag *fldMainGetWorkResult(u64 a0);
gfdTask_tag *fldMainSetWorkFlag(void);
gfdTask_tag *fldMainSetWorkFlagBit(void);
void fldMainSetBattleSkipFlag(void);
void fldMainApplyBattleEndAlert(void);
s64 fldMainSceneUpdate(fldMainFieldRef_tag *a0);
s64 fldMainSaveStateReset(void);
s64 fldMainIsBtlEndReady(void);
void fldMainReqPreLoad(void);
s64 fldMainEnvParamGet(s64 a1, s64 a1_, s64 a3, s64 a4);
gfdTask_tag *fldMainStartEnvTask(u64 a0, u64 a1, u64 a2, u64 a3);
s64 fldMainIntroFieldStart(void);
s64 fldMainEnsureResource(void);
void fldMainUpdateUnitState(void);
gfdTask_tag *fldMainStayUpdate(s16 a1);
gfdTask_tag *fldMainSetPlayerUnitFlag(void);
gfdTask_tag *fldMainGetWorkSubTask(void);
s64 fldMainGetNpcTransform(fldNpcPos_tag *pos, _VmathVector3 *a1);
s16 fldMainGetMajorID(void);
s16 fldMainGetMinorID(void);
char fldMainGetNowWeather(void);
s64 j_fldLocalGetWeather_0(void);
s64 j_fldLocalGetModeByte(void);
s64 fldMainGetDataFlag(void);
void fldMainSetDataFlag(u8 a0);
gfdTask_tag *fldMainSetCameraLock(char a1);
void fldMainPanelSetEnable(char a1);
s64 fldMainGetEnvValue(void);
s64 fldMainPanelUpdate(void);
gfdTask_tag *fldMainPanelSetEnable_0(char a1);
s64 fldMainGetFadeType(s64 a1, s64 a1_);
s64 fldMainCheckFieldTableEnable(s64 a1, s64 a1_);
s64 j_fldLocalGetAlertValue_1(void);
gfdTask_tag *fldMainStartResChg(void);
void fldMainGetEnvParam(fldEnvParam_tag *pParam, u16 major, u16 minor);
s64 fldMainGetEnvParamNow(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fldMainGetEnvParamDiv(fldMainEnvParam_tag *a0, u16 a1, u16 a2, u8 a3, s16 a4, u8 a5);
void fldMainGetSphereNumber(u16 *pMajor, u16 *pMinor);
char fldMainCheckOutdoor(u16 major, u16 minor);
s64 fldMainCheckFieldTable(s64 a1, s64 a1_);
s64 fldMainCheckSubTable16Enable(s64 a1, s64 a1_);
s64 fldMainDngMapIdCheck(s64 a1);
s64 fldMainCheckPlaceIdRange(s64 a1);
s64 fldMainIsAreaResId(s64 areaId);
s64 fldMainSearchSubTable18(s64 a1, s64 a1_);
s64 fldMainSearchSubTable17(s64 a1, s64 a1_);
s64 fldMainCheckIdPairRange(s64 a1, s64 a1_);
s64 fldMainSetVecBuf(const void *src);
s64 j_fldLocalSetSavedValue(s64 a1);
gfdCamera_tag *fldMainGetFieldCamera(appResrcUnit_tag *pRes);
s64 fldMainSetAnimHitFlag(s32 id, bool on);
char fldMainCheckAnimHitFlag(u32 index);
s64 j_fldLocalCheckDungeonFlag_0(s64 a1);
s64 fldMainStoreGlobalBackup(void);
s64 fldMainClearGlobalBackup(void);
s64 fldMainCanPlayBgm(void);
void fldMainSetSearchMode(char a0);
gfdTask_tag *fldMainGetFieldTask(void);
gfdTask_tag *fldMainGetSubTask(void);
s64 fldMainResrcSetFlag(appResrcUnit_tag *a0, u64 a1);
s64 fldMainSetFixBgm(s64 a1);
s64 fldMainGetBgmNo(void);
gfdTask_tag *fldMainRequestFieldBgm(u64 a0);
s64 fldMainSetObjectVisible(u64 a0, appResrcUnit_tag *a1);
fldMainAnimEntry_tag *fldMainFindAnimEntry(appResrcUnit_tag *a0, u64 a1, u64 a2);
u16 *fldMainFindLookupEntry(fldMainLookupSrc_tag *src);
fldScriptFixItem_tag *j_fldLocalGetFieldWork(void);
void fldMainPauseLoopSync(char a0);
s64 fldMainWaitResrcLoad(void);
void fldMainSetFieldFlag(bool flag);
s64 fldMainSetFieldFlagChecked(bool flag);
gfdTask_tag *fldMainMuteSound(u64 a0);
gfdTask_tag *fldMainSndRestore(u64 a0);
void fldMainSetDngFilterFade(char a0);
f32 fldMainGetBattleRateA(void);
f32 fldMainGetBattleRateB(void);
gfdTask_tag *fldMainBGObjSetup(void);
gfdTask_tag *fldMainTakeFieldFlag(void);
void fldMainResrcVisibleSet(s64 visible);
u32 fldMainGetCategoryValue(s64 category);
u32 fldMainGetSlotValue(s64 unused, u32 slot);
s64 fldMainIsFlagOff(void);
s64 fldEditObjectGet_0(s64 a1, s64 a1_);
void cldDateDrawDisp(s32 flag);
gfdTask_tag *fldMainGetFieldWork(void);
s64 fldMainFieldStartDefault(void);
s64 fldMainBackupFieldLoad(void);
s64 fldMainLastCallEmptyCheck(void);
void fldMainUpdateFieldTask_0(s64 value);
s64 fldMainNpcResrcHintArrayGet(void);
gfdTask_tag *fldMainFindSpecialTask(void);
gfdTask_tag *fldMainFindEventTask(void);
s64 fldMainClearDefaultFlags(void);
void fldMainNoop_0(void);
void fldMainEmptyHook(void);
void fldMainPanelBegin(void);
void fldMainPanelEnd(void);
s64 fldMainStubInt(void);
void fldMainStub(void);
void fldMainCullingTimeBegin(void);
s64 callFieldProcess(s64 a1);
gfdTask_tag *exitFieldProcess(void);
s64 fldMainUpdateFieldTask(void);
s64 checkFieldProcess(void);
s64 fldMainApplyFieldParam(fldMainParam_tag *a0);
void *fldMainUpdate(gfdTask_tag *id, long double deltaTime);
s64 fldMainReturnZero(void);
void fldMainShutdown(gfdTask_tag *id);
void setLoadStart(fldMainWork_tag *pWork);
appResrcUnit_tag *fldMainGetDngBGResrc(fldMainBGQuery_tag *a0);
char npcCheckUnitCollision(ResrcFieldMng_t *pResFldMng, fldUnit_tag *pUnit);
s64 j_gfdMemFree_12(s64 a1);
#ifdef __cplusplus
}
#endif
