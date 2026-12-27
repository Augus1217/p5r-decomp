#include "include_asm.h"
#include "app/facility/combine/fclCmbResult.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/shared/shdPersona.h"
#include "app/facility/combine/fclCmbRootHelp.h"
#include "app/facility/combine/fclCmbRootSprite.h"
#include "app/camp/cmpDrawMoney.h"
#include "app/data/datGlobal.h"
#include "app/facility/combine/fclCmb_4.h"
#include "app/facility/fclCombine.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/community/cmmCommunity.h"
#include "app/data/datPersona.h"

INCLUDE_ASM(fclCombineLowSpreadUpdate);
INCLUDE_ASM(fclCombineSearchListStableSortByRace);
INCLUDE_ASM(fclCombineSearchListMergeSortByRace);
INCLUDE_ASM(fclCombineSearchListMergeInPlaceByRace);
INCLUDE_ASM(fclCombineSearchListRotate);
INCLUDE_ASM(fclCombineSearchListStableSortByLevel);
INCLUDE_ASM(fclCombineSearchListMergeSortByLevel);
INCLUDE_ASM(fclCombineSearchListMergeInPlaceByLevel);
INCLUDE_ASM(fclCmbMainListCheckInput);
INCLUDE_ASM(fclCombineResultStartMessage);
INCLUDE_ASM(fclCombineResultSetSelectState);
INCLUDE_ASM(fclCmbRootDrawSpreadPersonaSlot);
#ifdef NON_MATCHING
// 66/80 words differ
void fclCombineResultInit(fclCombineResultDrawWork *pCombineResultDrawWork, fclPersonaWork_s *pPsResult, void **psList, s16 listNum)
{
    pCombineResultDrawWork->pDrawCell = 0;
    pCombineResultDrawWork->pDrawSprite = 0;
    pCombineResultDrawWork->pDrawTask = 0;
    gfdDevMemSet(&pCombineResultDrawWork->unk0[28], 0, 0x590);
    fclCmbMiscResetResult((fclCmbMiscEntries *)&pCombineResultDrawWork->skillList);
    s32 num = listNum;
    if (datPersonaCheckSkillFlag() & 1) {
        fclCmbMiscCreateSkillSuccessionList(&pCombineResultDrawWork->skillList, &pPsResult->Work, psList, num);
    }
    fclCmbMisc_ReleasePsSkillData(&pCombineResultDrawWork->psSkillData);
    fclCmbMisc_CreatePsSkillData(&pCombineResultDrawWork->psSkillData, &pPsResult->Work, psList, num);
    u8 *pDst = &pCombineResultDrawWork->unk0[324];
    for (s32 i = 0; i < num; i++) {
        gfdDevMemCopy(pDst, psList[i], 48);
        pDst += 48;
    }
    gfdDevMemCopy(&pCombineResultDrawWork->unk0[28], pPsResult, 148);
    s32 count = (s16)(listNum + 1);
    gfdDevMemCopy(&pCombineResultDrawWork->unk0[48 * listNum + 324], &pPsResult->Work, 48);
    pCombineResultDrawWork->listCount = listNum + 1;
    pCombineResultDrawWork->listCursor = count <= 6 ? listNum : 6;
    pCombineResultDrawWork->listScroll = count <= 7 ? 0 : listNum - 6;
}

#else
#ifdef NON_MATCHING
// 74/80 words differ
void fclCombineResultInit(fclCombineResultDrawWork *pCombineResultDrawWork, fclPersonaWork_s *pPsResult, void **psList, s16 listNum)
{
    s32 i;
    s16 count;
    u8 *pDst;

    pCombineResultDrawWork->pDrawCell = 0;
    pCombineResultDrawWork->pDrawSprite = 0;
    pCombineResultDrawWork->pDrawTask = 0;
    gfdDevMemSet(&pCombineResultDrawWork->unk0[28], 0, 0x590);
    fclCmbMiscResetResult((fclCmbMiscEntries *)&pCombineResultDrawWork->skillList);
    if (datPersonaCheckSkillFlag() & 1) {
        fclCmbMiscCreateSkillSuccessionList((fclSkillSuccessionList *)&pCombineResultDrawWork->skillList, &pPsResult->Work, psList, listNum);
    }
    fclCmbMisc_ReleasePsSkillData(&pCombineResultDrawWork->psSkillData);
    fclCmbMisc_CreatePsSkillData(&pCombineResultDrawWork->psSkillData, &pPsResult->Work, psList, listNum);
    pDst = &pCombineResultDrawWork->unk0[324];
    for (i = 0; i < listNum; i++) {
        gfdDevMemCopy(pDst, psList[i], 48);
        pDst += 48;
    }
    gfdDevMemCopy(&pCombineResultDrawWork->unk0[28], pPsResult, 148);
    count = listNum + 1;
    gfdDevMemCopy(&pCombineResultDrawWork->unk0[324 + 48 * listNum], &pPsResult->Work, 48);
    pCombineResultDrawWork->listCount = count;
    pCombineResultDrawWork->listCursor = count > 6 ? 6 : listNum;
    pCombineResultDrawWork->listScroll = count > 7 ? listNum - 6 : 0;
}

#else
INCLUDE_ASM(fclCombineResultInit);
#endif

#endif

void fclCombineResultSetCursorPos(fclCombineResultCursorWork *pCombineResultCursorWork, s32 posX, s32 posY)
{
    pCombineResultCursorWork->labelX = posX;
    pCombineResultCursorWork->labelY = posY;
}

INCLUDE_ASM(fclCombineResultUpdate);
INCLUDE_ASM(fclCombineSetSlotAData);
INCLUDE_ASM(fclCombineSetSlotBData);
INCLUDE_ASM(fclCombineResetSlotData);
INCLUDE_ASM(fclCmbSkillEffectInputUpdate);
INCLUDE_ASM(fclCombineResultConfInit);
#ifdef NON_MATCHING
// 41/84 words differ
void fclCombineResultConfUpdate(fclCombineConfWork *pConfWork)
{
    s32 msgId;

    if (!(fclCombineCmbAccidentUpdate(pConfWork->pTask, 0) & 1)) {
        return;
    }
    switch (fclCmbGetAccidentResult(pConfWork->pTask, 0)) {
    case 0:
        if (pConfWork->pUserData) {
            ((void (*)(void *))pConfWork->pCallback)((void *)pConfWork->pUserData);
        }
        fclCmbPlayVoice(pConfWork->state == 3 ? 128 : 124, 0, 1);
        if (pConfWork->pModeTask) {
            shdPersonaCombineSetModeB((gfdTask *)pConfWork->pModeTask);
            pConfWork->pModeTask = 0;
        }
        if (pConfWork->pendingNum >= 1) {
            fclCmpMoneyDrawSetNormal(0);
        }
        datAddMoney(-pConfWork->pendingNum);
        pConfWork->pendingNum = 0;
        fclCombineGetMsgID((gfdTask *)pConfWork->pSubTask, 20);
        break;
    case 1:
        if (pConfWork->state != 3
            && (fclCmbMiscHasEntries(&pConfWork->entryInfo) || fclCmbMiscCheckPsSkillSuccession(&pConfWork->skillInfo))) {
            shdPersonaCombineSetModeA((gfdTask *)pConfWork->pModeTask);
            msgId = 19;
        } else {
            msgId = 13;
        }
        fclCombineGetMsgID((gfdTask *)pConfWork->pSubTask, msgId);
        if (pConfWork->pendingNum >= 1) {
            fclMoneyPanelRequestClose();
        }
        break;
    }
}

#else
#ifdef NON_MATCHING
// 41/84 words differ
void fclCombineResultConfUpdate(fclCombineConfWork *pConfWork)
{
    s32 msgId;

    if (!(fclCombineCmbAccidentUpdate(pConfWork->pTask, 0) & 1)) {
        return;
    }
    switch (fclCmbGetAccidentResult(pConfWork->pTask, 0)) {
    case 0:
        if (pConfWork->pUserData) {
            ((void (*)(void *))pConfWork->pCallback)((void *)pConfWork->pUserData);
        }
        fclCmbPlayVoice(pConfWork->state == 3 ? 128 : 124, 0, 1);
        if (pConfWork->pModeTask) {
            shdPersonaCombineSetModeB((gfdTask *)pConfWork->pModeTask);
            pConfWork->pModeTask = 0;
        }
        if (pConfWork->pendingNum >= 1) {
            fclCmpMoneyDrawSetNormal(0);
        }
        datAddMoney(-pConfWork->pendingNum);
        pConfWork->pendingNum = 0;
        fclCombineGetMsgID((gfdTask *)pConfWork->pSubTask, 20);
        break;
    case 1:
        if (pConfWork->state != 3
            && (fclCmbMiscHasEntries(&pConfWork->entryInfo) || fclCmbMiscCheckPsSkillSuccession(&pConfWork->skillInfo))) {
            shdPersonaCombineSetModeA((gfdTask *)pConfWork->pModeTask);
            msgId = 19;
        } else {
            msgId = 13;
        }
        fclCombineGetMsgID((gfdTask *)pConfWork->pSubTask, msgId);
        if (pConfWork->pendingNum >= 1) {
            fclMoneyPanelRequestClose();
        }
        break;
    }
}
#else
INCLUDE_ASM(fclCombineResultConfUpdate);
#endif

#endif

INCLUDE_ASM(fclCombineResultNGUpdate);
INCLUDE_ASM(fclCombineResultStart);
INCLUDE_ASM(fclCombineResultSetPersonaStatus);
INCLUDE_ASM(fclCombineResultStartLabelMove);
INCLUDE_ASM(fclCombineResultEnd);
INCLUDE_ASM(fclCombineKHelpDraw);
INCLUDE_ASM(fclCombineResultSetFlagBit);
INCLUDE_ASM(fclCombineResultDrawLabelText);
INCLUDE_ASM(fclCmbRootCreateInputDokubou);
INCLUDE_ASM(fclCmbRootCreateInputList);
sub_96CE30_ret_t *fclCmbGetTaskWork(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (sub_96CE30_ret_t *)&pWorkData->pNext;
}

INCLUDE_ASM(fclCombineSetWorkArgs);
#ifdef NON_MATCHING
// 7/16 words differ
s32 fclCmbRootGetListLayoutIndex(void)
{
    u32 max = datPersonaStockGetMax(1);
    u32 index;
    if (max <= 9) {
        index = max > 7;
    } else {
        index = 2;
    }
    if (max <= 11) {
        return index;
    }
    return 3;
}

#else
s32 fclCmbRootGetListLayoutIndex(void)
{
    u16 max = datPersonaStockGetMax(1);

    if (max > 11) {
        return 3;
    }
    if (max > 9) {
        return 2;
    }
    return max > 7;
}

#endif

#ifdef NON_MATCHING
// 24/36 words differ
void fclCombineRootSetHideFlag(fclCombineRootFlagWork *pCombineRootFlagWork, char bHide)
{
    s32 *pFlags;
    u32 value;
    if ((bHide & 1) != 0) {
        fclCmbRootStateSetFlag(&stateName__fclCmbRoot, 2, 0);
        pCombineRootFlagWork->pFlagState->flags &= ~2u;
        pFlags = pCombineRootFlagWork->pFlagState->pFlags;
        value = *pFlags & ~2u;
    } else {
        fclCmbRootStateSetFlag(&stateName__fclCmbRoot, 2, 1);
        pCombineRootFlagWork->pFlagState->flags |= 2u;
        pFlags = pCombineRootFlagWork->pFlagState->pFlags;
        value = *pFlags | 2u;
    }
    *pFlags = value;
    fclCmbRootCameraUpdate(&stateName__fclCmbRoot);
}

#else
#ifdef NON_MATCHING
// 24/36 words differ
void fclCombineRootSetHideFlag(fclCombineRootFlagWork *pCombineRootFlagWork, char bHide)
{
    if (!(bHide & 1)) {
        fclCmbRootStateSetFlag(&stateName__fclCmbRoot, 2, 1);
        pCombineRootFlagWork->pFlagState->flags |= 2;
        *pCombineRootFlagWork->pFlagState->pFlags |= 2;
    } else {
        fclCmbRootStateSetFlag(&stateName__fclCmbRoot, 2, 0);
        pCombineRootFlagWork->pFlagState->flags &= ~2;
        *pCombineRootFlagWork->pFlagState->pFlags &= ~2;
    }
    fclCmbRootCameraUpdate(&stateName__fclCmbRoot);
}

#else
#ifdef NON_MATCHING
// 24/36 words differ
void fclCombineRootSetHideFlag(fclCombineRootFlagWork *pCombineRootFlagWork, char bHide)
{
    s32 *pFlags;
    s32 value;

    if (bHide & 1) {
        fclCmbRootStateSetFlag(&stateName__fclCmbRoot, 2, 0);
        pCombineRootFlagWork->pFlagState->flags &= ~2;
        pFlags = pCombineRootFlagWork->pFlagState->pFlags;
        value = *pFlags & ~2;
    } else {
        fclCmbRootStateSetFlag(&stateName__fclCmbRoot, 2, 1);
        pCombineRootFlagWork->pFlagState->flags |= 2;
        pFlags = pCombineRootFlagWork->pFlagState->pFlags;
        value = *pFlags | 2;
    }
    *pFlags = value;
    fclCmbRootCameraUpdate(&stateName__fclCmbRoot);
}
#else
INCLUDE_ASM(fclCombineRootSetHideFlag);
#endif

#endif

#endif

INCLUDE_ASM(fclCombineWorkSetHideFlag);
