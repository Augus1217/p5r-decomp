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
bool btlTalkCanStartTalk(btlTalkStateRef *a0)
{
    return *(s32 *)a0->pState == 4;
}

INCLUDE_ASM(btlTalkAdvanceTalkState);
INCLUDE_ASM(btlTalkIsPreemptive);
INCLUDE_ASM(btlTalkGetPreemptFlag);
void btlTalkResetTalkState(btl::Talk *talk)
{
    *(s32 *)((btlTalkStateRef *)talk)->pState = 7;
}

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

u32 btlTalkIsEnemyTalk(btlTalkTalkFlagView *a0)
{
    return a0->enemyTalk;
}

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
void btl::Talk::SetScriptResult(s32 a0)
{
    ((btlTalkScriptResult *)this)->scriptResult = a0;
}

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

void btlTalkClearFormerCutscene(btl::event::CutscenePlayer *a0)
{
    ((btl::Talk *)a0)->m_IsEnabled = 0;
}

INCLUDE_ASM(_ZN3btl4Talk7SetCoopEi);
INCLUDE_ASM(_ZN3btl4Talk9PlayVoiceEi);
void btl::Talk::SetItem(s32 a0)
{
    btlTalkItemSlot *pSlot = (btlTalkItemSlot *)this;

    pSlot->itemId = a0;
    pSlot->bHasItem = 1;
}

void btl::Talk::SetItemRare(s32 a0)
{
    btlTalkItemRareSlot *pSlot = (btlTalkItemRareSlot *)this;

    pSlot->itemRareId = a0;
    pSlot->bHasItemRare = 1;
}

s32 btl::Talk::GetItem()
{
    return m_unk2cc;
}

s32 btl::Talk::GetItemRare()
{
    return ((btlTalkItemRareSlot *)this)->itemRareId;
}

s32 btl::Talk::HasItem()
{
    return ((btlTalkHasItemQuery *)this)->bHasItem;
}

s32 btl::Talk::HasItemRare()
{
    return ((btlTalkHasItemRareQuery *)this)->bHasItemRare;
}

INCLUDE_ASM(_ZN3btl4Talk9AddWantedEv);
void btl::Talk::ResetDungeonMatchTimer()
{
    m_Scroll = 0.0f;
}

INCLUDE_ASM(_ZN3btl4Talk21IsDungeonMatchTimeoutEv);
void btl::Talk::SetWeatherItem(s32 a0)
{
    m_Count = a0;
    m_unk29c = a0;
}

INCLUDE_ASM(btlTalkNoYouNop);
INCLUDE_ASM(btlTalkUpdate);
INCLUDE_ASM(btlTalkListDestroy);
INCLUDE_ASM(btlTalkAllocLocalTask);
INCLUDE_ASM(btlTalkDeleteListNode);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4TalkEED1Ev);
