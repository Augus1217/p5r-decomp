#include "include_asm.h"
#include "app/test/fclChallenge.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawHelp.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "app/system/font/itfMesManager.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpDrawRate.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fclChallengeSelApplyBattleEnv);
INCLUDE_ASM(cmbChallengeBattleDetachScene);
#ifdef NON_MATCHING
// 0/20 words differ
gameImageViewerListener::~gameImageViewerListener()
{
    fldHelpBindingsRelease((gameImageViewerListenerData *)(this + 1));
    if (pRefCountedAlt != 0)
    {
        utlRefCountedRelease((utlRefCounted2 *)pRefCountedAlt);
    }
    if (pRefCounted != 0)
    {
        utlRefCountedRelease((utlRefCounted2 *)pRefCounted);
    }
}
#else
INCLUDE_ASM(_ZN23gameImageViewerListenerD1Ev);
#endif

INCLUDE_ASM(fldHelpBindingsRelease);
#ifdef NON_MATCHING
// 4/19 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN23gameImageViewerListenerD0Ev);
#endif

INCLUDE_ASM(fclChallengeSelCopyBindings);
INCLUDE_ASM(fclChallengeSelSetInputMode);
INCLUDE_ASM(fclChallengeSelBindLevelInput);
INCLUDE_ASM(fldHelpKeyBindingsCreate);
INCLUDE_ASM(fldHelpArrowBindingsCreate);
INCLUDE_ASM(fldHelpSelectViewCreate);
INCLUDE_ASM(fclChallengeSelCreate);
INCLUDE_ASM(fclChallengeSelUpdate);
INCLUDE_ASM(cmpPanelSearchTaskFinish);
INCLUDE_ASM(cmbChallengeBattleMenuClose);
INCLUDE_ASM(testMenuShutdown);
INCLUDE_ASM(fclScript_CALL_CHALLENGE_BTL_SEL);
INCLUDE_ASM(_ZN23gameImageViewerListener7GetTypeEv);
INCLUDE_ASM(cmbChallengeBattleRelease);
INCLUDE_ASM(fclChallengeSelSetState);
#ifdef NON_MATCHING
// 1/28 words differ
s64 cmbChallengeBattleDrawBackground(s64 a0, cmbChallengeBattleDrawState *pState)
{
    s32 mode = shdScreenScaleModeGet();

    shdScreenScaleModeSet(1);
    cmpDrawResetStateCurrentPrio();
    if ((pState->flags & 4) != 0)
    {
        cmpDrawTextureFillBlend(-1, (gfdTexture *)pState->pTexture, 0.0f, 0.0f, 0.0f, 1920.0f, 1080.0f, 1.0f, 1.0f, 0.0f);
    }
    return shdScreenScaleModeSet(mode);
}
#else
INCLUDE_ASM(cmbChallengeBattleDrawBackground);
#endif

INCLUDE_ASM(fclChallengeSelDraw);
void cmbChallengeBattleDrawFinish(s64 a0, cmbChallengeBattleFinishState *pState)
{
    cmpDrawResetStateCurrentPrio();
    if ((pState->flags & 8) != 0)
    {
        cmpKeyHelpUpdate(0);
    }
}

INCLUDE_ASM(fclChallengeSelAttachMesh);
INCLUDE_ASM(fclChallengeSelHideGeometry);
INCLUDE_ASM(fclChallengeSelShowHeader);
INCLUDE_ASM(fclChallengeSelShowTabPanel);
INCLUDE_ASM(fclChallengeSelShowPanelFade);
INCLUDE_ASM(fclChallengeSelShowPanelSlide);
INCLUDE_ASM(fclChallengeSelHideHeader);
INCLUDE_ASM(fclChallengeSelHidePanelSlide);
INCLUDE_ASM(fclChallengeSelHidePanelFade);
INCLUDE_ASM(fclChallengeSelHidePanelAlpha);
INCLUDE_ASM(fclChallengeSelHideStampList);
INCLUDE_ASM(fclChallengeSelHideAwardPanels);
INCLUDE_ASM(fclChallengeSelHideRecordPanels);
INCLUDE_ASM(fclChallengeSelSetRankAnim);
INCLUDE_ASM(fclChallengeSelShowRecordPanels);
INCLUDE_ASM(fclChallengeSelShowHelpPanel);
INCLUDE_ASM(fclChallengeSelSetStampRot);
INCLUDE_ASM(fclChallengeSelSetPageArrows);
INCLUDE_ASM(fclChallengeSelShowAwardPanels);
INCLUDE_ASM(fclChallengeSelSetArrowFlip);
INCLUDE_ASM(fclChallengeSelFadeInPanel);
INCLUDE_ASM(fclChallengeSelFadeOutPanel);
INCLUDE_ASM(khModelSelectAnimGetDuration);
INCLUDE_ASM(fclChallengeSelInitStampAnim);
INCLUDE_ASM(fclChallengeSelInitTitleAnim);
INCLUDE_ASM(fclChallengeSelSetListAnim);
INCLUDE_ASM(cmpUiAnimItemSetSelected);
INCLUDE_ASM(cmpUiAnimGroupFadeOut);
INCLUDE_ASM(khSetRandomOffsets);
INCLUDE_ASM(fclChallengeSelChangeSelection);
INCLUDE_ASM(fclChallengeSelCheckPageInput);
INCLUDE_ASM(gfdSceneSyncCameraNode);
INCLUDE_ASM(fldAnimalNodeSyncTransform);
INCLUDE_ASM(fclChallengeSelSetFlickerAnim);
INCLUDE_ASM(fclChallengeSelSetScatterAnim);
INCLUDE_ASM(fclChallengeSelShowCursorEntry);
INCLUDE_ASM(fclChallengeSelDrawRecordRow);
INCLUDE_ASM(cmpPanelSearchObjDrawBlend);
INCLUDE_ASM(_ZN7fclDataD1Ev);
INCLUDE_ASM(_ZN12gameWorkItem7ReleaseEv);
