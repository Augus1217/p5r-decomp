#include "include_asm.h"
#include "app/battle/btlPackage.h"
#include "app/field/fldMission_2.h"

INCLUDE_ASM(_ZN3btl7PackageC1Ev);
s64 btl::Package::InvalidReinforcementCount()
{
    m_ReinforcementCount = -1;
    return (s64)this;
}

INCLUDE_ASM(_ZN3btl7PackageD1Ev);
INCLUDE_ASM(btlPackageFreeTextureArray);
INCLUDE_ASM(_ZN3btl7Package12RemoveEffectEN3gfw12SmartPointerINS1_6EffectEEE);
INCLUDE_ASM(_ZN3btl7Package11EndAIEffectEb);
INCLUDE_ASM(btlWorkCreateHandlers);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl13ScriptCommandEED1Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5EventEEEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5PhaseEED1Ev);
INCLUDE_ASM(_ZN3btl7PackageD0Ev);
INCLUDE_ASM(_ZN3btl7Package6CreateEP14datEncount_tagN3gfw12SmartPointerINS_9FormationEEE);
INCLUDE_ASM(btlPackageSceneRefAssign);
INCLUDE_ASM(btlPackageDebugRefAssign);
INCLUDE_ASM(btlPackageFormationRefAssign);
INCLUDE_ASM(btlPackageUnitRefAssign);
INCLUDE_ASM(_ZN3btl7Package14SetEncountDataEPK14datEncount_tag);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5PhaseEEaSERKS3_);
void btlPackageRefAssignThunk(btl::Package *pThis, btlPackageSmartRef *pOther)
{
    btlPackageUnitGroupRefAssign((btlPackageSmartRef *)&pThis->m_spCameraCtrl, pOther);
}

INCLUDE_ASM(btlPackageCameraRefAssign);
INCLUDE_ASM(btlPackageFrequencyRefAssign);
INCLUDE_ASM(btlPackageControlRefAssign);
INCLUDE_ASM(btlPackageAIScriptRefAssign);
INCLUDE_ASM(btlPackageCutsceneRefAssign);
INCLUDE_ASM(btlPackageSkillRefAssign);
INCLUDE_ASM(btlPackageTimelineRefAssign);
INCLUDE_ASM(btlPackageAnimationRefAssign);
INCLUDE_ASM(_ZN3btl7Package12AttachCameraEv);
INCLUDE_ASM(_ZN3btl7Package16ShakeCameraStartE12camShakeTypefff);
INCLUDE_ASM(_ZN3btl7Package15ShakeCameraStopEf);
INCLUDE_ASM(_ZN3btl7Package15SetupChantSkillEiffff);
INCLUDE_ASM(_ZNK3btl7Package25ExistsPlayerBlankPositionEv);
INCLUDE_ASM(_ZNK3btl7Package22GetPlayerBlankPositionEv);
INCLUDE_ASM(btlPackageHasReinforcementUnit);
INCLUDE_ASM(btlPackageSelectReinforcementUnitId);
INCLUDE_ASM(_ZN3btl7Package13UpdateOneMoreEi);
INCLUDE_ASM(btlPackageBossRefAssign);
INCLUDE_ASM(btlPackageInitUnitSlots);
INCLUDE_ASM(_ZN3btl7Package6UpdateEf);
INCLUDE_ASM(_ZN3btl7Package12RemovePlayerEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl7Package11RemoveEnemyEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(btlPackageRemoveActionRef);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ObjectEEEE9RemovePosERPv);
INCLUDE_ASM(_ZN3gfw16SmartPointer_btl6Event_D1Ev);
INCLUDE_ASM(btlPackageMeshFaceCamera);
INCLUDE_ASM(_ZN3gfw16SmartPointer_btl4Gui_6AssignEPS1_);
INCLUDE_ASM(btlPackageMeshAttachToCamera);
INCLUDE_ASM(_ZN3btl7Package12UpdateEffectEv);
INCLUDE_ASM(_ZN3btl7Package6RenderEv);
INCLUDE_ASM(btlPackageMatrixInvert);
INCLUDE_ASM(_ZN3btl7Package9AddEffectEN3gfw12SmartPointerINS1_6EffectEEE);
INCLUDE_ASM(_ZN3btl7Package20TryStartDungeonMatchEv);
INCLUDE_ASM(_ZN3btl7Package14IsDelayElapsedEv);
INCLUDE_ASM(_ZN3btl7Package15EndDungeonMatchEv);
INCLUDE_ASM(_ZN3btl7Package19GetDungeonMatchFlagEv);
btlPackageDungeonMatch *btl::Package::GetDungeonMatch()
{
    return (btlPackageDungeonMatch *)m_pDungeonMatch;
}

INCLUDE_ASM(_ZN3btl7Package19GetDungeonMatchDataEv);
INCLUDE_ASM(_ZN3btl7Package6SetGuiEPN3gfw16SmartPointer_btl4Gui_E);
INCLUDE_ASM(btlPackageUnitGroupRefAssign);
INCLUDE_ASM(_ZN3btl7Package9AddPlayerEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl7Package17MoveActionToFrontEi);
INCLUDE_ASM(_ZN3btl7Package16MoveActionToBackEi);
INCLUDE_ASM(_ZN3btl7Package8AddEnemyEPN3gfw16SmartPointer_btl7Action_E);
INCLUDE_ASM(_ZN3btl7Package13GetHeroActionEPN3gfw16SmartPointer_btl7Action_E);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerINS_6EffectEEEE9RemovePosERPv);
INCLUDE_ASM(_ZN3btl7Package12ContainsUnitEP28btlEffectSmartPointerRef_tag);
INCLUDE_ASM(_ZN3btl7Package16AddSkillTimelineEN3gfw12SmartPointerINS_5Skill8TimelineEEE);
INCLUDE_ASM(_ZN3btl7Package19RemoveSkillTimelineEN3gfw12SmartPointerINS_5Skill8TimelineEEE);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5Skill8TimelineEEEE9RemovePosERPv);
INCLUDE_ASM(_ZN3btl7Package9SortOrderEv);
INCLUDE_ASM(_ZN3btl7Package18UpdateStandbyOrderEv);
INCLUDE_ASM(_ZN3btl7Package15HasSeriesMemberEv);
INCLUDE_ASM(_ZN3btl7Package15AddSeriesMemberEi);
INCLUDE_ASM(_ZN3btl7Package11ResetTargetEv);
INCLUDE_ASM(_ZN3btl7Package21SetReinforcementCountEi);
INCLUDE_ASM(_ZN3btl7Package15GetNextSerialIdEv);
INCLUDE_ASM(_ZN3btl7Package15GetLevelAverageEtj);
INCLUDE_ASM(_ZN3btl7Package15GetParamAverageEttj);
INCLUDE_ASM(_ZN3btl7Package10CreateTalkEv);
INCLUDE_ASM(btlActionEndTurnSetFlag);
INCLUDE_ASM(_ZN3btl7Package11DestroyTalkEv);
INCLUDE_ASM(btlMissionListEnsure);
INCLUDE_ASM(btlMissionListIsReady);
INCLUDE_ASM(_ZN3btl7Package21SetMissionListVisibleEb);
INCLUDE_ASM(_ZN3btl7Package19EndMissionListPanelEv);
#ifdef NON_MATCHING
// 4/5 words differ
s64 btl::Package::AddMissionListEntry()
{
    if (m_pMissionList) {
        return fldMissionListEntryAddEnter((fldPanelMissionList *)m_pMissionList, 0);
    }
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl7Package19AddMissionListEntryEv);
#endif

INCLUDE_ASM(_ZN3btl7Package22RemoveMissionListEntryEv);
INCLUDE_ASM(_ZN3btl7Package17IsMissionListIdleEv);
u32 btl::Package::IsMissionListVisible()
{
    if (m_pMissionList) {
        return fldMissionListPanelIsVisible((fldPanelMissionList *)m_pMissionList);
    }
    return 0;
}

INCLUDE_ASM(btlDataGetByIndex);
INCLUDE_ASM(btlCutEffectAdd);
INCLUDE_ASM(btlActionListAdd);
INCLUDE_ASM(btlStageEntryListUpdate);
INCLUDE_ASM(_ZN3btl7Package9ChangeBgmEi);
INCLUDE_ASM(_ZN3btl7Package10RestoreBgmEi);
INCLUDE_ASM(btlResrcSlotSet);
INCLUDE_ASM(_ZN3btl7Package21ReleasePartyResourcesEv);
INCLUDE_ASM(_ZN3btl7Package24IsPartyResourcesReleasedEv);
INCLUDE_ASM(_ZN3btl7Package11SetPartyIDsEv);
INCLUDE_ASM(btlActorSetCulled);
INCLUDE_ASM(_ZN3btl7Package23CreateMorganaCarTextureEe);
INCLUDE_ASM(_ZN3btl7Package24SetMorganaCarTextureNameEv);
INCLUDE_ASM(_ZN3btl7Package9CanHoldUpEv);
INCLUDE_ASM(_ZN3btl7Package18TryDisasterEncountEi);
INCLUDE_ASM(_ZN3btl7Package15TryReplaceEnemyEi);
INCLUDE_ASM(_ZN3btl7Package22ApplyCameraEnvironmentEe);
INCLUDE_ASM(btlEventIsSpecial);
INCLUDE_ASM(btlPartyChooseFusion);
INCLUDE_ASM(btlPhaseLoadUnit);
INCLUDE_ASM(_ZN3btl7Package12SetupPlayersEv);
INCLUDE_ASM(_ZN3btl7Package14ShowEnemyActorEv);
INCLUDE_ASM(_ZN3btl7Package14HideEnemyActorEi);
INCLUDE_ASM(btlActionResetAI);
INCLUDE_ASM(_ZN3btl7Package18IsOrderActionReadyEv);
s32 btl::Package::GetSwitchFlag()
{
    return m_PursuitEffect.b[40];
}

INCLUDE_ASM(btlShowtimeWipeEffectCreate);
INCLUDE_ASM(_ZN3btl7Package15IsAIEffectReadyEv);
INCLUDE_ASM(_ZN3btl7Package13StartAIEffectEv);
INCLUDE_ASM(_ZN3btl7Package22IsAIEffectAnimationEndEv);
INCLUDE_ASM(_ZN3btl7Package19StartAISecondEffectEv);
INCLUDE_ASM(_ZN3btl7Package9ResetFadeEv);
INCLUDE_ASM(_ZN3btl7Package11AdvanceFadeEv);
INCLUDE_ASM(_ZN3btl7Package11StartFadeInEv);
INCLUDE_ASM(_ZN3btl7Package14StartTimedFadeEf);
INCLUDE_ASM(btlUnitFindRanked);
INCLUDE_ASM(btlIsFlagSetEither);
INCLUDE_ASM(_ZN3btl7Package23SetCameraControlEnabledEb);
INCLUDE_ASM(soundManagerChkBgmPlay);
INCLUDE_ASM(_ZN3btl7Package19GetBattleSpeedScaleEv);
