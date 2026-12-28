#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x170F0.
typedef struct fldBacklogWork_tag
{
    u8 unk0[94440]; ///< 0x0
    s32 workNum; ///< 0x170E8
    u8 unk170ec[4]; ///< 0x170EC
} fldBacklogWork;
SIZE_ASSERT(fldBacklogWork, 94448);
OFFSET_ASSERT(fldBacklogWork, unk0, 0);
OFFSET_ASSERT(fldBacklogWork, workNum, 94440);
OFFSET_ASSERT(fldBacklogWork, unk170ec, 94444);

/// Size 0x130.
typedef struct fldEnemyEncountPanel_tag
{
    u8 unk0[56]; ///< 0x0
    s64 uid; ///< 0x38
    u8 unk40[184]; ///< 0x40
    s64 pParentTask; ///< 0xF8
    u8 unk100[40]; ///< 0x100
    s64 pUnit; ///< 0x128
} fldEnemyEncountPanel;
SIZE_ASSERT(fldEnemyEncountPanel, 304);
OFFSET_ASSERT(fldEnemyEncountPanel, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountPanel, uid, 56);
OFFSET_ASSERT(fldEnemyEncountPanel, unk40, 64);
OFFSET_ASSERT(fldEnemyEncountPanel, pParentTask, 248);
OFFSET_ASSERT(fldEnemyEncountPanel, unk100, 256);
OFFSET_ASSERT(fldEnemyEncountPanel, pUnit, 296);

/// Size 0x8.
typedef struct fldEnvParam_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    s16 sub; ///< 0x4
    s16 padding; ///< 0x6
} fldEnvParam_t;
SIZE_ASSERT(fldEnvParam_t, 8);
OFFSET_ASSERT(fldEnvParam_t, major, 0);
OFFSET_ASSERT(fldEnvParam_t, minor, 2);
OFFSET_ASSERT(fldEnvParam_t, sub, 4);
OFFSET_ASSERT(fldEnvParam_t, padding, 6);

/// Size 0x2A8.
typedef struct fldEventWork_tag
{
    u8 unk0[56]; ///< 0x0
    s64 unk38; ///< 0x38
    u8 unk40[184]; ///< 0x40
    s64 unkf8; ///< 0xF8
    s64 pTask; ///< 0x100
    u8 unk108[32]; ///< 0x108
    s64 unk128; ///< 0x128
    u8 unk130[176]; ///< 0x130
    s64 flags; ///< 0x1E0
    u8 unk1e8[112]; ///< 0x1E8
    u8 stateFlags; ///< 0x258
    u8 unk259[71]; ///< 0x259
    s64 pScriptManager; ///< 0x2A0
} fldEventWork;
SIZE_ASSERT(fldEventWork, 680);
OFFSET_ASSERT(fldEventWork, unk0, 0);
OFFSET_ASSERT(fldEventWork, unk38, 56);
OFFSET_ASSERT(fldEventWork, unk40, 64);
OFFSET_ASSERT(fldEventWork, unkf8, 248);
OFFSET_ASSERT(fldEventWork, pTask, 256);
OFFSET_ASSERT(fldEventWork, unk108, 264);
OFFSET_ASSERT(fldEventWork, unk128, 296);
OFFSET_ASSERT(fldEventWork, unk130, 304);
OFFSET_ASSERT(fldEventWork, flags, 480);
OFFSET_ASSERT(fldEventWork, unk1e8, 488);
OFFSET_ASSERT(fldEventWork, stateFlags, 600);
OFFSET_ASSERT(fldEventWork, unk259, 601);
OFFSET_ASSERT(fldEventWork, pScriptManager, 672);

/// Size 0x1C0.
typedef struct fldFadeSync_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pLink; ///< 0xC8
    u8 unkd0[40]; ///< 0xD0
    s64 pParent; ///< 0xF8
    u8 unk100[184]; ///< 0x100
    s64 pResult; ///< 0x1B8
} fldFadeSync;
SIZE_ASSERT(fldFadeSync, 448);
OFFSET_ASSERT(fldFadeSync, unk0, 0);
OFFSET_ASSERT(fldFadeSync, pLink, 200);
OFFSET_ASSERT(fldFadeSync, unkd0, 208);
OFFSET_ASSERT(fldFadeSync, pParent, 248);
OFFSET_ASSERT(fldFadeSync, unk100, 256);
OFFSET_ASSERT(fldFadeSync, pResult, 440);

/// Size 0x40.
typedef struct fldMainAnimEntry_tag
{
    s16 idHigh; ///< 0x0
    s16 idLow; ///< 0x2
    s16 animNo; ///< 0x4
    u8 flagBit; ///< 0x6
    u8 unk7[1]; ///< 0x7
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 cueIds[4]; ///< 0x20
    s16 mode; ///< 0x30
    u8 unk32[2]; ///< 0x32
    f32 startTime; ///< 0x34
    f32 endTime; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} fldMainAnimEntry;
SIZE_ASSERT(fldMainAnimEntry, 64);
OFFSET_ASSERT(fldMainAnimEntry, idHigh, 0);
OFFSET_ASSERT(fldMainAnimEntry, idLow, 2);
OFFSET_ASSERT(fldMainAnimEntry, animNo, 4);
OFFSET_ASSERT(fldMainAnimEntry, flagBit, 6);
OFFSET_ASSERT(fldMainAnimEntry, unk7, 7);
OFFSET_ASSERT(fldMainAnimEntry, posX, 8);
OFFSET_ASSERT(fldMainAnimEntry, posY, 12);
OFFSET_ASSERT(fldMainAnimEntry, posZ, 16);
OFFSET_ASSERT(fldMainAnimEntry, unk14, 20);
OFFSET_ASSERT(fldMainAnimEntry, cueIds, 32);
OFFSET_ASSERT(fldMainAnimEntry, mode, 48);
OFFSET_ASSERT(fldMainAnimEntry, unk32, 50);
OFFSET_ASSERT(fldMainAnimEntry, startTime, 52);
OFFSET_ASSERT(fldMainAnimEntry, endTime, 56);
OFFSET_ASSERT(fldMainAnimEntry, unk3c, 60);

/// Size 0x2A8.
typedef struct fldMainBGQuery_tag
{
    u8 unk0[508]; ///< 0x0
    s16 num; ///< 0x1FC
    u8 unk1fe[162]; ///< 0x1FE
    s64 pDngWork; ///< 0x2A0
} fldMainBGQuery;
SIZE_ASSERT(fldMainBGQuery, 680);
OFFSET_ASSERT(fldMainBGQuery, unk0, 0);
OFFSET_ASSERT(fldMainBGQuery, num, 508);
OFFSET_ASSERT(fldMainBGQuery, unk1fe, 510);
OFFSET_ASSERT(fldMainBGQuery, pDngWork, 672);

/// Size 0x50.
typedef struct fldMainBuffer_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pBuf; ///< 0x48
} fldMainBuffer;
SIZE_ASSERT(fldMainBuffer, 80);
OFFSET_ASSERT(fldMainBuffer, unk0, 0);
OFFSET_ASSERT(fldMainBuffer, pBuf, 72);

/// Size 0x50.
struct fldMainCreateCore_ret_t
{
    u8 unk0[72]; ///< 0x0
    s64 pTaskCore; ///< 0x48
};
SIZE_ASSERT(fldMainCreateCore_ret_t, 80);
OFFSET_ASSERT(fldMainCreateCore_ret_t, unk0, 0);
OFFSET_ASSERT(fldMainCreateCore_ret_t, pTaskCore, 72);

/// Size 0x8.
typedef struct fldMainEnvParam_tag
{
    u8 envMajor[2]; ///< 0x0
    s16 envMinor; ///< 0x2
    s16 envSub; ///< 0x4
    u8 unk6[2]; ///< 0x6
} fldMainEnvParam;
SIZE_ASSERT(fldMainEnvParam, 8);
OFFSET_ASSERT(fldMainEnvParam, envMajor, 0);
OFFSET_ASSERT(fldMainEnvParam, envMinor, 2);
OFFSET_ASSERT(fldMainEnvParam, envSub, 4);
OFFSET_ASSERT(fldMainEnvParam, unk6, 6);

/// Size 0xC.
typedef struct fldMainFadeKey_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    u8 unk4[6]; ///< 0x4
    s16 divIndex; ///< 0xA
} fldMainFadeKey;
SIZE_ASSERT(fldMainFadeKey, 12);
OFFSET_ASSERT(fldMainFadeKey, major, 0);
OFFSET_ASSERT(fldMainFadeKey, minor, 2);
OFFSET_ASSERT(fldMainFadeKey, unk4, 4);
OFFSET_ASSERT(fldMainFadeKey, divIndex, 10);

/// Size 0x170E8.
typedef struct fldMainFadeState_tag
{
    u8 unk0[94436]; ///< 0x0
    s16 fadeId; ///< 0x170E4
    s16 flags; ///< 0x170E6
} fldMainFadeState;
SIZE_ASSERT(fldMainFadeState, 94440);
OFFSET_ASSERT(fldMainFadeState, unk0, 0);
OFFSET_ASSERT(fldMainFadeState, fadeId, 94436);
OFFSET_ASSERT(fldMainFadeState, flags, 94438);

/// Size 0x100.
typedef struct fldMainFieldRef_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
} fldMainFieldRef;
SIZE_ASSERT(fldMainFieldRef, 256);
OFFSET_ASSERT(fldMainFieldRef, unk0, 0);
OFFSET_ASSERT(fldMainFieldRef, pTask, 248);

/// Size 0xC70.
typedef struct fldMainLookupSrc_tag
{
    s64 key; ///< 0x0
    u8 unk8[3176]; ///< 0x8
} fldMainLookupSrc;
SIZE_ASSERT(fldMainLookupSrc, 3184);
OFFSET_ASSERT(fldMainLookupSrc, key, 0);
OFFSET_ASSERT(fldMainLookupSrc, unk8, 8);

/// Size 0x38.
typedef struct fldMenuWork_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pResrcUnits; ///< 0x18
    s64 pPak; ///< 0x20
    s64 pData; ///< 0x28
    s32 status; ///< 0x30
    u8 unk34[4]; ///< 0x34
} fldMenuWork;
SIZE_ASSERT(fldMenuWork, 56);
OFFSET_ASSERT(fldMenuWork, unk0, 0);
OFFSET_ASSERT(fldMenuWork, pResrcUnits, 24);
OFFSET_ASSERT(fldMenuWork, pPak, 32);
OFFSET_ASSERT(fldMenuWork, pData, 40);
OFFSET_ASSERT(fldMenuWork, status, 48);
OFFSET_ASSERT(fldMenuWork, unk34, 52);

/// Size 0xC.
typedef struct fldNpcPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} fldNpcPos;
SIZE_ASSERT(fldNpcPos, 12);
OFFSET_ASSERT(fldNpcPos, posX, 0);
OFFSET_ASSERT(fldNpcPos, posY, 4);
OFFSET_ASSERT(fldNpcPos, posZ, 8);

/// Size 0x2A8.
typedef struct fldPauseWork_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pUnit; ///< 0xA0
    u8 unka8[80]; ///< 0xA8
    s64 pPcTask; ///< 0xF8
    u8 unk100[144]; ///< 0x100
    s64 pUnitTask; ///< 0x190
    u8 unk198[72]; ///< 0x198
    s64 muteFlags; ///< 0x1E0
    u8 unk1e8[112]; ///< 0x1E8
    s32 pauseMode; ///< 0x258
    u8 unk25c[68]; ///< 0x25C
    s64 pSndWork; ///< 0x2A0
} fldPauseWork;
SIZE_ASSERT(fldPauseWork, 680);
OFFSET_ASSERT(fldPauseWork, unk0, 0);
OFFSET_ASSERT(fldPauseWork, pUnit, 160);
OFFSET_ASSERT(fldPauseWork, unka8, 168);
OFFSET_ASSERT(fldPauseWork, pPcTask, 248);
OFFSET_ASSERT(fldPauseWork, unk100, 256);
OFFSET_ASSERT(fldPauseWork, pUnitTask, 400);
OFFSET_ASSERT(fldPauseWork, unk198, 408);
OFFSET_ASSERT(fldPauseWork, muteFlags, 480);
OFFSET_ASSERT(fldPauseWork, unk1e8, 488);
OFFSET_ASSERT(fldPauseWork, pauseMode, 600);
OFFSET_ASSERT(fldPauseWork, unk25c, 604);
OFFSET_ASSERT(fldPauseWork, pSndWork, 672);

/// Size 0x10.
typedef struct fldScriptFixItem_tag
{
    s16 itemId; ///< 0x0
    u8 itemNum; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s16 itemIdB; ///< 0x4
    u8 itemNumB; ///< 0x6
    u8 unk7[1]; ///< 0x7
    s16 itemIdC; ///< 0x8
    u8 itemNumC; ///< 0xA
    u8 unkb[1]; ///< 0xB
    s16 itemIdD; ///< 0xC
    u8 itemNumD; ///< 0xE
    u8 unkf[1]; ///< 0xF
} fldScriptFixItem;
SIZE_ASSERT(fldScriptFixItem, 16);
OFFSET_ASSERT(fldScriptFixItem, itemId, 0);
OFFSET_ASSERT(fldScriptFixItem, itemNum, 2);
OFFSET_ASSERT(fldScriptFixItem, unk3, 3);
OFFSET_ASSERT(fldScriptFixItem, itemIdB, 4);
OFFSET_ASSERT(fldScriptFixItem, itemNumB, 6);
OFFSET_ASSERT(fldScriptFixItem, unk7, 7);
OFFSET_ASSERT(fldScriptFixItem, itemIdC, 8);
OFFSET_ASSERT(fldScriptFixItem, itemNumC, 10);
OFFSET_ASSERT(fldScriptFixItem, unkb, 11);
OFFSET_ASSERT(fldScriptFixItem, itemIdD, 12);
OFFSET_ASSERT(fldScriptFixItem, itemNumD, 14);
OFFSET_ASSERT(fldScriptFixItem, unkf, 15);

/// Size 0x4.
struct sub_ADF2C0_ret_t
{
    u8 unk0[2]; ///< 0x0
    s16 unk2; ///< 0x2
};
SIZE_ASSERT(sub_ADF2C0_ret_t, 4);
OFFSET_ASSERT(sub_ADF2C0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_ADF2C0_ret_t, unk2, 2);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMainFadeOutRequest(s64 a1);
char *fldMainFadeSyncTaskStart(fldFadeSync *a0);
s64 fldLocalResumeAfterFade(gfdTask *a1) HIDDEN;
s64 fldMainRequestMapFade(fldMainFadeState *a0, fldMainParam_t *a1, fldMainFadeKey *a2);
void fldMainSyncToTopCheck(fldMainWork_t *pWork, bool bSync);
s64 fldMainSyncReadyCheck(s64 a1, s64 a2);
void fldMainSetMesMode(fldMainWork_t *a0, char a1);
void fldMainSetPause(fldPauseWork *a0, char a1);
void fldMenuSetLock(fldMenuWork *pWork, s64 lock);
void fldBacklogSetLock(fldBacklogWork *pWork, s64 lock);
void fldEventSkipCheck(fldEventWork *a0);
gfdTask *fldMainReleaseResources(gfdTask *result);
s32 fldLocalGetEncountRate(void);
gfdTask *fldEnemyEncountStartWarning(fldEnemyEncountPanel *a0);
s64 fldLocalPollEvent(gfdTask *a1) HIDDEN;
void fldMainBufferFree(fldMainBuffer *a0) HIDDEN;
void fldEmyBaseTimerAddSec(s32 a0, f32 a1);
void fldMainVisitRecord(s64 a1, s64 a2);
sub_ADF2C0_ret_t *fldMainGetVisit(s64 a1);
void fldMainCounterIncrement(void);
void fldLocalVisitStateTimeSet(s32 time);
s32 fldLocalGetATDngFloorStateFlags(s64 a1, s64 a2);
fldMainCreateCore_ret_t *fldMainCreateCore(gfdTask *a0, fldMainParam_t *a1);
char fldMainGetReadyFieldTask(void);
void fldMainSceneVisible(char visible);
gfdTask *fldMainSetNpcFrequency(f32 a0);
void fldMainFieldSetMode(bool bAttach);
s32 fldMainCheckScriptEnd(fldEventWork *a0);
void fldMainDetachPlayerScene(s64 a1);
void fldMainFieldRefresh(void);
bool fldMainFieldGetState(void);
char fldMainCheckTraestUse(void);
s32 fldMainCheckItemUse(u32 itemId);
s64 j_fldLocalGetMenuValue(void);
gfdTask *fldMainUpdateFieldState(void);
s64 j_fldLocalGetMenuValue_0(void);
gfdTask *fldMainFieldSaveCheck(u64 a0);
gfdTask *fldMainGetFieldStatus(void);
bool fldMainGetWorkResult(void);
gfdTask *fldMainSetWorkFlag(void);
gfdTask *fldMainSetWorkFlagBit(void);
void fldMainSetBattleSkipFlag(void);
void fldMainApplyBattleEndAlert(void);
s64 fldMainSceneUpdate(fldMainFieldRef *a0);
s64 fldMainSaveStateReset(void);
s32 fldMainIsBtlEndReady(void);
void fldMainReqPreLoad(void);
void fldMainEnvParamGet(fldEnvParam_t *pOut, u16 major, u16 minor, u8 div);
gfdTask *fldMainStartEnvTask(u64 a0, u64 a1, u64 a2, u64 a3);
s64 fldMainIntroFieldStart(void);
s64 fldMainEnsureResource(void);
void fldMainUpdateUnitState(void);
gfdTask *fldMainStayUpdate(s16 a1);
gfdTask *fldMainSetPlayerUnitFlag(void);
gfdTask *fldMainGetWorkSubTask(void);
s32 fldMainGetNpcTransform(fldNpcPos *pos, _VmathVector3 *a1);
s16 fldMainGetMajorID(void);
s16 fldMainGetMinorID(void);
char fldMainGetNowWeather(void);
s64 j_fldLocalGetWeather_0(void);
s64 j_fldLocalGetModeByte(void);
s32 fldMainGetDataFlag(void);
void fldMainSetDataFlag(u8 a0);
gfdTask *fldMainSetCameraLock(char a1);
void fldMainPanelSetEnable(char a1);
s64 fldMainGetEnvValue(void);
s32 fldMainPanelUpdate(void);
void fldMainPanelSetEnable_0(char bEnable);
s64 fldMainGetFadeType(s64 a1, s64 a2);
s32 fldMainCheckFieldTableEnable(s64 a1, s64 a2);
s64 j_fldLocalGetAlertValue_1(void);
gfdTask *fldMainStartResChg(void);
void fldMainGetEnvParam(fldEnvParam_t *pParam, u16 major, u16 minor);
s64 fldMainGetEnvParamNow(s64 a1, s64 a2, s64 a3, s64 a4);
s64 fldMainGetEnvParamDiv(fldMainEnvParam *a0, u16 a1, u16 a2, u8 a3, s16 a4, u8 a5);
void fldMainGetSphereNumber(u16 *pMajor, u16 *pMinor);
char fldMainCheckOutdoor(u16 major, u16 minor);
s64 fldMainCheckFieldTable(s32 x, s32 y);
s32 fldMainCheckSubTable16Enable(s64 a1, s64 a2);
bool fldMainDngMapIdCheck(u16 major, u16 minor);
s32 fldMainCheckPlaceIdRange(s64 a1);
bool fldMainIsAreaResId(s32 areaId);
s64 fldMainSearchSubTable18(s64 a1, s64 a2);
s64 fldMainSearchSubTable17(s64 a1, s64 a2);
s32 fldMainCheckIdPairRange(s64 a1, s64 a2);
s64 fldMainSetVecBuf(const void *src);
s64 j_fldLocalSetSavedValue(s64 a1);
gfdCamera *fldMainGetFieldCamera(appResrcUnit *pRes);
s64 fldMainSetAnimHitFlag(s32 id, bool on);
char fldMainCheckAnimHitFlag(u32 index);
s64 j_fldLocalCheckDungeonFlag_0(s64 a1);
s64 fldMainStoreGlobalBackup(void);
s64 fldMainClearGlobalBackup(void);
s64 fldMainCanPlayBgm(void);
void fldMainSetSearchMode(char a0);
f32 fldMainGetFieldTask(void);
gfdTask *fldMainGetSubTask(void);
s64 fldMainResrcSetFlag(appResrcUnit *a0, u64 a1);
s64 fldMainSetFixBgm(s64 a1);
s64 fldMainGetBgmNo(void);
void fldMainRequestFieldBgm(void);
s64 fldMainSetObjectVisible(u64 a0, appResrcUnit *a1);
fldMainAnimEntry *fldMainFindAnimEntry(appResrcUnit *a0, u64 a1, u64 a2);
u16 *fldMainFindLookupEntry(fldMainLookupSrc *src);
fldScriptFixItem *j_fldLocalGetFieldWork(void);
void fldMainPauseLoopSync(char a0);
s64 fldMainWaitResrcLoad(void) HIDDEN;
void fldMainSetFieldFlag(bool flag);
s32 fldMainSetFieldFlagChecked(bool flag);
gfdTask *fldMainMuteSound(void);
gfdTask *fldMainSndRestore(void);
void fldMainSetDngFilterFade(char a0);
f32 fldMainGetBattleRateA(void);
f32 fldMainGetBattleRateB(void);
gfdTask *fldMainBGObjSetup(void);
gfdTask *fldMainTakeFieldFlag(void);
void fldMainResrcVisibleSet(s64 visible);
u32 fldMainGetCategoryValue(s64 category);
u32 fldMainGetSlotValue(s64 unused, u32 slot);
s32 fldMainIsFlagOff(void);
s32 fldEditObjectGet_0(s64 a1, s64 a2);
void cldDateDrawDisp(s32 flag);
gfdTask *fldMainGetFieldWork(void);
s64 fldMainFieldStartDefault(void);
s64 fldMainBackupFieldLoad(void);
s32 fldMainLastCallEmptyCheck(void);
void fldMainUpdateFieldTask_0(s64 value);
s64 fldMainNpcResrcHintArrayGet(void);
gfdTask *fldMainFindSpecialTask(void);
gfdTask *fldMainFindEventTask(void);
datLocalWork *fldMainClearDefaultFlags(void);
void fldMainNoop_0(void);
void fldMainEmptyHook(void);
void fldMainPanelBegin(void);
void fldMainPanelEnd(void);
void fldMainStubInt(void);
void fldMainStub(void);
void fldMainCullingTimeBegin(void);
void fldLocalCullingNop(void);
s64 callFieldProcess(s64 a1);
gfdTask *exitFieldProcess(void);
s64 fldMainUpdateFieldTask(void) HIDDEN;
s64 checkFieldProcess(void);
s64 fldMainApplyFieldParam(fldMainParam_t *a0);
void *fldMainUpdate(gfdTask *id, long double deltaTime) HIDDEN;
s64 fldMainReturnZero(void) HIDDEN;
void fldMainShutdown(gfdTask *id) HIDDEN;
void setLoadStart(fldMainWork_t *pWork);
appResrcUnit *fldMainGetDngBGResrc(fldMainBGQuery *a0);
char npcCheckUnitCollision(ResrcFieldMng_t *pResFldMng, fldUnit_t *pUnit);
s64 j_gfdMemFree_12(s64 a1) HIDDEN;
extern u32 FLD_MAIN_CATEGORY_VALUES[4] HIDDEN;
extern u32 FLD_MAIN_SLOT_VALUES[3] HIDDEN;
extern const char *fldMainDataName HIDDEN;
extern const char *fldMainEmptyStrPtr HIDDEN;
extern s64(*fldMainBGMngCullingCallbackPtr)(appResrcUnit *) HIDDEN;
extern fldVisitWork_t fldVisitWork HIDDEN;
#ifdef __cplusplus
}
#endif
