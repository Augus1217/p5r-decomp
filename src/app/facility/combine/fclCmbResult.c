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
void fclCombineResultInit(fclCombineResultDrawWork *a0, fclPersonaWork_s *pPsResult, void **psList, s16 listNum)
{
    a0->pDrawCell = 0;
    a0->pDrawSprite = 0;
    a0->pDrawTask = 0;
    gfdDevMemSet(&a0->unk0[28], 0, 0x590);
    fclCmbMiscResetResult((fclCmbMiscEntries *)&a0->skillList);
    s32 num = listNum;
    if (datPersonaCheckSkillFlag() & 1) {
        fclCmbMiscCreateSkillSuccessionList(&a0->skillList, &pPsResult->Work, psList, num);
    }
    fclCmbMisc_ReleasePsSkillData(&a0->psSkillData);
    fclCmbMisc_CreatePsSkillData(&a0->psSkillData, &pPsResult->Work, psList, num);
    u8 *pDst = &a0->unk0[324];
    for (s32 i = 0; i < num; i++) {
        gfdDevMemCopy(pDst, psList[i], 48);
        pDst += 48;
    }
    gfdDevMemCopy(&a0->unk0[28], pPsResult, 148);
    s32 count = (s16)(listNum + 1);
    gfdDevMemCopy(&a0->unk0[48 * listNum + 324], &pPsResult->Work, 48);
    a0->listCount = listNum + 1;
    a0->listCursor = count <= 6 ? listNum : 6;
    a0->listScroll = count <= 7 ? 0 : listNum - 6;
}
#else
INCLUDE_ASM(fclCombineResultInit);
#endif

void fclCombineResultSetCursorPos(fclCombineResultCursorWork *a0, s32 a1, s32 a2)
{
    a0->labelX = a1;
    a0->labelY = a2;
}

INCLUDE_ASM(fclCombineResultUpdate);
INCLUDE_ASM(fclCombineSetSlotAData);
INCLUDE_ASM(fclCombineSetSlotBData);
INCLUDE_ASM(fclCombineResetSlotData);
INCLUDE_ASM(fclCmbSkillEffectInputUpdate);
INCLUDE_ASM(fclCombineResultConfInit);
INCLUDE_ASM(fclCombineResultConfUpdate);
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
sub_96CE30_ret_t *fclCmbGetTaskWork(gfdTask *a1)
{
    return (sub_96CE30_ret_t *)&a1->workData->pNext;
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
INCLUDE_ASM(fclCmbRootGetListLayoutIndex);
#endif

#ifdef NON_MATCHING
// 24/36 words differ
void fclCombineRootSetHideFlag(fclCombineRootFlagWork *a0, char a1)
{
    s32 *pFlags;
    u32 value;
    if ((a1 & 1) != 0) {
        fclCmbRootStateSetFlag(&stateName__fclCmbRoot, 2, 0);
        a0->pFlagState->flags &= ~2u;
        pFlags = (s32 *)a0->pFlagState->pFlags;
        value = *pFlags & ~2u;
    } else {
        fclCmbRootStateSetFlag(&stateName__fclCmbRoot, 2, 1);
        a0->pFlagState->flags |= 2u;
        pFlags = (s32 *)a0->pFlagState->pFlags;
        value = *pFlags | 2u;
    }
    *pFlags = value;
    fclCmbRootCameraUpdate(&stateName__fclCmbRoot);
}
#else
INCLUDE_ASM(fclCombineRootSetHideFlag);
#endif

INCLUDE_ASM(fclCombineWorkSetHideFlag);
