#include "include_asm.h"
#include "app/camp/cmpConfig.h"
#include "app/utility/utlCallback.h"
#include "app/graphics/polygon/polygon.h"

INCLUDE_ASM(cmpConfigApplySettings);
INCLUDE_ASM(j_cmpConfigApplySettings);
INCLUDE_ASM(cmpConfigDisplayMenuPrimCreate);
INCLUDE_ASM(cmpConfigDisplayGetPlgId);
void cmpArgFreeBuffers(cmpBufferSet *pBuffers)
{
    if (pBuffers->pFree)
    {
        j_gfdMemFree_19(pBuffers->pFree);
        pBuffers->pFree = 0;
    }
    if (pBuffers->pUsed)
    {
        j_gfdMemFree_19(pBuffers->pUsed);
        pBuffers->pUsed = 0;
    }
}

INCLUDE_ASM(cmpConfigMenuClearCursor);
INCLUDE_ASM(cmpInitStateOnce);
INCLUDE_ASM(cmpWidgetPanelFadeUpdate);
INCLUDE_ASM(cmpWidgetPanelDraw);
INCLUDE_ASM(cmpConfigMenuClearListHead);
INCLUDE_ASM(cmpParticlesInit);
INCLUDE_ASM(cmpWidgetPanelSlideUpdate);
INCLUDE_ASM(cmpWidgetPanelEntryDraw);
INCLUDE_ASM(cmpConfigMenuClearListTail);
INCLUDE_ASM(cmpDisplayMenuListInit);
INCLUDE_ASM(cmpWidgetPanelUpdateMoveTweens);
INCLUDE_ASM(cmpWidgetPanelKeyDraw);
INCLUDE_ASM(cmpConfigMenuClearSlotState);
INCLUDE_ASM(cmpConfigDisplayMenuListInitLayout);
INCLUDE_ASM(cmpWidgetPanelUpdateTexTweens);
INCLUDE_ASM(cmpPanelStateDraw);
INCLUDE_ASM(cmpConfigParticleParamLoadDefault);
INCLUDE_ASM(cmpPersonaEffectUpdate);
INCLUDE_ASM(cmpWidgetPanelDrawQuad);
INCLUDE_ASM(cmpConfigMenuClearScroll);
INCLUDE_ASM(cmpWidgetPanelUpdateShake);
INCLUDE_ASM(cmpConfigMenuColorSet);
INCLUDE_ASM(cmpDisplayMenuListSlide);
INCLUDE_ASM(cmpWidgetPanelUpdateCursorTweens);
INCLUDE_ASM(cmpConfigMenuResetState);
INCLUDE_ASM(cmpEffectStart);
INCLUDE_ASM(cmpWidgetPanelCheckParamBlockDone);
INCLUDE_ASM(cmpWidgetPanelMenuItemDraw);
INCLUDE_ASM(cmpRefSetDestroy);
INCLUDE_ASM(cmpRefSetRelease);
INCLUDE_ASM(cmpRefSetDelete);
INCLUDE_ASM(cmpConfigMenuWidgetsCreate);
INCLUDE_ASM(cmpConfigScrollKeysPosSet);
INCLUDE_ASM(cmpMainTaskFind);
INCLUDE_ASM(cmpStartCampConfig);
INCLUDE_ASM(cmpConfigMain);
INCLUDE_ASM(cmpConfigDell);
INCLUDE_ASM(cmpCampMenuSetCallbackArg);
INCLUDE_ASM(cmpConfigRowInput);
INCLUDE_ASM(cmpConfigReset);
INCLUDE_ASM(cmpConfigSyncFlag);
INCLUDE_ASM(cmpCampMenuGetBusyFlag);
#ifdef NON_MATCHING
// 1/4 words differ
s64 cmpTaskWorkIsFinished(cmpTaskWork *pWork)
{
    u32 finished = (pWork->state->flags >> 2) & 1;

    return finished;
}
#else
INCLUDE_ASM(cmpTaskWorkIsFinished);
#endif

INCLUDE_ASM(cmpConfigSettingsStateInit);
INCLUDE_ASM(cmpDisplayMenuSetState);
INCLUDE_ASM(cmpConfigScrollBarUpdate);
INCLUDE_ASM(cmpLatchTake);

void cmpNoop()
{
}

INCLUDE_ASM(cmpConfigDisplayMenuSetCursor);
bool cmpSeqIsIdle(cmpSeqTask * pTask)
{
    return (pTask->flags & 2) == 0;
}

INCLUDE_ASM(cmpConfigStoreSettings);
INCLUDE_ASM(cmpConfigIsDirty);
INCLUDE_ASM(cmpFlagCompare);
INCLUDE_ASM(cmpConfigGetCurrentValue);
INCLUDE_ASM(cmpDestroyCampConfig);
INCLUDE_ASM(cmpSettingsSnapshotCreate);
INCLUDE_ASM(cmpCmpStateApply);
INCLUDE_ASM(cmpMenuPanelSetState);
INCLUDE_ASM(cmpMenuPanelIsOpen);
INCLUDE_ASM(cmpMenuPanelGetState);
INCLUDE_ASM(cmpAllocInit);
INCLUDE_ASM(cmpListDraw);
INCLUDE_ASM(cmpListPageDraw);
INCLUDE_ASM(cmpListCursorDraw);
INCLUDE_ASM(cmpSkillListInit);
INCLUDE_ASM(cmpListScrollDraw);
INCLUDE_ASM(cmpListFooterDraw);
INCLUDE_ASM(cmpDetailMenuFinalize);
INCLUDE_ASM(cmpDetailMenuDelete);
INCLUDE_ASM(cmpConfigCategoryMenuInit);
INCLUDE_ASM(cmpConfigMenuUpdate);
INCLUDE_ASM(cmpDetailMenuRemoveCallbacks);
INCLUDE_ASM(cmpDetailMenuSubmitDraw);
INCLUDE_ASM(cmpDetailMenuIsClosing);
INCLUDE_ASM(cmpDetailMenuIsClosed);
INCLUDE_ASM(cmpDetailDraw);
INCLUDE_ASM(cmpSelectViewRefresh);
INCLUDE_ASM(cmpSeqResultEvent);
INCLUDE_ASM(cmpSeqTaskStep);
INCLUDE_ASM(cmpSeqExitResult);
INCLUDE_ASM(cmpConfigCategoryMenuCreate);
INCLUDE_ASM(cmpCampMenuIsDetailClosing);
INCLUDE_ASM(cmpTaskWorkIsPcVisible);
INCLUDE_ASM(cmpCallRelativeA);
INCLUDE_ASM(cmpConfigMenuTaskInit);
INCLUDE_ASM(cmpMenuMainFinalize);
INCLUDE_ASM(cmpReleaseRefs);
INCLUDE_ASM(cmpMenuMainDelete);
INCLUDE_ASM(cmpConfigDisplayMenuInit);
INCLUDE_ASM(cmpConfigDisplayMenuSelectResolution);
INCLUDE_ASM(cmpConfigDisplayMenuClearResolutionList);
INCLUDE_ASM(cmpConfigDisplayMenuTaskEvent);
INCLUDE_ASM(cmpMenuMainRemoveCallbacks);
INCLUDE_ASM(cmpMainMenuDrawSubmit);
INCLUDE_ASM(cmpMainMenuIsDrawHidden);
bool cmpMainMenuIsClosed(cmpMainMenuWork *pWork)
{
    return (~pWork->flags[0] & 6) == 0;
}

INCLUDE_ASM(cmpDetailPageListDraw);
INCLUDE_ASM(cmpConfigDisplayMenuCreateSelectView);
INCLUDE_ASM(cmpConfigDisplayMenuApplyResolution);
INCLUDE_ASM(cmpConfigDisplayMenuConfirmEvent);
INCLUDE_ASM(cmpConfigDisplayMenuUpdateInput);
INCLUDE_ASM(cmpConfigDisplayMenuIsChanged);
INCLUDE_ASM(cmpConfigDisplayMenuPanelEvent);
INCLUDE_ASM(cmpConfigDisplayMenuWaitEvent);
INCLUDE_ASM(cmpDetailPageUpdate);
INCLUDE_ASM(cmpConfigDisplayConfirmTaskUpdate);
INCLUDE_ASM(utlStringFormat);
INCLUDE_ASM(cmpConfigDisplayUpdate);
INCLUDE_ASM(cmpApplyCampConfig);
INCLUDE_ASM(cmpSelectHandlePairSetPos);
INCLUDE_ASM(cmpUpdateInputHandles);
INCLUDE_ASM(cmpDrawPageArrows);
INCLUDE_ASM(cmpDetailPageDraw);
INCLUDE_ASM(cmpCallRelativeB);
INCLUDE_ASM(cmpConfigCategoryMenuConstruct);
INCLUDE_ASM(cmpSimpleMenuFinalize);
INCLUDE_ASM(cmpSimpleMenuDelete);
INCLUDE_ASM(cmpConfigExMenuInit);
INCLUDE_ASM(cmpSeqTaskEvent);
INCLUDE_ASM(cmpListMenuCallbackUpdate);
INCLUDE_ASM(cmpListMenuNoop);
INCLUDE_ASM(cmpListMenuIsDrawHidden);
INCLUDE_ASM(cmpListMenuIsEndRequested);
INCLUDE_ASM(cmpCallRelativeC);
INCLUDE_ASM(cmpConfigCategoryTaskUpdate);
INCLUDE_ASM(cmpCopyRefPairs);
INCLUDE_ASM(cmpTaskMenuFinalize);
INCLUDE_ASM(cmpReleaseAllRefs);
INCLUDE_ASM(cmpTaskMenuDelete);
INCLUDE_ASM(cmpConfigGraphicsMenuInit);
INCLUDE_ASM(cmpConfigGraphicsBindingsCreate);
INCLUDE_ASM(cmpConfigGraphicsSettingsLoad);
INCLUDE_ASM(cmpConfigTitleLightUpdate);
INCLUDE_ASM(cmpSelectMenuUpdate);
INCLUDE_ASM(cmpSelectMenuDrawSubmit);
INCLUDE_ASM(cmpSelectMenuIsDrawHidden);
bool cmpSelectMenuIsClosed(cmpSelectMenuWork *pWork)
{
    return (~pWork->flags & 6) == 0;
}

INCLUDE_ASM(cmpSelectDraw);
INCLUDE_ASM(cmpCampInputUpdate);
INCLUDE_ASM(cmpConfigGraphicsSettingsIsChanged);
INCLUDE_ASM(cmpGraphicsApplyStep);
INCLUDE_ASM(cmpConfigGraphicsTaskEventClose);
INCLUDE_ASM(utlTaskStepUpdate);
INCLUDE_ASM(cmpConfigLightBarInput);
INCLUDE_ASM(cmpConfigGraphicsListInput);
INCLUDE_ASM(cmpConfigGraphicsTaskEventApply);
INCLUDE_ASM(cmpConfigGraphicsApply);
INCLUDE_ASM(utlGraphicsSnapshotLoad);
INCLUDE_ASM(cmpConfigGraphicsFrameCreate);
INCLUDE_ASM(cmpConfigGraphicsScrollBarCreate);
INCLUDE_ASM(cmpCursorHandlePairSetPos);
INCLUDE_ASM(cmpSelectWorkUpdateInputHandles);
INCLUDE_ASM(cmpSetGraphicsOption);
INCLUDE_ASM(cmpSelectItemLayoutUpdate);
INCLUDE_ASM(cmpCallRelativeD);
INCLUDE_ASM(cmpConfigGraphicsTaskUpdate);
INCLUDE_ASM(cmpPanelMenuFinalize);
INCLUDE_ASM(cmpPanelMenuDelete);
INCLUDE_ASM(cmpConfigSoundTaskUpdate);
INCLUDE_ASM(cmpCollectByKey);
INCLUDE_ASM(cmpInitParticles);
INCLUDE_ASM(cmpInitRandomParams);
INCLUDE_ASM(cmpCreateKeyConfigMenu);
INCLUDE_ASM(royalInitConfig);
INCLUDE_ASM(cmpOverlayMenuUpdate);
INCLUDE_ASM(cmpOverlayMenuDrawSubmit);
INCLUDE_ASM(cmpOverlayMenuIsDrawHidden);
bool cmpOverlayMenuIsClosed(cmpOverlayMenuWork *pWork)
{
    return (~pWork->flags & 6) == 0;
}

INCLUDE_ASM(cmpCalendarFlagListDraw);
