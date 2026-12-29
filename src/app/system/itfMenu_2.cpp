#include "include_asm.h"
#include "app/system/itfMenu_2.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"
#include "app/kernel/fldInput_2.h"
#include "app/facility/fldAward.h"
#include "app/sound/soundManager.h"
#include "app/sound/soundApp.h"
#include "app/system/font/mesMisc.h"
#include "app/system/itfMenu.h"
#include "app/utility/utlTableInfo.h"
#include "app/system/shared/shdBitExt.h"
#include "app/field/fldProcOption_2.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"
#include "app/kernel/fldInput_2.h"
#include "app/sound/soundManager.h"
#include "app/sound/soundApp.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/system/shared/shdBitExt.h"

INCLUDE_ASM(fguBustupSetBaseParam);
INCLUDE_ASM(fguBustupSetSlotState);
INCLUDE_ASM(fguBustupRequestSlotChange);
INCLUDE_ASM(itfBustupSetSlotMode);
void itfModelInfoClear(u64 * a0)
{
    *a0 = 0;
}

bool itfModelInfoIsTarget(fldModelInfo *a0)
{
    return a0->dungeonId == 1 && a0->resultId == 4;
}

s32 itfMenuMirrorIndex(s64 index)
{
    if ((u32)(index - 1) < 13) {
        return 14 - index;
    }
    return index;
}

s32 itfCharaStateGetState(itfCharaState *a0)
{
    return a0->state;
}

INCLUDE_ASM(itfCharaGetDisplayState);
bool itfCharaStateIsEnabled(itfCharaState *a0)
{
    return a0->active != 0;
}

INCLUDE_ASM(itfMissionAcceGetEntry);
INCLUDE_ASM(itfCharaGetEntryField);
s32 itfModelInfoListGetCount(fldModelInfoList *a0)
{
    return a0->index;
}

INCLUDE_ASM(itfMenuMainDataInit);
INCLUDE_ASM(itfMenuCursorSortLists);
INCLUDE_ASM(itfMenuGaugeCheckDiscard);
INCLUDE_ASM(itfGaugeSourceFindLevelIndex);
#ifdef NON_MATCHING
// 17/24 words differ
s32 itfGaugeSourceCheckLevelOrder(itfGaugeSource *a0, u32 *a1)
{
    s32 kind;

    if (a0->state < 1)
    {
        return 1;
    }
    kind = a0->kind;
    if (!(a0->stateFlags & 8))
    {
        if (kind >= (s32)*a1)
        {
            return 0;
        }
        return 1;
    }
    if (kind == 14)
    {
        return 0;
    }
    if (*a1 == 14)
    {
        return 1;
    }
    if (kind <= (s32)*a1)
    {
        return 0;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
s32 itfGaugeSourceCheckLevelOrder(itfGaugeSource *a0, u32 *a1)
{
    if (a0->state < 1)
    {
        return 1;
    }
    s32 kind = a0->kind;
    if (a0->stateFlags & 8)
    {
        if (kind != 14 && ((s32)*a1 == 14 || kind > (s32)*a1))
        {
            return 1;
        }
        return 0;
    }
    return kind < (s32)*a1;
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
s32 itfGaugeSourceCheckLevelOrder(itfGaugeSource *pSource, u32 *pLevel)
{
    s32 kind;

    if (pSource->state >= 1) {
        kind = pSource->kind;
        if ((pSource->stateFlags & 8) != 0) {
            if (kind == 14) {
                return 0;
            }
            if (*pLevel != 14 && kind <= (s32)*pLevel) {
                return 0;
            }
        } else if (kind >= (s32)*pLevel) {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 12/24 words differ
s32 itfGaugeSourceCheckLevelOrder(itfGaugeSource *pSource, u32 *pLevel)
{
    s32 kind;

    if (pSource->state < 1) {
        return 1;
    }
    kind = pSource->kind;
    if ((pSource->stateFlags & 8) != 0) {
        if (kind != 14 && (*pLevel == 14 || kind > (s32)*pLevel)) {
            return 1;
        }
    } else if (kind < (s32)*pLevel) {
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 12/24 words differ
s32 itfGaugeSourceCheckLevelOrder(itfGaugeSource *pSource, u32 *pLevel)
{
    if (pSource->state < 1)
    {
        return 1;
    }
    s32 kind = pSource->kind;
    if ((pSource->stateFlags & 8) != 0)
    {
        if (kind != 14)
        {
            s32 level = *pLevel;
            if (level == 14 || kind > level)
            {
                return 1;
            }
        }
    }
    else
    {
        s32 level = *pLevel;
        if (kind < level)
        {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 17/24 words differ
s32 itfGaugeSourceCheckLevelOrder(itfGaugeSource *pSource, u32 *pLevel)
{
    s32 result = 0;
    if (pSource->state < 1)
    {
        result = 1;
    }
    else
    {
        s32 kind = pSource->kind;
        if (pSource->stateFlags & 8)
        {
            if (kind != 14 && ((s32)*pLevel == 14 || kind > (s32)*pLevel))
                result = 1;
        }
        else if (kind < (s32)*pLevel)
        {
            result = 1;
        }
    }
    return result;
}

#else
INCLUDE_ASM(itfGaugeSourceCheckLevelOrder);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(itfGaugeSourceSelectLevels);
INCLUDE_ASM(itfMenuListCompact);
INCLUDE_ASM(subSceneInit);
INCLUDE_ASM(itfMenuMainUpdate);
void subSetSelectionNo(s32 no)
{
    subSelectionNo = no;
}

INCLUDE_ASM(itfMenuMainCheckStartInput);
INCLUDE_ASM(itfMenuResultBonusAdd);
INCLUDE_ASM(itfMenuGaugeFormatLog);
INCLUDE_ASM(itfMenuOptionCountUp);
#ifdef NON_MATCHING
// 1/16 words differ
s32 itfStateIsInRange(itfCharaState *a0)
{
    s32 state = a0->state;

    if ((u32)(state - 34) <= 26)
    {
        return ((u32)(state - 47) > 4) & ((u32)(state - 21) < 40);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
s32 itfStateIsInRange(itfCharaState *a0)
{
    s32 state = a0->state;
    if ((u32)(state - 34) > 26)
    {
        return 0;
    }
    return ((u32)(state - 47) > 4) & ((u32)(state - 21) < 40);
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
s32 itfStateIsInRange(itfCharaState *pState)
{
    s32 state = pState->state;

    if ((u32)(state - 34) <= 26) {
        return ((u32)(state - 47) > 4) & ((u32)(state - 21) < 40);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
s32 itfStateIsInRange(itfCharaState *pState)
{
    s32 state = pState->state;
    if ((u32)(state - 34) <= 26) {
        return ((u32)(state - 47) > 4) & ((u32)(state - 21) < 40);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 itfStateIsInRange(itfCharaState *pState)
{
    u32 state = pState->state;
    if (state - 34 <= 26)
    {
        return (state - 47 > 4) & (state - 21 < 40);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 itfStateIsInRange(itfCharaState *pState)
{
    u32 state = pState->state;
    if (state - 34 <= 26)
        return (state - 21 < 40) & (state - 47 > 4);
    return 0;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
s32 itfStateIsInRange(itfCharaState *pState)
{
    s32 state = pState->state;
    if ((u32)(state - 34) > 26) {
        return 0;
    }
    return ((u32)(state - 21) < 40) & ((u32)(state - 47) > 4);
}
#else
INCLUDE_ASM(itfStateIsInRange);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/12 words differ
bool itfStateIsWaiting(itfCharaState *a0)
{
    s32 state = a0->state;

    if (state != 45)
    {
        return state == 34;
    }
    return a0->entryId == 0;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
bool itfStateIsWaiting(itfCharaState *a0)
{
    return a0->state == 45 ? a0->entryId == 0 : a0->state == 34;
}

#else
#ifdef NON_MATCHING
// 11/12 words differ
bool itfStateIsWaiting(itfCharaState *pState)
{
    s32 state = pState->state;

    if (state == 45) {
        return pState->entryId == 0;
    }
    return state == 34;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
bool itfStateIsWaiting(itfCharaState *pState)
{
    s32 state = pState->state;
    if (state == 45) {
        return pState->entryId == 0;
    }
    return state == 34 ? false : true;
}

#else
INCLUDE_ASM(itfStateIsWaiting);
#endif

#endif

#endif

#endif

INCLUDE_ASM(itfGaugeTypeGetName);
INCLUDE_ASM(itfGaugeGetLevelName);
#ifdef NON_MATCHING
// 10/44 words differ
s32 fldProcOptionSumValues(void)
{
    s32 sum = fldProcOptionGetFlagValue(0);
    sum = fldProcOptionGetFlagValue(1) + sum;
    sum = fldProcOptionGetFlagValue(2) + sum;
    sum = fldProcOptionGetFlagValue(3) + sum;
    sum = fldProcOptionGetFlagValue(4) + sum;
    sum = fldProcOptionGetFlagValue(5) + sum;
    sum = fldProcOptionGetFlagValue(6) + sum;
    sum = fldProcOptionGetFlagValue(7) + sum;
    sum = fldProcOptionGetFlagValue(8) + sum;
    sum = fldProcOptionGetFlagValue(9) + sum;
    sum = fldProcOptionGetFlagValue(10) + sum;
    return fldProcOptionGetFlagValue(11) + sum;
}

#else
#ifdef NON_MATCHING
// 10/44 words differ
s32 fldProcOptionSumValues(void)
{
    s32 sum = fldProcOptionGetFlagValue(0);
    s32 v1 = sum + fldProcOptionGetFlagValue(1);
    sum = v1;
    s32 v2 = sum + fldProcOptionGetFlagValue(2);
    sum = v2;
    s32 v3 = sum + fldProcOptionGetFlagValue(3);
    sum = v3;
    s32 v4 = sum + fldProcOptionGetFlagValue(4);
    sum = v4;
    s32 v5 = sum + fldProcOptionGetFlagValue(5);
    sum = v5;
    s32 v6 = sum + fldProcOptionGetFlagValue(6);
    sum = v6;
    s32 v7 = sum + fldProcOptionGetFlagValue(7);
    sum = v7;
    s32 v8 = sum + fldProcOptionGetFlagValue(8);
    sum = v8;
    s32 v9 = sum + fldProcOptionGetFlagValue(9);
    sum = v9;
    s32 v10 = sum + fldProcOptionGetFlagValue(10);
    sum = v10;
    return (u32)fldProcOptionGetFlagValue(11) + sum;
}

#else
#ifdef NON_MATCHING
// 10/44 words differ
s32 fldProcOptionSumValues(void)
{
    return fldProcOptionGetFlagValue(0) + fldProcOptionGetFlagValue(1) + fldProcOptionGetFlagValue(2)
        + fldProcOptionGetFlagValue(3) + fldProcOptionGetFlagValue(4) + fldProcOptionGetFlagValue(5)
        + fldProcOptionGetFlagValue(6) + fldProcOptionGetFlagValue(7) + fldProcOptionGetFlagValue(8)
        + fldProcOptionGetFlagValue(9) + fldProcOptionGetFlagValue(10) + fldProcOptionGetFlagValue(11);
}
#else
INCLUDE_ASM(fldProcOptionSumValues);
#endif

#endif

#endif

INCLUDE_ASM(itfMemberGetTableValue);
INCLUDE_ASM(subCurveNew);
void soundFreeIfSetA(void * pData)
{
    if (pData)
    {
        gfdMemFree(pData);
    }
}

INCLUDE_ASM(itfNetMlpForward);
INCLUDE_ASM(subBufferNew);
void soundFreeIfSetB(void * pData)
{
    if (pData)
    {
        gfdMemFree(pData);
    }
}

INCLUDE_ASM(itfNetConvForward);
INCLUDE_ASM(itfNetOutputForward);
INCLUDE_ASM(itfLayerForward);
INCLUDE_ASM(itfMenuPageFlagSet);
void itfMenuPageIndexSet(itfMenuPageIndexWork *a0)
{
    a0->pageIndex = 2;
    subViewerPanelOpen();
}

INCLUDE_ASM(itfMenuMainResetSub);
INCLUDE_ASM(itfMenuGetSelectState);
INCLUDE_ASM(itfSparkEffectStart);
bool itfMenuTabCheckIdle(itfMenuTabWork *a0)
{
    return a0->isActive == 0;
}

INCLUDE_ASM(itfSparkEffectUpdate);
INCLUDE_ASM(itfMenuPanelFlagStart);
#ifdef NON_MATCHING
// 28/168 words differ
s32 itfMenuPanelPosCheckDone(itfMenuPanelPosWork *a0)
{
    if (a0->scrollA < a0->limitA)
    {
        return 0;
    }
    if (a0->scrollB < a0->limitB)
    {
        return 0;
    }
    if (a0->scrollC < a0->limitC)
    {
        return 0;
    }
    if (a0->scrollD < a0->limitD)
    {
        return 0;
    }
    return !(a0->scrollE < a0->limitE);
}

#else
#ifdef NON_MATCHING
// 25/168 words differ
s32 itfMenuPanelPosCheckDone(itfMenuPanelPosWork *pWork)
{
    return !(pWork->scrollA < pWork->limitA
        || pWork->scrollB < pWork->limitB
        || pWork->scrollC < pWork->limitC
        || pWork->scrollD < pWork->limitD
        || pWork->scrollE < pWork->limitE);
}

#else
#ifdef NON_MATCHING
// 28/168 words differ
s32 itfMenuPanelPosCheckDone(itfMenuPanelPosWork *pWork)
{
    if (pWork->scrollA < pWork->limitA
        || pWork->scrollB < pWork->limitB
        || pWork->scrollC < pWork->limitC
        || pWork->scrollD < pWork->limitD
        || pWork->scrollE < pWork->limitE) {
        return 0;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 25/168 words differ
s32 itfMenuPanelPosCheckDone(itfMenuPanelPosWork *pWork)
{
    s32 done = 0;
    if (pWork->scrollA >= pWork->limitA && pWork->scrollB >= pWork->limitB && pWork->scrollC >= pWork->limitC && pWork->scrollD >= pWork->limitD)
    {
        done = pWork->scrollE >= pWork->limitE;
    }
    return done;
}

#else
#ifdef NON_MATCHING
// 28/168 words differ
s32 itfMenuPanelPosCheckDone(itfMenuPanelPosWork *pWork)
{
    if (pWork->scrollA < pWork->limitA || pWork->scrollB < pWork->limitB || pWork->scrollC < pWork->limitC
        || pWork->scrollD < pWork->limitD || pWork->scrollE < pWork->limitE)
        return 0;
    return 1;
}

#else
#ifdef NON_MATCHING
// 28/168 words differ
s32 itfMenuPanelPosCheckDone(itfMenuPanelPosWork *pWork)
{
    s32 bDone = 0;
    if (pWork->scrollA >= pWork->limitA
        && pWork->scrollB >= pWork->limitB
        && pWork->scrollC >= pWork->limitC
        && pWork->scrollD >= pWork->limitD
        && pWork->scrollE >= pWork->limitE) {
        bDone = 1;
    }
    return bDone;
}
#else
INCLUDE_ASM(itfMenuPanelPosCheckDone);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(itfMenuPanelCountStart);
bool itfMenuPanelFlagCheckIdle(itfMenuPanelFlagWork *a0)
{
    return a0->active == 0;
}

INCLUDE_ASM(itfPopupAnimUpdate);
INCLUDE_ASM(evtCmdTableSetSerif);
#ifdef NON_MATCHING
// 5/12 words differ
void evtCmdTableSetMenuFlag(evtCmdTableMenuContext *a0, char a1)
{
    if ((a1 & 1) == 0) {
        a0->isActive = 0;
        return;
    }
    a0->isReady = 1;
}

#else
INCLUDE_ASM(evtCmdTableSetMenuFlag);
#endif

INCLUDE_ASM(itfBustupInitState);
INCLUDE_ASM(itfMenuPageListReset);
INCLUDE_ASM(itfEntryListAdd);
INCLUDE_ASM(itfEntryListCompact);
INCLUDE_ASM(itfEffectRelease);
INCLUDE_ASM(itfMenuSlotListSetup);
INCLUDE_ASM(itfMenuCursorMoveUpdate);
INCLUDE_ASM(itfEntryParamInit);

s32 itfMenuGetTrue()
{
    return 1;
}

INCLUDE_ASM(itfMenuCursorFlagUpdate);
INCLUDE_ASM(itfMenuCursorStateCheckIdle);
INCLUDE_ASM(itfMenuIconListAdd);
INCLUDE_ASM(itfMenuIconTableReset);
INCLUDE_ASM(itfMenuIconTimerStart);
INCLUDE_ASM(cmpMenuModeSetup);
bool itfMenuIconFlagCheckIdle(itfMenuIconFlagWork *a0)
{
    return a0->isHidden == 0;
}

void itfMenuHelpPosStart(itfMenuHelpPosWork *a0)
{
    a0->isShown = 1;
    a0->alpha = 1045220557;
    a0->scale = 1065353216;
}

#ifdef NON_MATCHING
// 7/11 words differ
void itfMenuHelpFlagStart(itfMenuHelpFlagWork *a0)
{
    a0->isShown = 1;
    a0->scale = 1065353216;
    a0->alpha = 0x3E4CCCCD;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
void itfMenuHelpFlagStart(itfMenuHelpFlagWork *a0)
{
    a0->isShown = 1;
    a0->alpha = 0x3E4CCCCD;
    a0->scale = 1065353216;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void itfMenuHelpFlagStart(itfMenuHelpFlagWork *a0)
{
    a0->isShown = 1;
    a0->alpha = 0x3E4CCCCD;
    a0->scale = 1065353216;
}

#else
void itfMenuHelpFlagStart(itfMenuHelpFlagWork *pWork)
{
    pWork->isShown = 1;
    pWork->alpha = 0.2f;
    pWork->field_4cae8 = 0.0f;
    pWork->scale = 1065353216;
}

#endif

#endif

#endif

INCLUDE_ASM(itfMenuHelpTextInit);
void itfEffectParamInit(itfEffectParamWork *a0)
{
    a0->isActive = 1;
    a0->threshold = 1045220557;
    a0->scale = 1065353216;
}

INCLUDE_ASM(itfMenuTitleFlagInit);
INCLUDE_ASM(itfMenuTitleStateInit);
bool itfMenuDetailIsInactive(itfMenuFooterFlagWork *a0)
{
    return a0->isHidden == 0;
}

void itfMenuDetailSetValue(itfMenuFooterValueWork *a0, s32 a1)
{
    a0->value = a1;
}

void itfMenuDetailSetPos(itfMenuFooterPosWork *a0, s32 a1)
{
    a0->pos = a1;
}

INCLUDE_ASM(itfMenuDetailStart);
void itfMenuScrollReset(itfMenuScrollWork *a0)
{
    a0->scrollCur = a0->scrollTarget;
    __builtin_memset(&a0->flags, 1, 12);
}

s32 itfMenuScrollIsDone(itfMenuScrollPosWork *a0)
{
    return !(a0->scrollPos < a0->scrollEnd);
}

INCLUDE_ASM(itfMenuDetailPageStart);
void itfMenuUpdateNop()
{
}

s32 itfMenuReturnTrue()
{
    return 1;
}

INCLUDE_ASM(royalMinigameFugouRequestFiles);
INCLUDE_ASM(royalMinigameFugouCheckFilesReady);
INCLUDE_ASM(royalDaihugoCreateResources);
INCLUDE_ASM(royalDaihugoCheckResourcesReady);
INCLUDE_ASM(royalDaihugoCreateCharaModels);
INCLUDE_ASM(itfMenuPartyListIsReady);
INCLUDE_ASM(itfResrcSetVisible);
INCLUDE_ASM(royalDaihugoAttachCardModels);
INCLUDE_ASM(royalDaihugoReleaseCharaModels);
INCLUDE_ASM(itfMenuMemberBustupLoad);
INCLUDE_ASM(itfMenuMemberBustupPrepare);
INCLUDE_ASM(itfMenuMemberBustupShow);
INCLUDE_ASM(itfMenuBustupVoiceSlotClearAll);
INCLUDE_ASM(itfMenuBustupStopAll);
INCLUDE_ASM(itfMenuMemberSelectClear);
INCLUDE_ASM(itfMenuBustupRemoveAll);
INCLUDE_ASM(itfSpriteInit);
INCLUDE_ASM(itfSpriteDrawRotated);
INCLUDE_ASM(sprMainInitSpriteTransform);
INCLUDE_ASM(itfMenuMemberCreate);
INCLUDE_ASM(itfMenuMemberIsReady);
INCLUDE_ASM(itfMenuMemberUpdate);
INCLUDE_ASM(itfMenuMemberDraw);
INCLUDE_ASM(itfJumpStub);
INCLUDE_ASM(itfListCtrlUpdate);
INCLUDE_ASM(itfBustupParticleParamInit);
INCLUDE_ASM(itfSerifSlotRequestMessage);
INCLUDE_ASM(itfParticleTimerUpdate);
INCLUDE_ASM(itfBalloonFrameDraw);
INCLUDE_ASM(itfBalloonDrawAll);
INCLUDE_ASM(itfButtonIconDraw);
INCLUDE_ASM(sprDrawMenuPanel);
INCLUDE_ASM(itfSpriteDrawPositionList);
INCLUDE_ASM(khScreenFadeDraw);
INCLUDE_ASM(itfCharaPanelUpdate);
INCLUDE_ASM(itfFadeOverlayDraw);
INCLUDE_ASM(khGaugeSpriteDrawRotated);
INCLUDE_ASM(itfMenuImageSlotsDraw);
INCLUDE_ASM(itfDrawRotatedTexture);
INCLUDE_ASM(khAlphaMaskPanelDraw);
INCLUDE_ASM(khPanelCellDraw);
INCLUDE_ASM(itfMenuCursorFrameDraw);
INCLUDE_ASM(itfMenuBustupInfoDraw);
INCLUDE_ASM(khFontOverlayDraw);
INCLUDE_ASM(itfMenuDrawQuadSlots);
INCLUDE_ASM(itfMenuDrawLevelDigits);
INCLUDE_ASM(itfMenuDrawLabelDigits);
INCLUDE_ASM(itfMenuDrawNumber);
INCLUDE_ASM(itfMenuDrawCommandPanels);
INCLUDE_ASM(itfMessageIconDraw);
INCLUDE_ASM(testMenuUpdate);
INCLUDE_ASM(itfMenuDraw);
INCLUDE_ASM(subParticleInit);
INCLUDE_ASM(itfBustupInit);
INCLUDE_ASM(itfMenuIconTableInit);
void itfMenuStatusClearFlags(itfMenuStatusWork *a0)
{
    u8 isOpen = a0->isOpen;

    a0->isLocked = 0;
    a0->isDone = 0;
    a0->isHidden = 0;
    a0->isFaded = 0;
    if (isOpen)
    {
        a0->isReset = 0;
        a0->pSlotList = 0;
        a0->slotCount = 0;
        a0->isOpen = 0;
    }
}

void itfMenuStatusValueRelease(itfMenuStatusWork *pWork)
{
    gfdRenderGetState(1);
    if (pWork->isOpen) {
        pWork->isReset = 0;
        pWork->pSlotList = 0;
        pWork->slotCount = 0;
        pWork->isOpen = 0;
    }
    pWork->isLocked = 0;
    pWork->isDone = 0;
    pWork->isHidden = 0;
    pWork->isFaded = 0;
    if (pWork->pName) {
        gfdTextureReleaseInside(pWork->pName);
        pWork->pName = NULL;
    }
}

INCLUDE_ASM(itfSlotEffectInit);
INCLUDE_ASM(itfSlotAnimUpdate);
INCLUDE_ASM(itfMenuSkillUpdate);
INCLUDE_ASM(itfMenuEffectParticleUpdate);
INCLUDE_ASM(itfMenuSkillListCompact);
INCLUDE_ASM(itfWorkDestroy);
INCLUDE_ASM(itfMenuTimerSerifStart);
INCLUDE_ASM(itfMenuTimerSerifUpdate);
INCLUDE_ASM(itfMenuTimerMessageEnd);
INCLUDE_ASM(itfMenuTimerEndMessageStart);
#ifdef NON_MATCHING
// 9/16 words differ
s32 itfMenuFadeMessageSetUpdate(itfMenuFadeWork *a0)
{
    s32 result;

    mesUpdateMessageSetId(a0->messageSetId);
    result = mesChkMessageSetId(a0->messageSetId);
    if (result == 0)
    {
        return 0;
    }
    return result != 5;
}

#else
INCLUDE_ASM(itfMenuFadeMessageSetUpdate);
#endif

INCLUDE_ASM(itfMenuFadeMessageSetEnd);
INCLUDE_ASM(itfMenuFadeMessageSetGetLastSelPos);
INCLUDE_ASM(itfMenuLabelWidthInit);
INCLUDE_ASM(itfTextPrint);
INCLUDE_ASM(subFrameAppendRotated);
INCLUDE_ASM(khPanelCellDrawTinted);
INCLUDE_ASM(frFontDrawTwoLines);
INCLUDE_ASM(fldDaifugouTaskCreate);
INCLUDE_ASM(itfMenuMainTaskUpdate);
INCLUDE_ASM(sndWorkDestroy);
INCLUDE_ASM(subFugouPaksLoad);
INCLUDE_ASM(subFugouPaksIsReady);
INCLUDE_ASM(itfRoyalCardTableLoad);
INCLUDE_ASM(subEmitterInit);
INCLUDE_ASM(itfSerifStateInit);
INCLUDE_ASM(itfSerifVoiceSkipIndex);
INCLUDE_ASM(subSoundSlotStart);
INCLUDE_ASM(itfSerifVoiceRequest);
INCLUDE_ASM(itfSerifVoiceRequestDefault);
INCLUDE_ASM(subSoundSlotIsHeld);
INCLUDE_ASM(itfSerifCutInStart);
INCLUDE_ASM(itfCutInStartDefault);
#ifdef NON_MATCHING
// 20/44 words differ
s32 subSoundSlotsIdle(itfSoundSlots *a0)
{
    s32 result = 0;

    if (!a0->isSlotA && !a0->isSlotB && !a0->isSlotC && !a0->isSlotD)
    {
        result = a0->mode == 0;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 20/44 words differ
s32 subSoundSlotsIdle(itfSoundSlots *a0)
{
    return !a0->isSlotA && !a0->isSlotB && !a0->isSlotC && !a0->isSlotD && !a0->mode;
}

#else
#ifdef NON_MATCHING
// 20/44 words differ
s32 subSoundSlotsIdle(itfSoundSlots *pSlots)
{
    if (!pSlots->isSlotA && !pSlots->isSlotB && !pSlots->isSlotC && !pSlots->isSlotD) {
        return pSlots->mode == 0;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 20/44 words differ
s32 subSoundSlotsIdle(itfSoundSlots *pSlots)
{
    if (pSlots->isSlotA == 0 && pSlots->isSlotB == 0 && pSlots->isSlotC == 0 && pSlots->isSlotD == 0) {
        return pSlots->mode == 0;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 20/44 words differ
s32 subSoundSlotsIdle(itfSoundSlots *pSlots)
{
    s32 idle = 0;
    if (!pSlots->isSlotA && !pSlots->isSlotB && !pSlots->isSlotC && !pSlots->isSlotD)
    {
        idle = pSlots->mode == 0;
    }
    return idle;
}

#else
#ifdef NON_MATCHING
// 20/44 words differ
s32 subSoundSlotsIdle(itfSoundSlots *pSlots)
{
    s32 idle = 0;
    if (!pSlots->isSlotA && !pSlots->isSlotB && !pSlots->isSlotC && !pSlots->isSlotD)
        idle = pSlots->mode == 0;
    return idle;
}

#else
#ifdef NON_MATCHING
// 20/44 words differ
s32 subSoundSlotsIdle(itfSoundSlots *pSlots)
{
    s32 bIdle = 0;
    if (!pSlots->isSlotA && !pSlots->isSlotB && !pSlots->isSlotC && !pSlots->isSlotD) {
        bIdle = pSlots->mode == 0;
    }
    return bIdle;
}
#else
INCLUDE_ASM(subSoundSlotsIdle);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(itfGetSoundSlotDone);
INCLUDE_ASM(subSoundSlotReleaseHold);
INCLUDE_ASM(itfSerifUpdate);
bool itfMenuBarIsInactive(itfMenuBarWork *a0)
{
    return a0->isHidden == 0;
}

s32 subCutInGetType(itfCutInWork *a0)
{
    return a0->cutInId;
}

INCLUDE_ASM(subCutInStart);
INCLUDE_ASM(itfMenuBarValueUpdate);
#ifdef NON_MATCHING
// 22/40 words differ
void subDaifugouLoadSound(fclPanelTask *pTask)
{
    soundManagerLoadRequest request;

    if (!(shdBitCHK((u32)(u64)pTask) & 1)) {
        setParamReadTypeAcbAwb(9, &request, "sound/facility/faci_daifugou.acb", "sound/facility/faci_daifugou.awb", -1, 0);
    } else {
        setParamReadTypeAcbAwb(9, &request, "sound_ja/facility/faci_daifugou.acb", "sound_ja/facility/faci_daifugou.awb", -1, 0);
    }
    soundAppRoyalCardSetup("minigame/fugou/cardLip.arc");
    pTask->pIconTask = 0;
    pTask->pTextTask = 0;
    pTask->pSubTask = 0;
    pTask->pStateTask = 0;
    pTask->pNoticeTask = 0;
    pTask->pCamTask = 0;
    pTask->pTimerTask = 0;
    pTask->pViewTask = 0;
    pTask->pSoundTask = 0;
    pTask->pInputTask = 0;
    pTask->pMenuTask = 0;
    pTask->pPrevTask = 0;
    pTask->pDrawTask = 0;
    pTask->pChildTask = 0;
    pTask->pNextTask = 0;
    reqSndMngReadFile((soundManagerBank *)&request);
}

#else
#ifdef NON_MATCHING
// 22/40 words differ
void subDaifugouLoadSound(fclPanelTask *pTask)
{
    soundManagerLoadRequest request;

    if (!(shdBitCHK((u32)(u64)pTask) & 1)) {
        setParamReadTypeAcbAwb(9, &request, "sound/facility/faci_daifugou.acb", "sound/facility/faci_daifugou.awb", -1, 0);
    } else {
        setParamReadTypeAcbAwb(9, &request, "sound_ja/facility/faci_daifugou.acb", "sound_ja/facility/faci_daifugou.awb", -1, 0);
    }
    soundAppRoyalCardSetup("minigame/fugou/cardLip.arc");
    pTask->pIconTask = 0;
    pTask->pTextTask = 0;
    pTask->pSubTask = 0;
    pTask->pStateTask = 0;
    pTask->pNoticeTask = 0;
    pTask->pCamTask = 0;
    pTask->pTimerTask = 0;
    pTask->pViewTask = 0;
    pTask->pSoundTask = 0;
    pTask->pInputTask = 0;
    pTask->pMenuTask = 0;
    pTask->pPrevTask = 0;
    pTask->pDrawTask = 0;
    pTask->pChildTask = 0;
    pTask->pNextTask = 0;
    reqSndMngReadFile((soundManagerBank *)&request);
}

#else
#ifdef NON_MATCHING
// 32/40 words differ
void subDaifugouLoadSound(fclPanelTask *pTask)
{
    soundManagerLoadRequest request;
    const char *pAcb = "sound/facility/faci_daifugou.acb";
    const char *pAwb = "sound/facility/faci_daifugou.awb";

    if ((shdBitCHK((u32)(u64)pTask) & 1) != 0)
    {
        pAcb = "sound_ja/facility/faci_daifugou.acb";
        pAwb = "sound_ja/facility/faci_daifugou.awb";
    }
    setParamReadTypeAcbAwb(9, &request, pAcb, pAwb, -1, 0);
    soundAppRoyalCardSetup("minigame/fugou/cardLip.arc");
    pTask->pIconTask = 0;
    pTask->pTextTask = 0;
    pTask->pSubTask = 0;
    pTask->pStateTask = 0;
    pTask->pNoticeTask = 0;
    pTask->pCamTask = 0;
    pTask->pTimerTask = 0;
    pTask->pViewTask = 0;
    pTask->pSoundTask = 0;
    pTask->pInputTask = 0;
    pTask->pMenuTask = 0;
    pTask->pPrevTask = 0;
    pTask->pDrawTask = 0;
    pTask->pChildTask = 0;
    pTask->pNextTask = 0;
    reqSndMngReadFile((soundManagerBank *)&request);
}

#else
#ifdef NON_MATCHING
// 32/40 words differ
void subDaifugouLoadSound(fclPanelTask *pTask)
{
    soundManagerLoadRequest request;
    const char *pAcb;
    const char *pAwb;

    if (shdBitCHK((u32)(u64)pTask) & 1)
    {
        pAcb = "sound_ja/facility/faci_daifugou.acb";
        pAwb = "sound_ja/facility/faci_daifugou.awb";
    }
    else
    {
        pAcb = "sound/facility/faci_daifugou.acb";
        pAwb = "sound/facility/faci_daifugou.awb";
    }
    setParamReadTypeAcbAwb(9, &request, pAcb, pAwb, -1, 0);
    soundAppRoyalCardSetup("minigame/fugou/cardLip.arc");
    pTask->pIconTask = 0;
    pTask->pTextTask = 0;
    pTask->pSubTask = 0;
    pTask->pStateTask = 0;
    pTask->pNoticeTask = 0;
    pTask->pCamTask = 0;
    pTask->pTimerTask = 0;
    pTask->pViewTask = 0;
    pTask->pSoundTask = 0;
    pTask->pInputTask = 0;
    pTask->pMenuTask = 0;
    pTask->pPrevTask = 0;
    pTask->pDrawTask = 0;
    pTask->pChildTask = 0;
    pTask->pNextTask = 0;
    reqSndMngReadFile((soundManagerBank *)&request);
}

#else
#ifdef NON_MATCHING
// 32/40 words differ
void subDaifugouLoadSound(fclPanelTask *pTask)
{
    soundManagerLoadRequest request;
    const char *pAcb;
    const char *pAwb;
    if (shdBitCHK((u32)(u64)pTask) & 1) {
        pAcb = "sound_ja/facility/faci_daifugou.acb";
        pAwb = "sound_ja/facility/faci_daifugou.awb";
    } else {
        pAcb = "sound/facility/faci_daifugou.acb";
        pAwb = "sound/facility/faci_daifugou.awb";
    }
    setParamReadTypeAcbAwb(9, &request, pAcb, pAwb, -1, 0);
    soundAppRoyalCardSetup("minigame/fugou/cardLip.arc");
    pTask->pIconTask = 0;
    pTask->pTextTask = 0;
    pTask->pSubTask = 0;
    pTask->pStateTask = 0;
    pTask->pNoticeTask = 0;
    pTask->pCamTask = 0;
    pTask->pTimerTask = 0;
    pTask->pViewTask = 0;
    pTask->pSoundTask = 0;
    pTask->pInputTask = 0;
    pTask->pMenuTask = 0;
    pTask->pPrevTask = 0;
    pTask->pDrawTask = 0;
    pTask->pChildTask = 0;
    pTask->pNextTask = 0;
    reqSndMngReadFile((soundManagerBank *)&request);
}
#else
INCLUDE_ASM(subDaifugouLoadSound);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/12 words differ
bool sndRoyalCardCheckBankRead(void)
{
    if (soundAppRoyalCardUpdate() & 1)
    {
        return chkSndMngReadFile(9);
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
bool sndRoyalCardCheckBankRead(void)
{
    return (soundAppRoyalCardUpdate() & 1) ? chkSndMngReadFile(9) : false;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
bool sndRoyalCardCheckBankRead(void)
{
    return (soundAppRoyalCardUpdate() & 1) && chkSndMngReadFile(9);
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
bool sndRoyalCardCheckBankRead(void)
{
    return (soundAppRoyalCardUpdate() & 1) ? chkSndMngReadFile(9) : false;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
bool sndRoyalCardCheckBankRead(void)
{
    return (soundAppRoyalCardUpdate() & 1) != 0 ? chkSndMngReadFile(9) : false;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
bool sndRoyalCardCheckBankRead(void)
{
    if (!(soundAppRoyalCardUpdate() & 1))
        return false;
    return chkSndMngReadFile(9);
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
bool sndRoyalCardCheckBankRead(void)
{
    return (soundAppRoyalCardUpdate() & 1) ? chkSndMngReadFile(9) : false;
}
#else
INCLUDE_ASM(sndRoyalCardCheckBankRead);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(sndPakClose);
INCLUDE_ASM(itfMenuSoundPlayerCreate);
INCLUDE_ASM(sndAppReleaseArray);
INCLUDE_ASM(subTimerSlotsUpdate);
INCLUDE_ASM(itfSoundPlayMenuSe);
INCLUDE_ASM(itfSoundQueueMenuSe);
INCLUDE_ASM(_ZN17gameFugouCardMenuC1EP16utlAllocator_tag);
INCLUDE_ASM(itfMenuCallbackTableSetInputActive);
INCLUDE_ASM(_ZN17gameFugouCardMenuD1Ev);
u32 *subRefsRelease(u32 **pRefs)
{
    if (pRefs[13] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[13]);
    }
    if (pRefs[12] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[12]);
    }
    if (pRefs[11] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[11]);
    }
    if (pRefs[10] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[10]);
    }
    if (pRefs[9] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[9]);
    }
    if (pRefs[8] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[8]);
    }
    if (pRefs[7] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[7]);
    }
    if (pRefs[6] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[6]);
    }
    if (pRefs[5] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[5]);
    }
    if (pRefs[4] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[4]);
    }
    if (pRefs[3] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[3]);
    }
    if (pRefs[2] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[2]);
    }
    if (pRefs[1] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[1]);
    }
    if (pRefs[0] != nullptr) {
        return utlRefCountedRelease((utlRefCounted2 *)pRefs[0]);
    }
    return nullptr;
}

INCLUDE_ASM(_ZN15itfMenuCallbackD0Ev);
INCLUDE_ASM(itfMenuGaugeSetHandleCount);
INCLUDE_ASM(subSlotInvoke);
s32 itfMenuGaugeGetButtonIndex(itfMenuGaugeFlagWork *pWork)
{
    itfMenuGaugePosButtonState *pButtonState = (itfMenuGaugePosButtonState *)pWork->pButtonState;
    s32 state = pButtonState->state;
    if (state == 5 || state == 2)
    {
        fldButtonQueryState *pQuery = &pButtonState->query;
        if (fldButtonQueryGetIndex(pQuery) >= 1 && fldButtonQueryGetIndex(pQuery) <= 14)
        {
            return fldButtonQueryGetIndex(pQuery) - 1;
        }
    }
    return -1;
}

s32 itfMenuGaugeCheckButtonState(itfMenuGaugePosWork *pWork)
{
    itfMenuGaugePosButtonState *pButtonState = pWork->pButtonState;
    if (pButtonState->state != 5)
    {
        return 0;
    }
    s32 index = fldButtonQueryGetIndex(&pButtonState->query);
    return (index == 0) | ((u32)(index - 1) < 14);
}

bool itfMenuGaugeColorCheckPanel(itfMenuGaugeColorWork *a0)
{
    return fldPersonaStatusCheckCancel(a0->pPanelState);
}

INCLUDE_ASM(_ZN15itfMenuItemListC1El);
INCLUDE_ASM(_ZN15itfMenuItemListD1Ev);
INCLUDE_ASM(_ZN15itfMenuItemListD0Ev);
INCLUDE_ASM(itfMenuKeyHelpSetType);
INCLUDE_ASM(itfInputEntryListApplyByType);
INCLUDE_ASM(itfInputEntryListSetEnableByType);
#ifdef NON_MATCHING
// 5/32 words differ
bool itfMenuWidgetCheckPersonaStatusInput(itfMenuWidgetWork *pWork, char index)
{
    fldPersonaStatusDrawState *pRefObj = (fldPersonaStatusDrawState *)pWork->pRefObj;
    if (pRefObj)
    {
        s32 keys[7];
        u16 cancel = *btlInputCancelMask;
        keys[0] = cancel;
        keys[1] = 0x200;
        keys[2] = 1;
        keys[3] = 0x100;
        keys[4] = 8;
        keys[5] = *btlGuiAuthenticCommandConfirmKeyTable;
        keys[6] = cancel;
        if (fldPersonaStatusCheckHold(pRefObj, keys[(s8)index]))
        {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 5/32 words differ
bool itfMenuWidgetCheckPersonaStatusInput(itfMenuWidgetWork *pWork, char index)
{
    fldPersonaStatusDrawState *pRefObj = (fldPersonaStatusDrawState *)pWork->pRefObj;

    if (pRefObj) {
        s32 cancel = *btlInputCancelMask;
        s32 keys[7] = { cancel, 0x200, 1, 0x100, 8, *btlGuiAuthenticCommandConfirmKeyTable, cancel };

        if (fldPersonaStatusCheckHold(pRefObj, keys[(s8)index])) {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 5/32 words differ
bool itfMenuWidgetCheckPersonaStatusInput(itfMenuWidgetWork *pWork, char index)
{
    fldPersonaStatusDrawState *pRefObj = (fldPersonaStatusDrawState *)pWork->pRefObj;

    if (pRefObj) {
        u16 cancel = *btlInputCancelMask;
        s32 keys[7] = { cancel, 0x200, 1, 0x100, 8, *btlGuiAuthenticCommandConfirmKeyTable, cancel };
        if (fldPersonaStatusCheckHold(pRefObj, keys[(s8)index])) {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 5/32 words differ
bool itfMenuWidgetCheckPersonaStatusInput(itfMenuWidgetWork *pWork, char index)
{
    fldPersonaStatusDrawState *pState = reinterpret_cast<fldPersonaStatusDrawState *>(pWork->pRefObj);
    bool result = false;
    if (pState != nullptr)
    {
        s32 keys[7];
        s32 cancel = *btlInputCancelMask;
        keys[1] = 0x200;
        keys[2] = 1;
        keys[3] = 0x100;
        keys[4] = 8;
        keys[0] = cancel;
        keys[5] = *btlGuiAuthenticCommandConfirmKeyTable;
        keys[6] = cancel;
        if (fldPersonaStatusCheckHold(pState, keys[static_cast<s8>(index)]))
        {
            return true;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 6/32 words differ
bool itfMenuWidgetCheckPersonaStatusInput(itfMenuWidgetWork *pWork, char index)
{
    fldPersonaStatusDrawState *pState = (fldPersonaStatusDrawState *)pWork->pRefObj;
    bool result = false;
    if (pState != NULL)
    {
        s32 cancel = *btlInputCancelMask;
        s32 masks[7] = { cancel, 0x200, 1, 0x100, 8, 0, 0 };
        masks[5] = *btlGuiAuthenticCommandConfirmKeyTable;
        masks[6] = cancel;
        if (fldPersonaStatusCheckHold(pState, masks[index]))
            return true;
    }
    return result;
}

#else
INCLUDE_ASM(itfMenuWidgetCheckPersonaStatusInput);
#endif

#endif

#endif

#endif

#endif

bool itfMenuPanelCheckPersonaStatus(fldMenuPanelWork *a0)
{
    fldPersonaStatusPanelState *pPanelState = a0->pPanelState;

    if (pPanelState != nullptr && fldPersonaStatusCheckCancel(pPanelState)) {
        return true;
    }
    return false;
}

INCLUDE_ASM(fldFugouQuestionWorkInit);
INCLUDE_ASM(itfMenuMemberDrawParamClearInput);
INCLUDE_ASM(_ZN11gameRefListD1Ev);
INCLUDE_ASM(_ZN11gameRefListD0Ev);
INCLUDE_ASM(itfMenuWindowSelectItem);
INCLUDE_ASM(subSelectItemApply);
bool itfMenuWindowCheckDrawState(itfMenuWindowFlagWork *a0, s32 a1)
{
    return fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)a0->pDrawState, fldFugouPassKeyCode[a1]);
}

INCLUDE_ASM(fldFugouMouseWorkInit);
INCLUDE_ASM(itfMenuFrameSetInputActive);
gameDaifugouTable::~gameDaifugouTable()
{
    gameDaifugouCallback *pCallback;

    if (m_pRefThird != nullptr) {
        utlRefCountedRelease(m_pRefThird);
    }
    if (m_pRefSecond != nullptr) {
        utlRefCountedRelease(m_pRefSecond);
    }
    pCallback = m_pCallback;
    m_pCallback = nullptr;
    if (pCallback != nullptr) {
        pCallback->pSlot->fnCallback(pCallback);
    }
    if (m_pRefFirst != nullptr) {
        utlRefCountedRelease(m_pRefFirst);
    }
    if (m_pState != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)m_pState);
    }
    if (m_pBuffer != nullptr) {
        utlRefCountedRelease(m_pBuffer);
    }
}

void gameDaifugouTable::Destroy()
{
    this->~gameDaifugouTable();
    if (this != nullptr) {
        m_pOwner->pSlot->fnGetTable(m_pOwner, this);
    }
}

#ifdef NON_MATCHING
// 3/5 words differ
bool itfMenuFrameCheckDrawState(itfMenuFrameFlagWork *a0)
{
    u16 key = *btlGuiAuthenticCommandConfirmKeyTable;

    return fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)a0->pDrawState, key);
}

#else
#ifdef NON_MATCHING
// 3/5 words differ
bool itfMenuFrameCheckDrawState(itfMenuFrameFlagWork *pWork)
{
    u16 key = *btlGuiAuthenticCommandConfirmKeyTable;

    return fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)pWork->pDrawState, key);
}

#else
#ifdef NON_MATCHING
// 3/5 words differ
bool itfMenuFrameCheckDrawState(itfMenuFrameFlagWork *pWork)
{
    u16 key = *btlGuiAuthenticCommandConfirmKeyTable;
    return fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)pWork->pDrawState, key);
}

#else
#ifdef NON_MATCHING
// 2/5 words differ
bool itfMenuFrameCheckDrawState(itfMenuFrameFlagWork *pWork)
{
    fldPersonaStatusDrawState *pState = (fldPersonaStatusDrawState *)pWork->pDrawState;

    return fldPersonaStatusCheckHold(pState, *btlGuiAuthenticCommandConfirmKeyTable);
}

#else
#ifdef NON_MATCHING
// 3/5 words differ
bool itfMenuFrameCheckDrawState(itfMenuFrameFlagWork *pWork)
{
    u16 key = *btlGuiAuthenticCommandConfirmKeyTable;
    return fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)pWork->pDrawState, key);
}

#else
#ifdef NON_MATCHING
// 3/5 words differ
bool itfMenuFrameCheckDrawState(itfMenuFrameFlagWork *pWork)
{
    fldPersonaStatusDrawState *pState = reinterpret_cast<fldPersonaStatusDrawState *>(pWork->pDrawState);
    u16 *pKey = btlGuiAuthenticCommandConfirmKeyTable;
    return fldPersonaStatusCheckHold(pState, *pKey);
}

#else
#ifdef NON_MATCHING
// 2/5 words differ
bool itfMenuFrameCheckDrawState(itfMenuFrameFlagWork *pWork)
{
    fldPersonaStatusDrawState *pState = (fldPersonaStatusDrawState *)pWork->pDrawState;
    return fldPersonaStatusCheckHold(pState, *btlGuiAuthenticCommandConfirmKeyTable);
}

#else
#ifdef NON_MATCHING
// 2/5 words differ
bool itfMenuFrameCheckDrawState(itfMenuFrameFlagWork *pWork)
{
    fldPersonaStatusDrawState *pState = (fldPersonaStatusDrawState *)pWork->pDrawState;
    s32 mask = btlGuiAuthenticCommandConfirmKeyTable[0];
    return fldPersonaStatusCheckHold(pState, mask);
}
#else
INCLUDE_ASM(itfMenuFrameCheckDrawState);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

void *gameDaifugouTable::GetData()
{
    return &s_sndTaskName;
}

#ifdef NON_MATCHING
// 8/10 words differ
void gameScreenSizeStore(void)
{
    u16 confirmKey = *btlGuiAuthenticCommandConfirmKeyTable;
    u16 cancelKey = *btlInputCancelMask;
    fldFugouPassKeyCode[0] = confirmKey;
    fldFugouPassKeyCode[1] = cancelKey;
}

#else
#ifdef NON_MATCHING
// 8/10 words differ
void gameScreenSizeStore(void)
{
    u16 confirmKey = *btlGuiAuthenticCommandConfirmKeyTable;
    u16 cancelKey = *btlInputCancelMask;

    fldFugouPassKeyCode[0] = confirmKey;
    fldFugouPassKeyCode[1] = cancelKey;
}

#else
INCLUDE_ASM(gameScreenSizeStore);
#endif

#endif

INCLUDE_ASM(fldFugouKeyWorkInit);
INCLUDE_ASM(_ZN22royalMypalaceRefHolderD1Ev);
INCLUDE_ASM(_ZN22royalMypalaceRefHolderD0Ev);
INCLUDE_ASM(subSelectMenuBuild);
u32 *itfRefHandlePairRelease(itfRefHandlePair *a0)
{
    utlRefCounted2 *pRefHandleB = a0->pRefHandleB;
    utlRefCounted2 *pRefHandleA;

    a0->pRefHandleB = nullptr;
    if (pRefHandleB != nullptr) {
        utlRefCountedRelease(pRefHandleB);
    }
    pRefHandleA = a0->pRefHandleA;
    a0->pRefHandleA = nullptr;
    if (pRefHandleA != nullptr) {
        return utlRefCountedRelease(pRefHandleA);
    }
    return nullptr;
}

void *royalMypalaceRefHolder::GetData()
{
    return &royalMypalaceRefName;
}
