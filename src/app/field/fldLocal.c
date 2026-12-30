#include "include_asm.h"
#include "app/field/fldLocal.h"
#include "app/data/datGlobal.h"
#include "app/calendar/calendar.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/sound/soundApp.h"
#include "app/field/fldMain.h"
#include "app/field/fldUnit.h"
#include "app/resource/appResrc_7.h"
#include "app/field/panel/fldPanel.h"
#include "app/field/fldUse.h"
#include "app/field/fldSound.h"
#include "app/field/fldCommon.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldRiskMeterCmn.h"
#include "app/field/fldScript.h"
#include "app/field/fldMisc.h"
#include "app/field/fldLocal_3.h"
#include "app/data/datGet.h"
#include "app/sound/soundManager.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldLocal_2.h"
#include "app/field/fldATDng.h"
#include "app/resource/appResrc_8.h"
#include "app/field/fldCamera.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/field/appResrc.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/field/fldLocalRange.h"
#include "app/field/fldEnemyEmy.h"
#include "app/camp/cmpMisc.h"
#include "app/field/fldMap.h"
#include "app/field/fldHit.h"
#include "app/field/fldResource.h"

INCLUDE_ASM(fldLocalTaskFreeWork);
INCLUDE_ASM(fclNameEntryInitWork);
INCLUDE_ASM(fclNameEntryUpdateWork);
s32 fldMainIsKeyFreeBootDone(void)
{
    gfdTask *pTask;

    pTask = gfdTaskFindByName("key free event boot");
    return !pTask || *(u32 *)pTask->workData > 1;
}

INCLUDE_ASM(fclNameEntryFreeWork);
INCLUDE_ASM(fldLocalInitATDng);
INCLUDE_ASM(fldLocalCheckParamBit0);
INCLUDE_ASM(fldLocalCheckParamBit1);
INCLUDE_ASM(fldLocalCheckParamBit2);
INCLUDE_ASM(fldLocalLoadEventSound);
s32 fldLocalCheckEventSoundLoaded(void)
{
    if (fldLocalSndFileLoaded)
    {
        if (!chkSndMngReadFile(3))
        {
            return 0;
        }
        soundAppSetSelectorLabel(0, 3);
    }
    return 1;
}

void fldLocalSndFileFree(void)
{
    if (fldLocalSndFileLoaded) {
        freeSndMngReadFile(3);
        fldLocalSndFileLoaded = 0;
    }
}

#ifdef NON_MATCHING
// 3/24 words differ
bool fldLocalGetKfEvtInfo(u16 major, u16 minor, u8 division, s16 *pMajor, u8 *pMinor, u8 *pDivision)
{
    fldLocalKfEvtInfo *pInfo = fldLocalFindKfEvent(major, minor, division);

    if (pInfo) {
        *pMajor = pInfo->major;
        *pMinor = pInfo->minor;
        *pDivision = pInfo->division;
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 17/24 words differ
bool fldLocalGetKfEvtInfo(u16 major, u16 minor, u8 division, s16 *pMajor, u8 *pMinor, u8 *pDivision)
{
    fldLocalKfEvtInfo *pInfo = fldLocalFindKfEvent(major & 0xFFFF, minor & 0xFFFF, division & 0xFF);

    if (pInfo)
    {
        *pMajor = pInfo->major;
        *pMinor = pInfo->minor;
        *pDivision = pInfo->division;
        return true;
    }
    return false;
}

#else
INCLUDE_ASM(fldLocalGetKfEvtInfo);
#endif

#endif

INCLUDE_ASM(ikedaWipeTest2);
INCLUDE_ASM(fldLocalPakTaskFree);
INCLUDE_ASM(fldLocalCallField);
gfdTask *fldLocalGetFieldTask(void)
{
    gfdTask *pTask = fldLocalTask;
    gfdTask *pFound;
    s64 uid;

    if (pTask)
    {
        if (fldLocalState && pTask->uid == fldLocalState && gfdTaskExist(pTask) && gfdTaskGetState(pTask) != 3)
        {
            return fldLocalTask;
        }
        pFound = gfdTaskFindByUID(fldLocalState);
        if (pFound && fldLocalState && pFound->uid == fldLocalState && gfdTaskExist(pFound) && gfdTaskGetState(pFound) != 3)
        {
            pTask = pFound;
            fldLocalTask = pTask;
            uid = pTask->uid;
        }
        else
        {
            pTask = NULL;
            uid = 0;
            fldLocalTask = NULL;
        }
        fldLocalState = uid;
    }
    return pTask;
}

gfdTask *fldLocalFieldTaskGetOrCreate(fldMainParam_t *pParam)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL) {
        fldMainCreateCore_ret_t *pCore = fldMainCreateCore(NULL, pParam);
        fldTaskWork *pWork = (fldTaskWork *)pCore->pTaskCore;
        gfdTask *pFieldTask = ((fldMainFieldWork *)pWork)->pResource;
        pWork->taskFlags |= 0x600000;
        return fldResourceReqLoad(pFieldTask, 0xFFFFFFFFFFFFFFULL);
    }
    return pTask;
}

#ifdef NON_MATCHING
// 8/32 words differ
void fldLocalFieldTaskKill(void)
{
    gfdTask *pTask;
    fldTaskWork *pWork;

    GetFadeState();
    appResrcHoldListRemoveHeldAll();
    datFreeBackupSlots();
    datSetFlag(0x50000032, 0);
    pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        pWork = (fldTaskWork *)pTask->workData;
        if (!(fldLocalCheckTaskKillFlag((fldTaskWorkHead *)pWork) & 1))
        {
            pWork->taskFlags |= 0x80000;
            fldLocalListHandleRelease((fldResTaskList *)pWork);
            gfdTaskKill(pTask);
            fldLocalState = 0;
            fldLocalTask = NULL;
        }
    }
}

#else
#ifdef NON_MATCHING
// 8/32 words differ
void fldLocalFieldTaskKill(void)
{
    GetFadeState();
    appResrcHoldListRemoveHeldAll();
    datFreeBackupSlots();
    datSetFlag(0x50000032, 0);
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask) {
        fldTaskWork *pWork = (fldTaskWork *)pTask->workData;
        if (!(fldLocalCheckTaskKillFlag((fldTaskWorkHead *)pWork) & 1)) {
            pWork->taskFlags |= 0x80000;
            fldLocalListHandleRelease((fldResTaskList *)pWork);
            gfdTaskKill(pTask);
            fldLocalState = 0;
            fldLocalTask = NULL;
        }
    }
}

#else
#ifdef NON_MATCHING
// 8/32 words differ
void fldLocalFieldTaskKill(void)
{
    gfdTask *pTask;
    fldTaskWork *pWork;

    GetFadeState();
    appResrcHoldListRemoveHeldAll();
    datFreeBackupSlots();
    datSetFlag(0x50000032, 0);
    pTask = fldLocalGetFieldTask();
    if (pTask) {
        pWork = (fldTaskWork *)pTask->workData;
        if (!(fldLocalCheckTaskKillFlag((fldTaskWorkHead *)pWork) & 1)) {
            pWork->taskFlags |= 0x80000;
            fldLocalListHandleRelease((fldResTaskList *)pWork);
            gfdTaskKill(pTask);
            fldLocalState = 0;
            fldLocalTask = NULL;
        }
    }
}

#else
#ifdef NON_MATCHING
// 8/32 words differ
void fldLocalFieldTaskKill(void)
{
    gfdTask *pTask;
    fldTaskWork *pWork;

    GetFadeState();
    appResrcHoldListRemoveHeldAll();
    datFreeBackupSlots();
    datSetFlag(0x50000032, 0);
    pTask = fldLocalGetFieldTask();
    if (pTask) {
        pWork = (fldTaskWork *)pTask->workData;
        if (!(fldLocalCheckTaskKillFlag((fldTaskWorkHead *)pWork) & 1)) {
            pWork->taskFlags |= 0x80000;
            fldLocalListHandleRelease((fldResTaskList *)pWork);
            gfdTaskKill(pTask);
            fldLocalState = 0;
            fldLocalTask = NULL;
        }
    }
}
#else
INCLUDE_ASM(fldLocalFieldTaskKill);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldLocalTaskSet);
INCLUDE_ASM(fldLocalDataClear);
INCLUDE_ASM(fldLocalBgmNoSet);
char fldLocalCheckTaskRun(gfdTask *id, u64 uid)
{
    if (id && uid && id->uid == uid && (gfdTaskExist(id) & 1)) {
        if (gfdTaskGetState(id) != 3) {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM(fldLocalAnimHitFlagGet);
INCLUDE_ASM(fldLocalSetStartMode);
INCLUDE_ASM(fldLocalGetScriptTiming);
INCLUDE_ASM(fldLocalMainParamSet);
char fldLocalGetBattleResult(void)
{
    switch ((s8)fldLocalBattleResult) {
    case 1:
    case 4:
    case 5:
    case 7:
        return 1;
    case 2:
        return 2;
    case 3:
    case 6:
        return 3;
    default:
        return 0;
    }
}

INCLUDE_ASM(fldLocalSetBattleResult);
char fldLocalGetBtlEndFadeType(void)
{
    return fldLocalBtlEndFadeType - 1;
}

void fldLocalSetBtlEndFadeType(u8 type)
{
    fldLocalBtlEndFadeType = type;
}

INCLUDE_ASM(fldLocalGetBtlEndFadeFrame);
void fldLocalSetBtlEndFadeFrame(u8 frame)
{
    fldLocalBtlEndFadeFrame = frame;
}

bool fldLocalCheckBtlEndEnable(void)
{
    if (fldLocalStatus.flags & 2)
    {
        return 0;
    }
    return 1;
}


INCLUDE_ASM(fldLocalSetBtlEndEnable);
s64 fldLocalBgmPlayTimeGet(void)
{
    return fldLocalBgmPlayTime;
}

INCLUDE_ASM(fldLocalSetBGMPlayTime);
u16 fldLocalGetBGMNo(void)
{
    return fldLocalActiveSlot;
}

ResrcFieldMng_t *fldLocalGetFldMngRes(void)
{
    return (ResrcFieldMng_t *)fldLocalBGSetupArg;
}

INCLUDE_ASM(fldLocalSetBGSetupArg);
INCLUDE_ASM(fldLocalGetMainParam);
INCLUDE_ASM(fldLocalWorkSet);
INCLUDE_ASM(fldLocalGetBackupField);
INCLUDE_ASM(fldLocalSetBackupField);
INCLUDE_ASM(fldLocalClearStatusBuf);
INCLUDE_ASM(fldLocalSavePlayerStatus);
INCLUDE_ASM(fldLocalRestorePlayerHPSP);
void fldLocalResetStatusFlags(void)
{
    fldLocalStatus.flags = 0;
}


void fldLocalBackupStatusFlags(void)
{
    fldLocalStatus.fadeState = fldLocalStatus.flags;
}


void fldLocalSyncStatusMode(void)
{
    fldLocalStatus.flags = (fldLocalStatus.flags & ~0x30) | (((fldLocalStatus.fadeState >> 4) & 3) << 4);
}


bool fldLocalCheckSupportMsgEnable(void)
{
    if (fldLocalStatus.flags & 1) {
        return 0;
    }
    return 1;
}

#ifdef NON_MATCHING
// 6/8 words differ
void fldLocalSetSupportMsgEnable(char bEnable)
{
    fldLocalStatus.flags = (fldLocalStatus.flags & ~1) | ((bEnable & 1) == 0);
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void fldLocalSetSupportMsgEnable(char bEnable)
{
    fldLocalStatus.flags = (fldLocalStatus.flags & ~1) | ((bEnable & 1) == 0);
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void fldLocalSetSupportMsgEnable(char bEnable)
{
    fldLocalStatus.flags = (fldLocalStatus.flags & ~1) | ((bEnable & 1) == 0);
}

#else
#ifdef NON_MATCHING
// 5/8 words differ
void fldLocalSetSupportMsgEnable(char bEnable)
{
    fldLocalBtlEndFadeState *pState = &fldLocalStatus;
    u32 flags = pState->flags;
    pState->flags = (flags & ~1u) | ((bEnable & 1) == 0);
}

#else
#ifdef NON_MATCHING
// 5/8 words differ
void fldLocalSetSupportMsgEnable(char bEnable)
{
    u32 flags = fldLocalStatus.flags;
    fldLocalStatus.flags = (flags & ~1) | (~bEnable & 1);
}

#else
#ifdef NON_MATCHING
// 5/8 words differ
void fldLocalSetSupportMsgEnable(char bEnable)
{
    fldLocalStatus.flags = fldLocalStatus.flags & 0xFFFFFFFE | (bEnable & 1) == 0;
}

#else
#ifdef NON_MATCHING
// 5/8 words differ
void fldLocalSetSupportMsgEnable(char bEnable)
{
    fldLocalBtlEndFadeState *pStatus = &fldLocalStatus;
    u32 disabled = (bEnable & 1) == 0;

    pStatus->flags = (pStatus->flags & 0xFFFFFFFE) | disabled;
}
#else
INCLUDE_ASM(fldLocalSetSupportMsgEnable);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldLocalCheckStatusBit2);
INCLUDE_ASM(fldLocalSetStatusBit2);
INCLUDE_ASM(fldLocalGetStatusBit3);
void fldLocalSetPauseFlag(bool bPause)
{
    fldLocalStatus.flags = (fldLocalStatus.flags & ~8) | (bPause ? 8 : 0);
}


INCLUDE_ASM(fldLocalCheckDngFlag);
INCLUDE_ASM(fldLocalSetStatusBit4);
INCLUDE_ASM(fldLocalSetStatusBit5);
INCLUDE_ASM(fldLocalGetCameraFarMode);
INCLUDE_ASM(fldLocalSetCameraFarMode);
bool fldLocalCheckEncountFlag(void)
{
    return (fldLocalStatus.flags >> 7) & 1;
}

void fldLocalSetEncountFlag(bool bSet)
{
    fldLocalStatus.flags = (fldLocalStatus.flags & ~0x80) | (bSet ? 0x80 : 0);
}


fldSaveCallParam_t *fldLocalGetSaveCallParam(void)
{
    return &fldSaveCallParam;
}

fldSaveCallParam_t *fldLocalTempParamGet(void)
{
    return &fldSaveCallParamTemp;
}

INCLUDE_ASM(fldLocalGetWorkPtr);
fldVisitWork_t *fldLocalVisitStateGet(void)
{
    return &fldVisitWork;
}

#ifdef NON_MATCHING
// 15/16 words differ
void fldLocalSetScriptFlag(u32 no, char flag)
{
    u32 mask = 1 << no;
    u32 *pWord = (u32 *)&fldLocalState + 64 + ((no - 0xC000) >> 5);
    u32 value;

    if (flag & 1) {
        value = *pWord | mask;
    } else {
        value = *pWord & ~mask;
    }
    *pWord = value;
}

#else
#ifdef NON_MATCHING
// 18/28 words differ
void fldLocalSetScriptFlag(u32 no, char flag)
{
    u32 index = no - 0xC000;
    u32 mask = 1 << index;
    u32 *pWord = (u32 *)&fldLocalState + 64 + (index >> 5);

    if (flag & 1) {
        *pWord = *pWord | mask;
    } else {
        *pWord = *pWord & ~mask;
    }
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
void fldLocalSetScriptFlag(u32 no, char flag)
{
    u32 idx = no - 0xC000;
    u32 bit = 1 << idx;
    u32 *pWord = (u32 *)&fldLocalState + (idx >> 5) + 64;
    if (flag & 1) {
        *pWord = *pWord | bit;
    } else {
        *pWord = *pWord & ~bit;
    }
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
void fldLocalSetScriptFlag(u32 no, char flag)
{
    u32 bit = no - 49152;
    u32 mask = 1 << bit;
    u32 *pWord = (u32 *)&fldLocalState + (bit >> 5);

    if (flag & 1) {
        pWord[64] |= mask;
    } else {
        pWord[64] &= ~mask;
    }
}

#else
#ifdef NON_MATCHING
// 15/16 words differ
void fldLocalSetScriptFlag(u32 no, char bOn)
{
    u32 bit = no - 0xC000;
    u32 mask = 1 << bit;
    u32 *pFlags = (u32 *)&fldLocalState + (bit >> 5);

    if (!(bOn & 1)) {
        pFlags[64] &= ~mask;
        return;
    }
    pFlags[64] |= mask;
}
#else
INCLUDE_ASM(fldLocalSetScriptFlag);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 4/12 words differ
s32 fldLocalCheckLocalFlag(s32 flagId)
{
    u32 *pState = (u32 *)&fldLocalState;
    u32 idx = flagId - 0xC000;

    return (pState[(idx >> 5) + 64] >> idx) & 1;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
s32 fldLocalCheckLocalFlag(s32 flagId)
{
    u32 *pFlags = (u32 *)&fldLocalState + 64;
    s32 bit = flagId - 0xC000;
    u32 word = pFlags[(u32)bit >> 5];

    return (word >> bit) & 1;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
s32 fldLocalCheckLocalFlag(s32 flagId)
{
    s32 bit = flagId - 0xC000;
    u32 *pFlags = (u32 *)&fldLocalState + 64;
    u32 word = pFlags[(u32)bit >> 5];

    return (word >> bit) & 1;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
s32 fldLocalCheckLocalFlag(s32 flagId)
{
    u32 bit = flagId - 49152;
    u32 *pWord = (u32 *)&fldLocalState + (bit >> 5);

    return (pWord[64] >> bit) & 1;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
s32 fldLocalCheckLocalFlag(s32 flagId)
{
    u32 bit = flagId - 0xC000;
    u32 *pFlags = (u32 *)&fldLocalState + (bit >> 5);

    return (pFlags[64] >> bit) & 1;
}
#else
INCLUDE_ASM(fldLocalCheckLocalFlag);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldLocalClearTimer);
void fldLocalSetLocalCount(s32 flagId, s32 count)
{
    s32 *pState = (s32 *)&fldLocalState;

    *(pState + (u32)(flagId - 0xC000) + 16) = count;
}

s32 fldLocalGetLocalCount(s32 flagId)
{
    s32 *pState = (s32 *)&fldLocalState;

    return *(pState + (u32)(flagId - 0xC000) + 16);
}

INCLUDE_ASM(fldLocalClearStateTable);
INCLUDE_ASM(fldLocalResetHitFlag);
char fldLocalCheckAnimHitFlag(u32 no)
{
    s32 *pState = (s32 *)&fldLocalState;

    return (*(pState + (no >> 5) + 66) >> no) & 1;
}

void fldLocalClearAnimHitFlag(void)
{
    gfdDevMemSetZero(fldLocalAnimHitFlags, sizeof(fldLocalAnimHitFlags));
}

INCLUDE_ASM(fldLocalAddIconId);
INCLUDE_ASM(fldLocalRemoveIconId);
INCLUDE_ASM(fldLocalIsInIdTable);
INCLUDE_ASM(fldLocalClearIdTable);
INCLUDE_ASM(fldLocalGetIdList);
s32 fldLocalCheckDungeonFlag_0(s32 flagId)
{
    s32 *pState = (s32 *)&fldLocalState;

    return (*(pState + ((u32)flagId >> 5) + 255) >> flagId) & 1;
}

INCLUDE_ASM(fldLocalClearCounter);
INCLUDE_ASM(fldLocalGetBtlFlagA);
INCLUDE_ASM(fldLocalSetPreLoadMap);
INCLUDE_ASM(fldLocalGetBtlFlagB);
INCLUDE_ASM(fldLocalSetPreLoadEvt);
INCLUDE_ASM(fldLocalGetPreloadA);
INCLUDE_ASM(fldLocalSetPreLoadAtdng);
INCLUDE_ASM(fldLocalGetPreloadB);
INCLUDE_ASM(fldLocalSetPreLoadScript);
INCLUDE_ASM(fldLocalGetBtlFlagC);
INCLUDE_ASM(fldLocalSetPreLoadSub);
INCLUDE_ASM(fldLocalGetBtlFlagD);
INCLUDE_ASM(fldLocalSetPreLoadBattle);
void fldLocalSetCameraFlag(s32 flags)
{
    fldLocalCameraFlag = flags | 0x80;
}

void fldLocalResetDataFlag(void)
{
    fldLocalCameraFlag = 0;
}

s32 fldLocalGetOverrideValue(void)
{
    datLocalWork *pSave;

    pSave = datGlobalGetLocalSave();
    if (fldLocalCameraFlag) {
        return fldLocalCameraFlag & 0x7F;
    }
    return pSave->status;
}

datLocalWork *fldLocalSetOverrideValue(u8 value)
{
    datLocalWork *pWork = datGlobalGetLocalSave();
    if (fldLocalCameraFlag)
    {
        fldLocalCameraFlag = value | 0x80;
    }
    else
    {
        pWork->status = value;
    }
    return pWork;
}

s32 fldLocalGetGlobalMode(void)
{
    return datGlobalGetLocalSave()->subMode;
}

datLocalWork *fldLocalSetGlobalMode(u8 mode)
{
    datLocalWork *pWork = datGlobalGetLocalSave();

    pWork->subMode = mode;
    return pWork;
}

INCLUDE_ASM(fldLocalGetModeByte);
void fldLocalSetSaveCounter(u8 counter)
{
    fldLocalSaveCounter = counter;
}

INCLUDE_ASM(fldLocalGetFlag);
void fldLocalSetUpdateMode(u8 mode)
{
    fldLocalUpdateMode = mode;
}

INCLUDE_ASM(fldLocalGetVecBuf);
INCLUDE_ASM(fldLocalSetFieldState);
INCLUDE_ASM(fldLocalGetSavedValue);
INCLUDE_ASM(fldLocalSetSavedValue);
INCLUDE_ASM(fldLocalGetMenuValue);
INCLUDE_ASM(fldLocalSetCheckResult);
INCLUDE_ASM(fldLocalSetResId);
INCLUDE_ASM(fldLocalSetDataPtr);
INCLUDE_ASM(fldLocalGetDataPtr);
INCLUDE_ASM(fldLocalGetFieldWork);
INCLUDE_ASM(fldLocalGetEnemyBlock);
INCLUDE_ASM(fldLocalClearWorkTable);
#ifdef NON_MATCHING
// 9/20 words differ
bool fldLocalCheckTaskExist(gfdTask *id, u64 uid)
{
    bool result = false;
    if (id && uid)
    {
        return id->uid == uid && (gfdTaskExist(id) & 1) != 0;
    }
    return result;
}

#else
bool fldLocalCheckTaskExist(gfdTask *id, u64 uid)
{
    bool bExist = false;

    if (id && uid) {
        if (id->uid == uid) {
            if (gfdTaskExist(id) & 1) {
                return true;
            }
        }
        return false;
    }
    return bExist;
}

#endif

INCLUDE_ASM(fldLocalGetStateWord);
INCLUDE_ASM(fldLocalGetFootStepType);
INCLUDE_ASM(fldLocalSetBGMNo);
INCLUDE_ASM(fldLocalGetFootStepSubType);
INCLUDE_ASM(fldLocalSetSubNo);
INCLUDE_ASM(fldLocalGetFootStepFlag);
INCLUDE_ASM(fldLocalSetParamWord);
INCLUDE_ASM(fldLocalCheckCld);
INCLUDE_ASM(fldLocalGetWeather);
char fldLocalGetNowWeather(void)
{
    s16 day = appResrcGetCalDay();
    u8 mode = appResrcGetMode();

    return cldGetWeather(day, mode);
}


u8 fldLocalGetWeather_0(void)
{
    s16 day = appResrcGetCalDay();
    u8 mode = appResrcGetMode();

    return cldGetTenki(day, mode);
}

INCLUDE_ASM(fldLocalCheckSpecialType);
s32 fldLocalCheckBGMTimeOver(void)
{
    s32 cntNo;

    if (datGetFlag(0x50000016)) {
        cntNo = 135;
    } else {
        cntNo = 131;
    }
    return datGlobalGetValue(cntNo) > 89;
}

s32 fldLocalGetAlertValue_1(void)
{
    if (datGetFlag(0x50000016)) {
        return datGlobalGetValue(135);
    }
    return datGlobalGetValue(131);
}

INCLUDE_ASM(fldLocalUpdateAlertEff);
INCLUDE_ASM(fldLocalSetAlertColor);
#ifdef NON_MATCHING
// 15/36 words differ
gfdTask *fldLocalReleaseTasks(fldLocalTaskPair *pPair)
{
    gfdTask *pTask = (gfdTask *)pPair->pTask;
    s64 taskUid = pPair->taskUid;
    gfdTask *pResult;
    s64 resultUid;

    if (pTask != NULL && taskUid != 0)
    {
        if (pTask->uid == taskUid && gfdTaskExist(pTask))
        {
            fldAlertEffEnd((gfdTask *)pPair->pTask);
        }
    }
    pResult = (gfdTask *)pPair->pResultTask;
    pPair->pTask = 0;
    pPair->taskUid = 0;
    if (pResult)
    {
        resultUid = pPair->resultTaskUid;
        if (resultUid)
        {
            if (pResult->uid == resultUid && gfdTaskExist(pResult))
            {
                return (gfdTask *)fldLocalFlagPositionUpdate(pPair->pResultTask, 0);
            }
        }
    }
    return pResult;
}

#else
#ifdef NON_MATCHING
// 26/36 words differ
gfdTask *fldLocalReleaseTasks(fldLocalTaskPair *arg)
{
    gfdTask *pTask = (gfdTask *)arg->pTask;
    if (pTask && arg->taskUid && pTask->uid == arg->taskUid && gfdTaskExist(pTask)) {
        fldAlertEffEnd((gfdTask *)arg->pTask);
    }
    gfdTask *pResult = (gfdTask *)arg->pResultTask;
    arg->pTask = 0;
    arg->taskUid = 0;
    if (pResult && arg->resultTaskUid && pResult->uid == arg->resultTaskUid && gfdTaskExist(pResult)) {
        return (gfdTask *)fldLocalFlagPositionUpdate(arg->pResultTask, 0);
    }
    return pResult;
}

#else
#ifdef NON_MATCHING
// 15/36 words differ
gfdTask *fldLocalReleaseTasks(fldLocalTaskPair *pPair)
{
    gfdTask *pTask = (gfdTask *)pPair->pTask;
    s64 uid = pPair->taskUid;
    gfdTask *pResult;

    if (pTask && uid && pTask->uid == uid && gfdTaskExist(pTask)) {
        fldAlertEffEnd((gfdTask *)pPair->pTask);
    }
    pResult = (gfdTask *)pPair->pResultTask;
    pPair->pTask = 0;
    pPair->taskUid = 0;
    if (pResult && pPair->resultTaskUid && pResult->uid == pPair->resultTaskUid && gfdTaskExist(pResult)) {
        return (gfdTask *)fldLocalFlagPositionUpdate(pPair->pResultTask, 0);
    }
    return pResult;
}
#else
INCLUDE_ASM(fldLocalReleaseTasks);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 34/44 words differ
gfdTask *fldLocalReleaseFlagTasks(fldLocalTaskPair *arg, char set)
{
    gfdTask *pTask = (gfdTask *)arg->pTask;

    if (pTask && arg->taskUid && pTask->uid == arg->taskUid && gfdTaskExist(pTask))
    {
        fldSetSlotActive((fldSlotEntry *)arg->pTask, set & 1);
    }
    gfdTask *pResult = (gfdTask *)arg->pResultTask;

    if (pResult && arg->resultTaskUid && pResult->uid == arg->resultTaskUid && gfdTaskExist(pResult))
    {
        s64 pFlag = arg->pResultTask;
        bool bAlert = false;

        if (set & 1)
        {
            bAlert = fldLocalCheckAlertHighEnemy((fldLocalMapArea *)arg);
        }
        return fldLocalFlagPositionUpdate((gfdTask *)pFlag, bAlert);
    }
    return pResult;
}

#else
INCLUDE_ASM(fldLocalReleaseFlagTasks);
#endif

INCLUDE_ASM(fldLocalSetAlertValue);
INCLUDE_ASM(fldLocalSetAlertCounter);
s32 fldLocalSetPcState(s64 state)
{
    s32 result;
    gfdTask *pTask;

    result = cldAlertUpdate(state);
    if (result == 1) {
        pTask = fldLocalGetFieldTask();
        if (pTask) {
            fldPCStartSearchObject(pTask);
        }
    }
    return result;
}

INCLUDE_ASM(fldLocalGetAlertValue);
f32 fldLocalGetAlertRate(void)
{
    s32 counter = 131;
    if (datGetFlag(0x50000016))
    {
        counter = 135;
    }
    s32 value = datGlobalGetValue(counter);
    return fldCalcRateLinear(value, 0.0f, 100.0f);
}

#ifdef NON_MATCHING
// 25/40 words differ
s32 fldLocalGetEnemyLevel(void)
{
    s32 value;
    s32 id;
    s32 level;

    id = 131;
    if (datGetFlag(0x50000016) & 1)
    {
        id = 135;
    }
    value = datGlobalGetValue(id);
    level = 0;
    if (value >= 50)
    {
        if (value <= 59)
        {
            level = 1;
        }
        else if (value < 70)
        {
            level = 2;
        }
        else if (value < 80)
        {
            level = 3;
        }
        else if (value < 90)
        {
            level = 4;
        }
        else if (value <= 100)
        {
            level = 5;
        }
    }
    return level;
}

#else
#ifdef NON_MATCHING
// 25/40 words differ
s32 fldLocalGetEnemyLevel(void)
{
    s32 value = datGlobalGetValue(datGetFlag(0x50000016) ? 135 : 131);

    if (value < 50)
    {
        return 0;
    }
    if (value <= 59)
    {
        return 1;
    }
    if (value < 70)
    {
        return 2;
    }
    if (value < 80)
    {
        return 3;
    }
    if (value < 90)
    {
        return 4;
    }
    if (value > 100)
    {
        return 0;
    }
    return 5;
}

#else
#ifdef NON_MATCHING
// 25/40 words differ
s32 fldLocalGetEnemyLevel(void)
{
    s32 value = datGlobalGetValue(datGetFlag(0x50000016) ? 135 : 131);
    if (value < 50) {
        return 0;
    }
    if (value <= 59) {
        return 1;
    }
    if (value < 70) {
        return 2;
    }
    if (value < 80) {
        return 3;
    }
    if (value < 90) {
        return 4;
    }
    return value > 100 ? 0 : 5;
}

#else
INCLUDE_ASM(fldLocalGetEnemyLevel);
#endif

#endif

#endif

INCLUDE_ASM(fldLocalSetThiefUnits);
bool fldLocalCheckPlayerBadStatus(void)
{
    datUnit *pUnit = datGetPlayerUnit(1);
    return datCheckBadStatus(pUnit, 0x400000);
}

void fldLocalSetDungeonBlurVisible(fldMainWork_t *pWork, char flag)
{
    gfdTask *pTask;

    pTask = appResrcFieldGetDngFilterTaskID(*(appResrcUnit **)&pWork->resource.q[53]);
    if (pTask) {
        fldDngFilterSetEnable(pTask, flag & 1);
    }
}

INCLUDE_ASM(fldLocalSetDungeonBlurPower);
void fldLocalSetVisible(fldMainWork_t *pWork, char bVisible)
{
    fldLocalPanelHolder *pHolder = (fldLocalPanelHolder *)pWork;

    if (pHolder->pPanelTask)
    {
        fldPanelSetVisible(pHolder->pPanelTask, bVisible & 1);
    }
    if (pHolder->pUseContext)
    {
        fldUseContext *pContext = pHolder->pUseContext;

        fldUseContextSetHideFlag(pContext, false);
        fldUseContextSetVisible(pContext, bVisible & 1);
    }
}

void fldLocalSetPanelVisible(fldLocalPanelHolder *pHolder, char bVisible)
{
    if (pHolder->pPanelTask)
    {
        fldPanelSetVisibleImd(pHolder->pPanelTask, bVisible & 1);
    }
    if (pHolder->pUseContext)
    {
        fldUseContext *pContext = pHolder->pUseContext;

        fldUseContextSetHideFlag(pContext, false);
        fldUseContextSetVisible(pContext, bVisible & 1);
    }
}

INCLUDE_ASM(panelSetup);
INCLUDE_ASM(fldLocalSetSceneVisible);
#ifdef NON_MATCHING
// 15/32 words differ
appResrcUnit *appResrcFieldMngSetNpcFrequency(appResrcUnit *pUnit, f32 frequency)
{
    bool bMute = frequency == 0.0f;

    gfdSceneSetFrequency(gfdRenderGetState(0), frequency);
    pUnit->pObjList = (pUnit->pObjList & ~0x8000LL) | ((s64)bMute << 15);
    if (!fldLocalCheckChange((fldMainWork_t *)pUnit) && pUnit->update_func)
    {
        return fldSndGroupSetMute((appResrcUnit *)pUnit->update_func, (pUnit->pObjList & 0x8000) != 0);
    }
    return pUnit;
}

#else
INCLUDE_ASM(appResrcFieldMngSetNpcFrequency);
#endif

INCLUDE_ASM(fldMainFieldSetAttach);
INCLUDE_ASM(fldLocalCheckResrcFree);
f32 fldLocalGetRateMin(void)
{
    return -100.0f;
}

f32 fldLocalGetMapZoomLevel()
{
    return 0.0f;
}

s32 fldLocalGetDefaultCamPreset(fldLocalStateWork *pWork)
{
    if (fldLocalStatus.flags & 0x40) {
        return 9;
    }
    return pWork->state;
}

s32 fldLocalGetDefaultCamMode(fldMainWork_t *pWork)
{
    if (!(fldLocalStatus.flags & 0x40)) {
        return fldLocalGetCamMode((fldLocalCamModeWork *)pWork);
    }
    return 9;
}


#ifdef NON_MATCHING
// 30/40 words differ
void fldLocalStoreCameraBuf(fldMainWork_t *pWork)
{
    gfdTask *pCamera;
    s32 mode;
    s32 preset;
    s32 camMode = fldCameraModeGet(*(gfdTask **)&pWork->resource.q[1]);
    u8 flags = fldLocalStatus.flags;

    if (camMode != 4)
    {
        if (flags & 0x40)
        {
            pCamera = *(gfdTask **)&pWork->resource.q[1];
            mode = 9;
            preset = 9;
        }
        else
        {
            pCamera = *(gfdTask **)&pWork->resource.q[1];
            mode = ((fldLocalStateWork *)pWork)->state;
            preset = fldLocalGetCamMode((fldLocalCamModeWork *)pWork);
        }
    }
    else
    {
        pCamera = *(gfdTask **)&pWork->resource.q[1];
        mode = 4;
        if (flags & 0x40)
        {
            preset = 9;
        }
        else
        {
            preset = fldLocalGetCamMode((fldLocalCamModeWork *)pWork);
        }
    }
    fldCameraCalcBuf(pCamera, mode, preset, (fldCameraBuf_t *)pWork->cameraBuf);
}

#else
INCLUDE_ASM(fldLocalStoreCameraBuf);
#endif

void fldLocalLoadCameraBuf(fldMainWork_t *pWork)
{
    gfdTask *pCamera = *(gfdTask **)&pWork->resource.q[1];
    fldCameraSetRotate(pCamera, fldCameraGetNowPitchAngle(pCamera), pWork->cameraYaw);
}

INCLUDE_ASM(fldLocalSetCenterPos);
INCLUDE_ASM(fldLocalSetCenterView);
INCLUDE_ASM(fldLocalSetPartyPos);
INCLUDE_ASM(fldLocalSetPcPoseByDir);
INCLUDE_ASM(fldLocalSetPcPoseByIndex);
INCLUDE_ASM(fldLocalStorePoseBuf);
INCLUDE_ASM(fldLocalLoadPoseBuf);
INCLUDE_ASM(fldLocalGetEnemyLayout);
u16 fldLocalGetSymbolIndex(u16 symbolNo)
{
    u16 index;

    if ((u16)(symbolNo - 150) > 19)
    {
        return 0xFFFF;
    }
    switch (symbolNo - 150)
    {
    case 0:
        index = 0;
        break;
    case 1:
    case 2:
        index = 1;
        break;
    case 9:
        index = 7;
        break;
    case 10:
        index = 9;
        break;
    case 11:
        index = 8;
        break;
    case 12:
        index = 10;
        break;
    default:
        index = symbolNo - 151;
        break;
    }
    return index;
}

INCLUDE_ASM(fldLocalUpdateRange);
INCLUDE_ASM(fldLocalMakeATDngParam);
fldLocalInfo18 *fldLocalGetATDngPack(u32 atDngIndex, u16 buildID)
{
    fldLocal_B7FA00_ret_t *pTable = fldLocalGetATDngFloorTable(atDngIndex);
    return (fldLocalInfo18 *)&pTable->unk5[30 * buildID + 11];
}


INCLUDE_ASM(fldLocalCheckATDngFloorOpen);
INCLUDE_ASM(fldLocalInitState);
INCLUDE_ASM(fldLocalResetDungeon);
INCLUDE_ASM(fldLocalResetATDngBuf);
INCLUDE_ASM(fldLocalCheckDngTraverse);
INCLUDE_ASM(fldLocalGetDngRecordFlag);
INCLUDE_ASM(fldLocalSetupATDng);
#ifdef NON_MATCHING
// 1/16 words differ
char fldLocalCheckDungeonFlag(fldMainWork_t *pWork)
{
    u16 floor = pWork->resource.h[132];
    u16 packId = pWork->resource.h[131];
    u16 (*pFloors)[15] = (u16 (*)[15])fldLocalGetATDngFloorTable(packId);
    s32 flags = pFloors[floor + 1][0];

    return flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
char fldLocalCheckDungeonFlag(fldMainWork_t *pWork)
{
    u16 floor = pWork->resource.h[132];
    u16 packId = pWork->resource.h[131];
    fldLocal_B7FA00_ret_t *pTable = fldLocalGetATDngFloorTable(packId);
    u16 *pFlags = (u16 *)((u8 *)pTable + 30 * (floor + 1));

    return (s32)*pFlags & 1;
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
char fldLocalCheckDungeonFlag(fldMainWork_t *pWork)
{
    u16 floor = pWork->resource.h[132];
    u16 packId = pWork->resource.h[131];
    fldLocal_B7FA00_ret_t *pTable = fldLocalGetATDngFloorTable(packId);
    u16 flags = *(u16 *)&pTable->unk5[30 * floor + 25];

    return flags & 1;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
char fldLocalCheckDungeonFlag(fldMainWork_t *pWork)
{
    u16 floor = pWork->resource.h[132];
    fldLocal_B7FA00_ret_t *pTable = fldLocalGetATDngFloorTable((u16)pWork->resource.h[131]);

    return *(u16 *)&pTable[2].unk5[30 * floor + 1] & 1;
}
#else
INCLUDE_ASM(fldLocalCheckDungeonFlag);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldLocalRetryATDng);
INCLUDE_ASM(fldLocalResetDngState);
s32 fldLocalGetDngId(u32 index)
{
    return fldLocalDngIds[index];
}

void fldLocalNoop_0()
{
}

INCLUDE_ASM(fldLocalCheckATDungeon);
INCLUDE_ASM(fldLocalCheckATDngFloorBit3);
#ifdef NON_MATCHING
// 19/40 words differ
u16 fldCmnGetATDngPack(u32 dngId)
{
    fldLocal_B7FA00_ret_t *pTable = fldLocalGetATDngFloorTable(dngId);
    u32 floorCount = pTable->floorCount;
    u32 i = 0;
    u8 *pFloor;

    if (!floorCount) {
        return 0xFFFF;
    }
    pFloor = &pTable->unk5[25];
    while (!(*pFloor & 4)) {
        i++;
        pFloor += 30;
        if (i >= floorCount) {
            return floorCount - 1;
        }
    }
    return i;
}

#else
#ifdef NON_MATCHING
// 18/40 words differ
u16 fldCmnGetATDngPack(u32 dngId)
{
    fldLocal_B7FA00_ret_t *pTable = fldLocalGetATDngFloorTable(dngId);
    u32 count = pTable->floorCount;
    u32 i = 0;
    u8 *pFloor = &pTable[2].unk5[1];

    if (!count) {
        return 0xFFFF;
    }
    do {
        if (*pFloor & 4) {
            return i;
        }
        i++;
        pFloor += 30;
    } while (i < count);
    return count - 1;
}
#else
INCLUDE_ASM(fldCmnGetATDngPack);
#endif

#endif

#ifdef NON_MATCHING
// 2/20 words differ
bool fldLocalCheckATDngFloorActive(fldMainWorkFloor *pWork)
{
    return (fldLocalCheckATDungeon((fldLocalMainWorkView *)pWork) & 1) != 0 && fldLocalClampATDngFloorId((u16)pWork->floorId) != 0;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
bool fldLocalCheckATDngFloorActive(fldMainWorkFloor *pWork)
{
    bool bActive = false;

    if (fldLocalCheckATDungeon((fldLocalMainWorkView *)pWork) & 1) {
        bActive = fldLocalClampATDngFloorId((u16)pWork->floorId) != 0;
    }
    return bActive;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
bool fldLocalCheckATDngFloorActive(fldMainWorkFloor *pWork)
{
    bool bActive = false;

    if (fldLocalCheckATDungeon((fldLocalMainWorkView *)pWork) & 1) {
        bActive = fldLocalClampATDngFloorId(pWork->floorId) != 0;
    }
    return bActive;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
bool fldLocalCheckATDngFloorActive(fldMainWorkFloor *pWork)
{
    u16 floorId;

    if (!(fldLocalCheckATDungeon((fldLocalMainWorkView *)pWork) & 1))
    {
        return false;
    }
    floorId = fldLocalClampATDngFloorId(pWork->floorId);
    return floorId != 0;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
bool fldLocalCheckATDngFloorActive(fldMainWorkFloor *pWork)
{
    if (fldLocalCheckATDungeon((fldLocalMainWorkView *)pWork) & 1) {
        return fldLocalClampATDngFloorId((u16)pWork->floorId) != 0;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
bool fldLocalCheckATDngFloorActive(fldMainWorkFloor *pFloor)
{
    return fldLocalCheckATDungeon((fldLocalMainWorkView *)pFloor) && fldLocalClampATDngFloorId(pFloor->floorId) != 0;
}
#else
INCLUDE_ASM(fldLocalCheckATDngFloorActive);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldLocalCheckDngRecordFlags);
INCLUDE_ASM(fldLocalCheckDungeonEntryFlag);
INCLUDE_ASM(fldLocalCheckDungeonFirstFree);
INCLUDE_ASM(fldLocalGetATDngQuestNo);
INCLUDE_ASM(fldLocalCheckATDngFloorQuestDone);
INCLUDE_ASM(fldLocalSearchATDngQuestFloor);
INCLUDE_ASM(fldLocalSearchATDngQuestFloorNext);
INCLUDE_ASM(fldLocalSearchATDngNearQuestFloor);
INCLUDE_ASM(fldLocalSearchATDngQuestFloorFromTop);
INCLUDE_ASM(fldLocalSearchATDngQuestFloorFromPack10);
INCLUDE_ASM(fldLocalCheckATDngRangeUsed);
INCLUDE_ASM(fldLocalCheckATDngInRange);
INCLUDE_ASM(fldLocalCountATDngDoneQuest);
s32 fldLocalCheckATDngAreaDir(fldMainWork_t *pWork)
{
    appResrcUnit *pRes = fldLocalGetPosBGResrc(pWork, fldUnitGetRotation((fldUnit_t *)&pWork->emyInfo.b[144]));
    s32 no;

    if (pRes) {
        no = fldATDngCheckAreaChangePartsNo(pRes->resId & 0xFFF);
        return no ? (no == 1) : -1;
    }
    return 0;
}

INCLUDE_ASM(fldLocalCheckATDngQuestHit);
#ifdef NON_MATCHING
// 17/52 words differ
s32 fldLocalGetDngSubRouteParam_0(fldLocalMainWorkView *pWork)
{
    if (!(fldLocalCheckDngSubRoute((fldMainWork_t *)pWork) & 1)) {
        return 0;
    }
    u16 floor = pWork->floor;
    if (fldLocalGetATDngFloorTable((u16)pWork->packId)->unk5[30 * floor + 1 + 2 * 0] & 1) {
        return 0;
    }
    return fldLocalGetATDngPackInfo((u16)pWork->packId)->packNum;
}

#else
s32 fldLocalGetDngSubRouteParam_0(fldLocalMainWorkView *pWork)
{
    u16 floor;

    if (!(fldLocalCheckDngSubRoute((fldMainWork_t *)pWork) & 1)) {
        return 0;
    }
    floor = pWork->floor;
    if (fldLocalGetATDngFloorTable((u16)pWork->packId)->unk5[30 * floor + 25] & 1) {
        return 0;
    }
    return fldLocalGetATDngPackInfo((u16)pWork->packId)->packNum;
}

#endif

#ifdef NON_MATCHING
// 9/28 words differ
f32 fldLocalGetDngSubRouteTime(fldLocalMainWorkView *pWork)
{
    f32 time = 0.0f;
    u16 floor;

    if (fldLocalCheckDngSubRoute((fldMainWork_t *)pWork) & 1) {
        floor = pWork->floor;
        if (!(fldLocalGetATDngFloorTable((u16)pWork->packId)->unk5[30 * floor + 25] & 1)) {
            time = fldLocalGetATDngPackInfo((u16)pWork->packId)->packTime / 30.0f;
        }
    }
    return time;
}

#else
INCLUDE_ASM(fldLocalGetDngSubRouteTime);
#endif

INCLUDE_ASM(fldLocalAdjustPosToParts);
INCLUDE_ASM(fldLocalUpdateEntryOrder);
INCLUDE_ASM(fldLocalIsTBox);
INCLUDE_ASM(fldLocalCheckDngSubRouteBit);
INCLUDE_ASM(fldLocalCheckDngSubRouteEnter);
INCLUDE_ASM(fldLocalCheckHitKind);
s32 fldLocalCheckSearchModeEnable()
{
    return 0;
}

void fldLocalNoop(s32 unused)
{
}

f32 fldLocalGetScaleDefault()
{
    return 1.0f;
}

f32 fldLocalGetRateDefault()
{
    return 1.0f;
}

#ifdef NON_MATCHING
// 3/60 words differ
s32 fldLocalGetNearBGResrc(fldMainWork_t *pWork, void *pResBuf, _VmathVector3 *pPos)
{
    ResrcFieldMng_t *pMng = (ResrcFieldMng_t *)((fldLocalWork_t *)pWork)->pBGMap;
    if (((u64)pMng->typeTag >> 58) != 11) {
        pMng = NULL;
    }
    fldMap_t *pMap = (fldMap_t *)pMng->pBoxTable;
    if (pMap->flags & 0x10) {
        s32 count = 9;
        s64 i;
        s64 offset;
        if (pMap->cellNum < 1) {
            return 0;
        }
        i = 0;
        offset = 0;
        while (1) {
            ((appResrcUnit **)pResBuf)[i] = fldLocalGetIdxBGResrc(pWork, (fldLocalBGRef *)(pMap->headBuf + offset));
            if (i == 8) {
                break;
            }
            i++;
            offset += 16;
            if (i >= pMap->cellNum) {
                return (s32)i;
            }
        }
        return count;
    }
    f32 size = fldMapGetPartsSize(pMap);
    return fldLocalGetNearRangeBGResrc(pWork, (fldLocalNearRange *)pResBuf, pPos, (size * 0.3f) * 0.5f);
}

#else
INCLUDE_ASM(fldLocalGetNearBGResrc);
#endif

INCLUDE_ASM(fldLocalGetNearRangeBGResrc);
INCLUDE_ASM(fldLocalGetPosResrcList);
s32 fldLocalGetEventHit(fldLocalEventHitProbeWork *pWork)
{
    return pWork->probeNum;
}

s32 fldLocalGetEventHitTxtNo(fldLocalEventHitWork *pWork)
{
    return pWork->hitNum;
}

INCLUDE_ASM(fldLocalGetEventWork);
INCLUDE_ASM(fldLocalCheckStateHit);
INCLUDE_ASM(fldLocalCheckEventHit);
#ifdef NON_MATCHING
// 42/72 words differ
s32 fldLocalCheckPointObjHit(fldMainWork_t *a0, _VmathVector3 *a1, fldLocalIntPos *a2)
{
    fldMainWork_t *pWork = a0;
    _VmathVector3 *pVec = (_VmathVector3 *)a2;
    fldHitGimmickRayResult result;
    appResrcUnit *pUnit;
    _VmathVector3 pos;
    _VmathVector3 vec;
    ResrcFieldMng_t *pRes;

    if (fldLocalCheckEventHit(pWork, (fldLocalIntPos *)a1, &pVec->x) & 1) {
        return 1;
    }
    fldLocalWork_t *pLocal = (fldLocalWork_t *)pWork;
    if (pLocal->pBGMap != 0) {
        ResrcFieldMng_t *pMng = (ResrcFieldMng_t *)pLocal->pBGMap;
        pRes = ((u64)pMng->typeTag >> 58) == 11 ? pMng : NULL;
    } else {
        pRes = NULL;
    }
    pos.x = a1->x;
    pos.y = a1->y;
    pos.z = a1->z;
    vec.x = pVec->x;
    vec.y = pVec->y;
    vec.z = pVec->z;
    if ((fldHitGimmickRayCheck_point(pRes, &pos, &vec, 100.0f, &result) & 1) && appResrcAnimationGetNumber((appResrcUnit *)result.pRes, 0) && result.id == 1) {
        return 1;
    }
    pos.x = a1->x;
    pos.y = a1->y;
    pos.z = a1->z;
    vec.x = pVec->x;
    vec.y = pVec->y;
    vec.z = pVec->z;
    if (fldHitFindObjByPos((fldHitFieldResource *)pRes, &pos, &vec, 100.0f, &pUnit)) {
        return appResrcAnimationGetNumber(pUnit, 0) != 0;
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckPointObjHit);
#endif

INCLUDE_ASM(fldLocalCheckPointHit);
INCLUDE_ASM(fldLocalCheckPointBlocked);
bool fldLocalCheckPoint(fldLocalHitPointWork *work, _VmathVector3 *pos)
{
    return fldLocalCheckPointHit(work, pos, false);
}


bool fldLocalCheckPointFiltered(fldLocalHitPointWork *work, _VmathVector3 *pos)
{
    return fldLocalCheckPointHit(work, pos, true);
}


INCLUDE_ASM(fldLocalCheckSegmentBlocked);
INCLUDE_ASM(fldLocalCheckOKOnly);
void fldLocalSetOKOnly(fldMainWork_t *pWork, bool bEnable)
{
    s64 flags;

    flags = pWork->resource.q[29];
    if (bEnable) {
        if ((flags & 0x100) == 0) {
            pWork->resource.q[29] = flags | 0x100;
            fldCameraSetInputLockState(*(gfdTask **)&pWork->resource.q[1], true);
        }
    } else if ((flags & 0x100) != 0) {
        pWork->resource.q[29] = flags & ~0x100LL;
        fldCameraSetInputLockState(*(gfdTask **)&pWork->resource.q[1], false);
    }
}


INCLUDE_ASM(fldLocalCheckStateFlag);
INCLUDE_ASM(fldLocalSetMoveLock);
bool fldLocalCheckDngEffEnable(fldMainWork_t *pWork)
{
    bool bEnable = (pWork->resource.b[233] & 4) == 0;
    return bEnable;
}


void fldLocalSetDngEffEnable(fldLocalDngEffWork *pWork, bool bEnable)
{
    s64 flags = pWork->flags & ~0x400LL;

    if (!bEnable) {
        flags |= 0x400;
    }
    pWork->flags = flags;
}

u32 fldLocalGetCPosId(fldLocalCPosCursor *cursor)
{
    fldLocalArea *pArea = cursor->pAreas[cursor->idx];
    if ((u64)pArea->flags >> 58 != 12)
    {
        pArea = NULL;
    }
    u32 cell = ((pArea->cellX * 2) & 0xF0) + (pArea->cellY >> 3);
    u32 flag = ((u16)cursor->flags & 1) << 16;
    return (u16)cursor->num | flag | ((cell & 0x1FF) << 17) | 0x12000000;
}

bool fldLocalCheckCPosLoopEnd(fldLocalCPosRange *a0)
{
    s32 maxIdx = a0->maxIdx;

    return a0->minIdx <= maxIdx;
}

INCLUDE_ASM(fldLocalNextCPosLoop);
void fldLocalResetCPosLoop(fldLocalCPosStart *pStart)
{
    pStart->param = 0;
}

s32 fldLocalGetState(fldLocalStateWork *pWork)
{
    return pWork->state;
}

INCLUDE_ASM(fldLocalGetCamMode);
INCLUDE_ASM(fldLocalCheckHoldPhase);
INCLUDE_ASM(fldLocalUpdateCamera);
INCLUDE_ASM(fldLocalGetPhysicsSystem);
_VmathVector3 *fldLocalGetPCTranslation(fldMainWork_t *pWork)
{
    return fldUnitGetSavePosition((fldUnit_t *)&pWork->emyInfo.b[144]);
}

INCLUDE_ASM(fldLocalGetPCRotation);
INCLUDE_ASM(fldLocalGetPendingValue);
INCLUDE_ASM(fldLocalBGMngCullingCallback);
INCLUDE_ASM(fldLocalBGCullingCallback);
INCLUDE_ASM(fldLocalBGObjCullingCallback);
INCLUDE_ASM(fldLocalCheckDungeonCulling);
INCLUDE_ASM(fldLocalCheckFieldCulling);
INCLUDE_ASM(fldLocalCullingMeshSubmit);
#ifdef NON_MATCHING
// 13/28 words differ
_VmathVector3 *fldLocalPcUnitGet(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    fldMainWork_t *pWork;
    gfdTask *pCamera;
    u32 mode;
    bool bFree;

    if (!pTask) {
        return 0;
    }
    pWork = (fldMainWork_t *)pTask->workData;
    pCamera = *(gfdTask **)&pWork->resource.q[1];
    bFree = true;
    if (pCamera) {
        mode = fldCameraModeGet(pCamera);
        bFree = mode > 9 || !((1 << mode) & 0x230);
    }
    if (bFree) {
        return fldUnitGetSavePosition((fldUnit_t *)&pWork->emyInfo.b[144]);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 13/28 words differ
_VmathVector3 *fldLocalPcUnitGet(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    fldMainWork_t *pWork;
    gfdTask *pCamera;
    u32 mode;
    bool bBlocked;

    if (pTask) {
        pWork = (fldMainWork_t *)pTask->workData;
        pCamera = *(gfdTask **)&pWork->resource.q[1];
        bBlocked = false;
        if (pCamera) {
            mode = fldCameraModeGet(pCamera);
            bBlocked = mode <= 9 && ((1 << mode) & 0x230) != 0;
        }
        if (!bBlocked) {
            return fldUnitGetSavePosition((fldUnit_t *)&pWork->emyInfo.b[144]);
        }
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalPcUnitGet);
#endif

#endif

INCLUDE_ASM(fldLocalBGDataRelease);
INCLUDE_ASM(fldLocalInfoDataRelease);
void fldLocalPartyInfoReleaseSlot(fldMainWork_t *pWork, s32 index)
{
    fldLocalPartyInfoResRelease(pWork, index);
    fldPartyInfoRelease((fldPtyInfo_t *)&pWork->emyInfo.b[1664 * index + 4032]);
}


void fldLocalEnemyInfoRelease(fldMainWork_t *pWork, s32 index)
{
    fldEnemyInfoRelease((fldEmyInfo_t *)&pWork->emyInfo.q[224 * index + 2172]);
    fldEnemyUnitExt *pExt = *(fldEnemyUnitExt **)&pWork->resource.q[61 + index];
    if (pExt) {
        appResrcSymbolRemoveBulletSystem((appResrcUnit *)pExt);
        pExt->pParam = 0;
    }
}

INCLUDE_ASM(fldLocalCtrlDataRelease);
INCLUDE_ASM(fldLocalTaskEnd);
INCLUDE_ASM(fldLocalPurgeResrc);
void fldLocalPurgeAllyResrc(fldMainWork_t *pWork)
{
    fldResourceSyncRelease(*(gfdTask **)&pWork->resource.q[0], 0x420014);
}

INCLUDE_ASM(fldLocalReleaseResrcExcept);
#ifdef NON_MATCHING
// 12/32 words differ
void fldLocalReleaseResrc(fldMainWork_t *pWork)
{
    fldLocalInfoDataRelease(pWork);
    fldLocalCtrlDataRelease(pWork);
    fldLocalBGDataRelease(pWork);
    fldEnvCtrlRelease(*(gfdTask **)&pWork->resource.q[0]);
    fldMessageReset();
    fldResourceSyncRelease(*(gfdTask **)&pWork->resource.q[0], 0xFFFFFFFFFFFFFF);
    fldResourceClearCache(*(gfdTask **)&pWork->resource.q[0]);
    fldLocalState = 0;
    fldLocalTask = NULL;
    fldLocalTaskEnd(pWork);
    pWork->resource.q[29] &= 0xFFFFFFFFFFFFFDFD;
}

#else
#ifdef NON_MATCHING
// 12/32 words differ
void fldLocalReleaseResrc(fldMainWork_t *pWork)
{
    fldLocalInfoDataRelease(pWork);
    fldLocalCtrlDataRelease(pWork);
    fldLocalBGDataRelease(pWork);
    fldEnvCtrlRelease((gfdTask *)pWork->resource.q[0]);
    fldMessageReset();
    fldResourceSyncRelease((gfdTask *)pWork->resource.q[0], 0xFFFFFFFFFFFFFFULL);
    fldResourceClearCache((gfdTask *)pWork->resource.q[0]);
    fldLocalState = 0;
    fldLocalTask = NULL;
    fldLocalTaskEnd(pWork);
    pWork->resource.q[29] &= 0xFFFFFFFFFFFFFDFDLL;
}
#else
INCLUDE_ASM(fldLocalReleaseResrc);
#endif

#endif

INCLUDE_ASM(fldLocalPCInfoResSetup);
INCLUDE_ASM(fldLocalGetUseState);
INCLUDE_ASM(fldLocalCheckUnitHideCondition);
void fldLocalPCInfoSetup(fldMainWork_t *pWork)
{
    fldPCInfo_t *pPCInfo = (fldPCInfo_t *)&pWork->emyInfo.b[144];
    s32 animType = fldLocalGetUseState((s64)pWork);

    fldPCInfoInit(pPCInfo, (appResrcUnit *)fldLocalGetPCResrc(pWork), animType, pWork);
    fldLocalPCInfoResSetup(pWork);
}

INCLUDE_ASM(fldLocalPCInfoResRelease);
INCLUDE_ASM(fldLocalPartyInfoResSetup);
void fldLocalPartyInfoSetup(fldMainWork_t *pWork, s32 index)
{
    appResrcUnit *pRes = (appResrcUnit *)fldLocalGetResUnit(pWork, index);

    if (pRes) {
        fldPartyInfoInit((fldPtyInfo_t *)&pWork->emyInfo.b[1664 * index + 4032], pRes, index + 1, pWork);
        fldLocalPartyInfoResSetup(pWork, index);
    }
}

INCLUDE_ASM(fldLocalPartyInfoResRelease);
INCLUDE_ASM(fldLocalEnemyInfoSetup);
INCLUDE_ASM(fldLocalSetEnemyPos);
INCLUDE_ASM(fldLocalSetCarOnOff);
INCLUDE_ASM(fldLocalEngineSeStart);
INCLUDE_ASM(fldLocalReloadPC);
INCLUDE_ASM(fldLocalAnimHitUpdate);
INCLUDE_ASM(fldLocalSetEncountData);
INCLUDE_ASM(fldLocalGetBFieldBGID);
INCLUDE_ASM(fldLocalGetBFieldEnvID);
#ifdef NON_MATCHING
// 1/28 words differ
u32 fldLocalGetEnemyLayoutValue(u32 packNo)
{
    u8 *pTable = (u8 *)fldGetEnemyLayoutTable();
    u8 *pPack = &pTable[(u64)packNo * 204];
    u8 valueIndex = pPack[16];
    if (valueIndex == 0)
    {
        return fldLocalEncountDefault;
    }
    datLocalWork *pSave = datGlobalGetLocalSave();
    return (pSave->encountLevel[(valueIndex >> 3) & 1] >> (4 * (valueIndex & 7))) & 0xF;
}

#else
u32 fldLocalGetEnemyLayoutValue(u32 packNo)
{
    u8 valueIndex = fldGetEnemyLayoutTable()[packNo].valueIndex;

    if (valueIndex == 0) {
        return fldLocalEncountDefault;
    }
    u32 *pLevels = datGlobalGetLocalSave()->encountLevel;
    return (pLevels[(u64)(valueIndex >> 3) & 0x1F] >> (4 * (valueIndex & 7))) & 0xF;
}

#endif

s32 fldLocalGetEncountLevel(fldMainWork_t *pWork)
{
    u32 packNo = fldLocalGetEncountPackNo(pWork);
    u8 valueIndex = fldGetEnemyLayoutTable()[packNo].valueIndex;

    if (valueIndex == 0) {
        return fldLocalEncountDefault;
    }
    u32 *pLevels = datGlobalGetLocalSave()->encountLevel;
    return (pLevels[(u64)(valueIndex >> 3) & 0x1F] >> (4 * (valueIndex & 7))) & 0xF;
}

INCLUDE_ASM(fldLocalSetEncountLevel);
void fldLocalSetFadeDisable_0(fldLocalFadeDisableWork *pWork)
{
    pWork->fadeFlags |= 0x8000000;
}

void fldLocalSetFadeDisable(fldLocalFadeWork *pWork)
{
    pWork->fadeFlags |= 0x10000;
}

void fldLocalSetBGMDisable(fldLocalBGMWork *pWork)
{
    pWork->flags |= 0x20000;
}

void fldLocalClearEnterByWalkDisable(fldLocalWalkWork *pWork)
{
    pWork->flags &= ~0x100000000LL;
}

void fldLocalSetNpcReadResumeDisable(fldLocalFlagWork *pWork)
{
    pWork->flagBits |= 0x40000;
}

void fldLocalSetAnimHitImmediate(fldLocalAnimHitWork *pWork)
{
    pWork->flags |= 0x200000000;
}

void fldLocalSetEmyEncountCmdWait(fldTaskWork *pWork)
{
    pWork->taskFlags |= 8;
}

void fldLocalSetEmyEncountCmdStop(fldTaskWork *pWork)
{
    pWork->taskFlags |= 0x10;
}

void fldLocalSetCallEventSetup(fldLocalEventWork *pWork)
{
    pWork->eventFlags |= 0x1000000;
}

INCLUDE_ASM(fldLocalClearBattleResFlag);
s32 fldLocalCheckPaused(fldMainWorkView1E5 * a0)
{
    return (a0->flags >> 2) & 1;
}

INCLUDE_ASM(fldLocalSetPadLock);
void fldLocalStartResidentScript(fldMainWork_t *pWork, s32 index)
{
    fldRiskMeterCmnHeader *pHeader = fldRiskMeterGetCmnBlock();
    gfdTask *pTask = fldScriptStart(8, *((void **)(pHeader)), pHeader->scriptId, index);
    pWork->resource.q[6] = ((s64)(pTask));
    if (pTask)
    {
        pWork->bossScrUID = pTask->uid;
    }
}

char fldLocalCheckEndResidentScript(fldMainWork_t *pWork)
{
    gfdTask *pTask = *(gfdTask **)&pWork->resource.q[6];

    if (pTask == NULL || pWork->bossScrUID == 0)
    {
        return 1;
    }
    if (pTask->uid == pWork->bossScrUID && (gfdTaskExist(pTask) & 1) && gfdTaskGetState(pTask) != 3)
    {
        return 0;
    }
    pWork->resource.q[6] = 0;
    pWork->bossScrUID = 0;
    return 1;
}

void fldLocalStartCommonScript(fldMainWork_t *pWork, s32 index)
{
    void **pTable = *(void ***)&pWork->bgBit.q[67];
    void **pScript = (void **)pTable[1];
    gfdTask *pTask = fldScriptStart(8, pScript[0], ((u32 *)pScript)[2], index);
    *(gfdTask **)&pWork->resource.q[5] = pTask;
    if (pTask) {
        pWork->psModelUID = pTask->uid;
    }
}

char fldLocalCheckEndCommonScript(fldMainWork_t *pWork)
{
    gfdTask *pTask = *(gfdTask **)&pWork->resource.q[5];

    if (pTask == NULL || pWork->psModelUID == 0)
    {
        return 1;
    }
    if (pTask->uid == pWork->psModelUID && (gfdTaskExist(pTask) & 1) && gfdTaskGetState(pTask) != 3)
    {
        return 0;
    }
    pWork->resource.q[5] = 0;
    pWork->psModelUID = 0;
    return 1;
}

bool fldLocalIsCrsFadeEnded(fldMainWork_t *pWork)
{
    gfdTask *pTask = *(gfdTask **)&pWork->resource.q[4];

    return !pTask || pWork->crsFadeUID == 0 || pTask->uid != pWork->crsFadeUID || (gfdTaskExist(pTask) & 1) == 0 || gfdTaskGetState(pTask) == 3;
}

INCLUDE_ASM(fldLocalPushScrSkipTask);
INCLUDE_ASM(fldLocalPopScrSkipTask);
INCLUDE_ASM(fldLocalPopCmnScrStack);
s32 fldLocalIsScrSkip(fldLocalCmnScrWork *pWork)
{
    return pWork->count && pWork->busy != 0;
}

void fldLocalSetEncountSymbol(fldLocalSymbolWork *pWork)
{
    pWork->flags |= 0x1000;
}

INCLUDE_ASM(fldLocalGetPartyList);
INCLUDE_ASM(fldLocalCheckPartyChange);
#ifdef NON_MATCHING
// 16/56 words differ
s32 fldLocalChooseReporterPartner(fldLocalReporterWork *a0)
{
    u16 candidates[6];
    u16 partyList[4];
    u16 lastValue = fldTaskGetLastValue(a0->pTask);
    s32 partner;
    if (datGetFlag(805306647)) {
        partner = 9;
    } else if (datGetFlag(805306381)) {
        partner = 8;
    } else {
        partner = 3;
    }
    s32 count = fldLocalGetPartyList((fldMainParam_t *)&a0[1].unk0[224], partyList);
    s32 n = 0;
    if (count >= 1) {
        for (s32 i = 0; i < count; i++) {
            s32 id = partyList[i];
            if (id != partner && id != lastValue) {
                candidates[n++] = id;
            }
        }
    }
    candidates[n] = partner;
    return candidates[fldMiscGetRandom(n + 1)];
}

#else
INCLUDE_ASM(fldLocalChooseReporterPartner);
#endif

INCLUDE_ASM(fldLocalGetMemberList);
#ifdef NON_MATCHING
// 82/108 words differ
s32 fldLocalGetRandomMemberReporter(fldLocalMemberReporterWork *a0)
{
    u16 list[10];
    u16 members[10];
    u16 lastValue = fldTaskGetLastValue(a0->pTask);
    u16 count = cmpMiscBuildMemberList((cmpMiscMemberList *)list);
    gfdDevMemSetZero(members, 20);
    s32 result = count;
    if (count != 0) {
        s16 i = 0;
        do {
            s16 idx = i++;
            members[idx] = list[idx];
        } while (count > i);
        s64 j = 0;
        do {
            while (members[j] == 1 || members[j] == lastValue) {
                s64 last = result - 1LL;
                bool bEmpty = result < 1;
                result = (s32)last;
                members[j] = members[last];
                if (bEmpty) {
                    goto done;
                }
                j++;
                if (j >= last) {
                    goto done;
                }
            }
            j++;
        } while (j < result);
done:
        if (result != 0) {
            return members[fldMiscGetRandom(result)];
        }
    }
    return result;
}

#else
INCLUDE_ASM(fldLocalGetRandomMemberReporter);
#endif

INCLUDE_ASM(fldLocalRecoverPartyRate);
INCLUDE_ASM(fldLocalAddPartyHpSp);
#ifdef NON_MATCHING
// 93/148 words differ
s32 fldLocalGetCartalkMembers(u16 *pList)
{
    u16 list[10];
    u16 count = cmpMiscBuildMemberList((cmpMiscMemberList *)list);
    gfdDevMemSetZero(pList, 20);
    if (count == 0) {
        return 0;
    }
    s16 i = 0;
    do {
        s16 idx = i++;
        pList[idx] = list[idx];
    } while (count > i);
    s16 last = (s16)(count - 1);
    if (last >= 0) {
        u16 *pEntry = &pList[(u16)last];
        s16 pos = last;
        do {
            u64 id = *pEntry;
            if (id <= 10 && id - 5 <= 3 && !datGetFlag(fldLocalFlagIds[id])) {
                count--;
                if ((u16)(count - pos) != 0) {
                    gfdDevMemMove(pEntry, pEntry + 1, 2 * (u16)(count - pos));
                }
            }
            pos--;
            pEntry--;
        } while (pos >= 0);
    }
    return count;
}

#else
INCLUDE_ASM(fldLocalGetCartalkMembers);
#endif

INCLUDE_ASM(fldLocalSetPartyBadStatus);
INCLUDE_ASM(fldLocalReloadPartyUnits);
INCLUDE_ASM(fldLocalSetMouseMode);
INCLUDE_ASM(fldLocalGetRandomTopLevelPcId);
INCLUDE_ASM(fldLocalCheckDungeonSetup);
f32 fldLocalRefreshWeather(void)
{
    s16 calDay = appResrcGetCalDay();
    u8 mode = appResrcGetMode();
    u8 weather = cldGetTenki(calDay, mode);
    f32 result = 1.0f;

    if (weather == 12)
        result = 0.0f;
    if (weather == 8)
        result = 2.0f;
    return result;
}

INCLUDE_ASM(fldLocalUpdateRotateSound);
INCLUDE_ASM(fldLocalDestroyTask);
INCLUDE_ASM(fldLocalSetCarEngineSeEnable);
s64 j_cldGetSeason(s64 a1)
{
    return cldGetSeason(a1);
}

void fldLocalReqFieldBGM(fldMainWork_t *pWork)
{
    s32 bgmNo;

    bgmNo = fldSoundGetFieldBGMNo(pWork->resource.h[124], pWork->resource.h[125], pWork->resource.b[258]);
    fldSoundReqBGM(bgmNo);
}

INCLUDE_ASM(fldLocalEffectStart);
INCLUDE_ASM(fldLocalUpdateSoundPlayer);
INCLUDE_ASM(fldLocalSoundPlayerDestroy);
INCLUDE_ASM(fldLocalSetSndPause);
INCLUDE_ASM(fldLocalUpdateCameraAisac);
#ifdef NON_MATCHING
// 2/36 words differ
void fldLocalSetBrightAdditionalAnim(appResrcUnit *pRes, f32 weight, u32 a3)
{
    s32 number;

    if (pRes->stat & 1)
    {
        if (appResrcGetAdditionalAnimationCount(pRes))
        {
            number = appResrcAnimationGetNumber(pRes, 7);
            appResrcAnimationSetWeight(pRes, 7, weight);
            if (number != 0 && weight > 0.0f)
            {
                appResrcAdditionalAnimationSetTrack(pRes, 7, 0, 1, 0.0f, weight);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
void fldLocalSetBrightAdditionalAnim(appResrcUnit *pRes, f32 weight, u32 a3)
{
    if (pRes->stat & 1) {
        if (appResrcGetAdditionalAnimationCount(pRes)) {
            s32 number = appResrcAnimationGetNumber(pRes, 7);
            appResrcAnimationSetWeight(pRes, 7, weight);
            if (weight > 0.0f && number) {
                appResrcAdditionalAnimationSetTrack(pRes, 7, 0, 1, 0.0f, weight);
            }
        }
    }
}

#else
INCLUDE_ASM(fldLocalSetBrightAdditionalAnim);
#endif

#endif

INCLUDE_ASM(fldLocalClearBrightAdditionalAnim);
INCLUDE_ASM(fldLocalEplTransStart);
INCLUDE_ASM(fldLocalEplTransUpdate);
INCLUDE_ASM(fldLocalEplTransShutdown);
appResrcUnit *fldLocalSwapResrcUnit(fldLocalResrcSwapTask *pTask, fldLocalResrcHandle *pHandle)
{
    fldLocalResrcSlot *pSlot = pTask->slot;
    appResrcUnit *pOld = pSlot->resrc;
    if (pOld)
    {
        pOld = ((appResrcUnit *)(appResrcRemoveAsync(pOld)));
    }
    pSlot->resrc = ((appResrcUnit *)(pHandle));
    if (pHandle)
    {
        pHandle->refCount++;
    }
    return pOld;
}

INCLUDE_ASM(fldLocalCptCrossFadeStart);
void fldRequestFadeOut(s32 frames)
{
    RequestFadeOut(frames + 2, 10);
}
