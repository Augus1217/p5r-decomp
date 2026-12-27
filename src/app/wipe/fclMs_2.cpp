#include "include_asm.h"
#include "app/wipe/fclMs_2.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMain.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/gfd.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpDraw.h"
#include "app/data/fldStamp.h"

INCLUDE_ASM(fclMsSelectViewCreateMain);
INCLUDE_ASM(fclMsSelectViewCreateCounted);
INCLUDE_ASM(fclMsSelectViewCreateBindOnly);
INCLUDE_ASM(fclMsSelectViewCreateRow2);
INCLUDE_ASM(fclMsSelectViewCreateSwitchRow);
INCLUDE_ASM(fclMsSelectViewCreateRow6);
INCLUDE_ASM(fclMementosShopStart);
INCLUDE_ASM(fclMsProc);
INCLUDE_ASM(fclMementosShopEnd);
s32 fclMementosShopIsActive(void)
{
    gfdTask *pTask = (gfdTask *)fclMementosShopTask;

    if (!pTask)
    {
        return 0;
    }
    if (((u32 *)pTask->workData)[1] >= 33)
    {
        return 0;
    }
    return -1;
}

void fclMementosShopRequestEnd(void)
{
    gfdTask *pTask = (gfdTask *)fclMementosShopTask;
    u32 *pFlags;

    if (pTask)
    {
        pFlags = (u32 *)pTask->workData;
        cldDateDrawDisp(0);
        *pFlags |= 1;
        fclMementosShopTask = nullptr;
    }
}

INCLUDE_ASM(fclMsShopListRefresh);
INCLUDE_ASM(fclMsShopListUpdate);
INCLUDE_ASM(fclMsShopStateUpdate);
INCLUDE_ASM(_ZN14gameWipeEffect11GetResourceEv);
INCLUDE_ASM(fclMsPanelSetState);
INCLUDE_ASM(fclMsPanelDraw);
INCLUDE_ASM(fclMementosShopDraw);
INCLUDE_ASM(fclMsPanelStateInit);
INCLUDE_ASM(fclMementosShopDrawOverlay);
INCLUDE_ASM(fclMementosShopAnimSetFree);
INCLUDE_ASM(fclMsAnimObjSetupSlide);
INCLUDE_ASM(fclMsPanelAnimApplyEntry);
INCLUDE_ASM(fclMsPanelAnimInit);
INCLUDE_ASM(fclMsPanelAnimUpdate);
INCLUDE_ASM(fclMsPanelAnimReset);
INCLUDE_ASM(wpeWipeDraw);
INCLUDE_ASM(fclMsPanelListRebuild);
INCLUDE_ASM(fclMsPanelSlotAnimStart);
INCLUDE_ASM(fclMsPanelSlotRefresh);
INCLUDE_ASM(fclMsPanelCursorAnimStart);
INCLUDE_ASM(fclMsPanelHideSlots);
INCLUDE_ASM(fclMsPanelPriceUpdate);
INCLUDE_ASM(fclMsPanelSetLevel);
INCLUDE_ASM(fclMsPanelSetPage);
INCLUDE_ASM(fclMsPanelSetSlide);
INCLUDE_ASM(fclMsPanelClearAnim);
INCLUDE_ASM(fclMsPanelAnimSet);
INCLUDE_ASM(fclMsPanelCursorSet);
#ifdef NON_MATCHING
// 38/76 words differ
utlListNodeWork_s *fclMsTabSelect(fclMsTabSelectWork *pWork, s16 tab, u16 index, s16 reverse)
{
    u64 tabId = (u32)tab;
    fldStampGetUsedCount(fclMsTabValueTable[fclMsTabIndexMap[tab]]);
    s64 bit = 1LL << (s16)index;
    pWork->tabCol = (tabId == 0) ? bit : 0;
    pWork->tabRow = (tabId == 1) ? bit : 0;
    pWork->tabStep = (tabId == 2) ? bit : 0;
    pWork->tabMode = (tabId == 3) ? bit : 0;
    fclMsTabHighlightAnim(pWork->pSelect, reverse);
    fclMsAnimObjSetupSlide((s64)pWork, tab, (u16)reverse ? index : index + 1, 1);
    s32 *pFlags = pWork->selectTable[tab];
    cmpFlagSet(pFlags, 2, 1);
    j_cmpUiAnimFinish((cmpUiAnimObjectState *)pFlags);
    f32 start = cmpConvertFrameToSeconds(0);
    f32 end = cmpConvertFrameToSeconds(3);
    cmpUiAnimSetScale(1, 0, (cmpUiAnimObjectState *)pFlags, 0.2f, 0.2f, 0.0f, 0.0f, start, end);
    return cmpUiAnimSyncEndPos((cmpUiAnimObjectState *)pFlags);
}
#else
INCLUDE_ASM(fclMsTabSelect);
#endif

INCLUDE_ASM(fclMsTabHighlightAnim);
INCLUDE_ASM(fclMsPanelListReset);
INCLUDE_ASM(fclMsPanelInit);
INCLUDE_ASM(fclMsPanelRelease);
INCLUDE_ASM(sprScreenSpriteDrawRotated);
INCLUDE_ASM(fclMsPanelEnd);
INCLUDE_ASM(fclPersonaSkillCardShopTaskStart);
INCLUDE_ASM(fldSearchObjectUpdate);
INCLUDE_ASM(fldTaskFreeWork);
#ifdef NON_MATCHING
// 2/9 words differ
s32 fclPersonaSkillCardShopCheckRunning(void)
{
    if (gfdTaskFindByName("FCL_PSKILL_SHOP"))
    {
        return -1;
    }
    return 0;
}

#else
INCLUDE_ASM(fclPersonaSkillCardShopCheckRunning);
#endif
