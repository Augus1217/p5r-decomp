#include "include_asm.h"
#include "app/camp/cmpGet.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput_2.h"
#include "app/system/shared/shdArchiver.h"

INCLUDE_ASM(cmpGetEquipInfo);
INCLUDE_ASM(cmpAcquireEquipSub);
INCLUDE_ASM(cmpGetEquipAux);
INCLUDE_ASM(cmpAcquireEquipLink);
INCLUDE_ASM(cmpGetEquipCursor);
INCLUDE_ASM(cmpGetItemHelpView);
INCLUDE_ASM(cmpGetRtView);
INCLUDE_ASM(cmpGetOkView);
cmpItemMenuInput **cmpGetItemMenuInputSlot(cmpEquipState *state)
{
    return &state->pItemMenuInput;
}

INCLUDE_ASM(cmpGetLbrbView);
INCLUDE_ASM(cmpReleaseListObjects);
u32 *cmpReleaseEquipViews(cmpEquipState *pState)
{
    cmpEquipView *pEquipView = pState->pEquipView;
    pState->pEquipView = NULL;
    if (pEquipView) {
        utlRefCountedRelease((utlRefCounted2 *)pEquipView);
    }
    cmpBindingList *pBindingList = pState->pBindingList;
    pState->pBindingList = NULL;
    if (pBindingList) {
        utlRefCountedRelease((utlRefCounted2 *)pBindingList);
    }
    cmpLbrbView *pLbrbView = pState->pLbrbView;
    pState->pLbrbView = NULL;
    if (pLbrbView) {
        return utlRefCountedRelease((utlRefCounted2 *)pLbrbView);
    }
    return NULL;
}

INCLUDE_ASM(cmpReleaseChangeViews);
INCLUDE_ASM(cmpReleaseItemHelpViews);
INCLUDE_ASM(cmpReleaseAllViews);
INCLUDE_ASM(cmpBuildEquipView);
#ifdef NON_MATCHING
// 1/10 words differ
s32 cmpGetButtonIndex(void)
{
    u32 flag = j_datGetFlag(0x40000003);

    if (flag & 1)
    {
        return 4;
    }
    return 5;
}
#else
INCLUDE_ASM(cmpGetButtonIndex);
#endif

INCLUDE_ASM(cmpBuildChangeView);
INCLUDE_ASM(cmpBuildRtView);
INCLUDE_ASM(cmpBuildLbrbView);
INCLUDE_ASM(cmpBuildItemHelpView);
INCLUDE_ASM(cmpBuildOkView);
INCLUDE_ASM(cmpRebuildItemHelpView);
void cmpSetChangeListIndex(cmpEquipState *pState, cmpChangeListInputState *pInput)
{
    fldInputListSetCount(pState->pChangeList, pInput->listCount);
}

INCLUDE_ASM(cmpBuildListView);
