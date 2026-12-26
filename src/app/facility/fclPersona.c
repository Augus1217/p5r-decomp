#include "include_asm.h"
#include "app/facility/fclPersona.h"
#include "app/data/datPersona.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/shared/shdPersona.h"
#include "app/facility/combine/fclCmbRootHelp.h"

INCLUDE_ASM(fclPersonaWorkSortInsertion);
INCLUDE_ASM(fclPersonaWorkSortMergeRange);
INCLUDE_ASM(fclPersonaWorkSortMergeStep);
#ifdef NON_MATCHING
// 7/37 words differ
s64 fclCmbCpdSelectPersona(fclCmbCpdMenu *pCmbCpdMenu, datPersonaWork *pPersonaWork, u64 a2)
{
    fclCmbPersonaStatusSetDisp(pPersonaWork, a2, (gfdTask *)pCmbCpdMenu->pRootTask, (gfdTask *)pCmbCpdMenu->pStatusTask);
    shdPersonaStatusSetCursor((gfdTask *)pCmbCpdMenu->pStatusTask, 0);
    if ((pPersonaWork[1].level & 1) == 0)
    {
        return shdPersonaStatusFlagOff((gfdTask *)pCmbCpdMenu->pStatusTask, 0x10000000);
    }
    shdPersonaStatusFlagOn((gfdTask *)pCmbCpdMenu->pStatusTask, 0x10000000);
    s32 cursor = shdPersonaStatusGetCursor((gfdTask *)pCmbCpdMenu->pStatusTask);
    if (cursor == 1)
    {
        shdPersonaStatusSetCursor((gfdTask *)pCmbCpdMenu->pStatusTask, 0);
        return fclCmbRootSetHelpMessage((gfdTask *)pCmbCpdMenu->pRootTask, 30);
    }
    return cursor;
}
#else
INCLUDE_ASM(fclCmbCpdSelectPersona);
#endif

INCLUDE_ASM(fclCmbCpdUpdateButtonState);
INCLUDE_ASM(fclPersonaWorkSortMerge);
INCLUDE_ASM(fclPersonaWorkSortMergeToBuffer);
INCLUDE_ASM(fclPersonaWorkSortMergeAdaptive);
INCLUDE_ASM(fclPersonaWorkSortCompare);
INCLUDE_ASM(fclPersonaWorkSortLess);
INCLUDE_ASM(fclPersonaWorkSortMergeSort);
INCLUDE_ASM(fclPersonaWorkSortMergeInPlace);
INCLUDE_ASM(fclCmbCpdBuyPersonaCheck);
#ifdef NON_MATCHING
// 6/18 words differ
s64 fclCmbMiscCheckFormat(fclCmbMiscPersonaList *pCmbMiscPersonaList)
{
    datPersonaWork **pSlots = (datPersonaWork **)&pCmbMiscPersonaList->unk10[26256];
    u16 id = datPersonaWorkGetID(pSlots[pCmbMiscPersonaList->slotOffset + pCmbMiscPersonaList->slotBase]);
    u8 *pFormat = (u8 *)fclCmbMisc_GetFormat_0(id);
    return (pFormat[1] & 0x20) == 0;
}
#else
INCLUDE_ASM(fclCmbMiscCheckFormat);
#endif
