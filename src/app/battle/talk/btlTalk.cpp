#include "include_asm.h"
#include "app/battle/talk/btlTalk.h"

INCLUDE_ASM(btlTalkCreate);
INCLUDE_ASM(_Z10TaskUpdateP11gfdTask_tagf);
INCLUDE_ASM(_Z12TaskShutdownP11gfdTask_tag);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4TalkEEaSERKS3_);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4TalkEED0Ev);
INCLUDE_ASM(_ZN3btl4Talk12SetActionPtrEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4Talk12CreateEnTalkEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEES6_c);
INCLUDE_ASM(btlTalkCreateEnemyTalk);
INCLUDE_ASM(btlTalkCreateSurrenderTalk);
INCLUDE_ASM(btlTalkCreateTutorialTalk);
INCLUDE_ASM(btlTalkCanStartTalk);
INCLUDE_ASM(btlTalkAdvanceTalkState);
INCLUDE_ASM(btlTalkIsPreemptive);
INCLUDE_ASM(btlTalkGetPreemptFlag);
INCLUDE_ASM(btlTalkResetTalkState);
INCLUDE_ASM(btlTalkExecTalkEntry);
INCLUDE_ASM(btlTalkFindTalkEntry);
INCLUDE_ASM(btlTalkRequestIconEffect);
INCLUDE_ASM(btlTalkPlayIconEffect);
INCLUDE_ASM(btlTalkGetState);
INCLUDE_ASM(btlTalkSetState);
INCLUDE_ASM(_ZN3btl4Talk8SetStateEPNS_7PackageEj);
INCLUDE_ASM(btlTalkGetDataId);
char btl::Talk::IsTutorialTalk()
{
    return m_IsBusy;
}

INCLUDE_ASM(btlTalkGetTalkRef);
INCLUDE_ASM(_ZN3btl4TalkD1Ev);
INCLUDE_ASM(btlTalkListClear);
char btl::Talk::IsSurrenderTalk()
{
    return m_IsFixed;
}

INCLUDE_ASM(btlTalkIsEnemyTalk);
u32 btlTalkIsAutoMode(btl::Talk *talk)
{
    return talk->m_IsHold;
}

INCLUDE_ASM(_ZN3btl4Talk11InitStepRunEv);
INCLUDE_ASM(_ZN3btl4Talk4LoadEv);
INCLUDE_ASM(btlTalkCheckEncountFlag);
INCLUDE_ASM(_ZN3btl4Talk14IsLoadCompleteEv);
INCLUDE_ASM(_ZN3btl4Talk7CleanUpEv);
INCLUDE_ASM(_ZN3btl4Talk10InitializeEv);
INCLUDE_ASM(_ZN3btl4Talk14SelectTalkKindEv);
INCLUDE_ASM(_ZN3btl4Talk11GetTargetIDEv);
INCLUDE_ASM(_ZN3btl4Talk15SetScriptResultEi);
INCLUDE_ASM(_ZN3btl4Talk19UpdateMessageEffectEf);
INCLUDE_ASM(_ZN3btl4Talk11GatherItemsEj);
INCLUDE_ASM(_ZN3btl4Talk16IsTalkFlagsClearEv);
INCLUDE_ASM(_ZN3btl4Talk12PlayCutSceneEj);
INCLUDE_ASM(_ZN3btl4Talk13ResetCutSceneEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4Talk11ResetEffectEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4Talk14UpdateCutSceneEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl4Talk9GetTargetEv);
INCLUDE_ASM(btlTalkPlaceEffect);
INCLUDE_ASM(_ZN3btl4Talk17SetObtainItemDataEiii);
INCLUDE_ASM(_ZN3btl4Talk15SetMessageParamEii);
INCLUDE_ASM(_ZN3btl4Talk14ObtainItemDataEj);
INCLUDE_ASM(_ZN3btl4Talk13CheckInfoDataEv);
INCLUDE_ASM(_ZN3btl4Talk13SetSelectMaskEPNS_7PackageEj);
void btl::Talk::SetDouble()
{
    m_IsEnabled = 1;
}

INCLUDE_ASM(btlTalkClearFormerCutscene);
INCLUDE_ASM(_ZN3btl4Talk7SetCoopEi);
INCLUDE_ASM(_ZN3btl4Talk9PlayVoiceEi);
INCLUDE_ASM(_ZN3btl4Talk7SetItemEi);
INCLUDE_ASM(_ZN3btl4Talk11SetItemRareEi);
s32 btl::Talk::GetItem()
{
    return m_unk2cc;
}

INCLUDE_ASM(_ZN3btl4Talk11GetItemRareEv);
INCLUDE_ASM(_ZN3btl4Talk7HasItemEv);
INCLUDE_ASM(_ZN3btl4Talk11HasItemRareEv);
INCLUDE_ASM(_ZN3btl4Talk9AddWantedEv);
INCLUDE_ASM(_ZN3btl4Talk22ResetDungeonMatchTimerEv);
INCLUDE_ASM(_ZN3btl4Talk21IsDungeonMatchTimeoutEv);
INCLUDE_ASM(_ZN3btl4Talk14SetWeatherItemEi);
INCLUDE_ASM(btlTalkNoYouNop);
INCLUDE_ASM(btlTalkUpdate);
INCLUDE_ASM(btlTalkListDestroy);
INCLUDE_ASM(btlTalkAllocLocalTask);
INCLUDE_ASM(btlTalkDeleteListNode);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4TalkEED1Ev);
