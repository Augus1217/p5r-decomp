#include "include_asm.h"
#include "app/battle/talk/btlTalk.h"
#include "app/shared/shdPersona.h"
#include "app/data/datTable.h"
#include "app/data/datGlobal.h"
#include "app/field/fldMain.h"
#include "app/battle/btlAction_types.h"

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
bool btlTalkCanStartTalk(btlTalkStateRef *pRef)
{
    return *(s32 *)pRef->pState == 4;
}

void btlTalkAdvanceTalkState(btlTalkStateRef *pRef)
{
    s32 *pState = (s32 *)pRef->pState;
    if (*pState == 4)
    {
        *pState = 5;
    }
}

bool btlTalkIsPreemptive(btlTalkStateRef *pRef)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(((gfdTask *)pRef)->workData);
    return ((btl::Talk *)pWorkData->pMesh)->m_Mode != 0;
}

INCLUDE_ASM(btlTalkGetPreemptFlag);
void btlTalkResetTalkState(btl::Talk *talk)
{
    *(s32 *)((btlTalkStateRef *)talk)->pState = 7;
}

INCLUDE_ASM(btlTalkExecTalkEntry);
INCLUDE_ASM(btlTalkFindTalkEntry);
INCLUDE_ASM(btlTalkRequestIconEffect);
INCLUDE_ASM(btlTalkPlayIconEffect);
u32 btlTalkGetState(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    return ((btl::Talk *)pWorkData->pMesh)->m_Variant;
}

void btlTalkSetState(gfdTask *pTask, u32 state)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    btl::Talk *talk = (btl::Talk *)pWorkData->pMesh;
    talk->SetState((btl::Package *)talk->m_pInfo, state);
}

INCLUDE_ASM(_ZN3btl4Talk8SetStateEPNS_7PackageEj);
u32 btlTalkGetDataId(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    return ((btl::Talk *)pWorkData->pMesh)->m_IsBusy;
}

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

u32 btlTalkIsEnemyTalk(btlTalkTalkFlagView *pView)
{
    return pView->enemyTalk;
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
void btl::Talk::SetScriptResult(s32 result)
{
    ((btlTalkScriptResult *)this)->scriptResult = result;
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
void btl::Talk::SetObtainItemData(s32 money, s32 comitem, s32 card)
{
    if (money)
    {
        m_Money = money;
    }
    if (comitem)
    {
        m_ItemId = comitem;
    }
    if (card)
    {
        m_CardId = card;
    }
}

void btl::Talk::SetMessageParam(s32 a0, s32 a1)
{
    if (a0)
    {
        m_unk298 = a0;
    }
    if (a1)
    {
        m_unk29c = a1;
    }
}

INCLUDE_ASM(_ZN3btl4Talk14ObtainItemDataEj);
char btl::Talk::CheckInfoData()
{
    s16 majorId = fldMainGetMajorID();
    if (majorId == 0)
    {
        return 0;
    }
    for (u32 i = 0; i < datTableGetTalkInfoCount(); i++)
    {
        datTableTalkInfo *pInfo = datTableGetTalkInfo(i);
        if (pInfo->talkId == majorId && datGetFlag(pInfo->flagA) && !datGetFlag(pInfo->flagB) && !datGetItemTableValue(pInfo->itemId))
        {
            return 1;
        }
    }
    return 0;
}

void btl::Talk::SetSelectMask(btl::Package *pkg, u32 mask)
{
    gfw::SmartPointer<btl::Gui> spGui(pkg->m_spGui);
    spGui->SetHoldUpSelectMask(mask);
}

void btl::Talk::SetDouble()
{
    m_IsEnabled = 1;
}

void btlTalkClearFormerCutscene(btl::event::CutscenePlayer *pPlayer)
{
    ((btl::Talk *)pPlayer)->m_IsEnabled = 0;
}

INCLUDE_ASM(_ZN3btl4Talk7SetCoopEi);
INCLUDE_ASM(_ZN3btl4Talk9PlayVoiceEi);
void btl::Talk::SetItem(s32 itemId)
{
    btlTalkItemSlot *pSlot = (btlTalkItemSlot *)this;

    pSlot->itemId = itemId;
    pSlot->bHasItem = 1;
}

void btl::Talk::SetItemRare(s32 itemRareId)
{
    btlTalkItemRareSlot *pSlot = (btlTalkItemRareSlot *)this;

    pSlot->itemRareId = itemRareId;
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

void btl::Talk::AddWanted()
{
}

void btl::Talk::ResetDungeonMatchTimer()
{
    m_Scroll = 0.0f;
}

bool btl::Talk::IsDungeonMatchTimeout()
{
    return m_Scroll > 10.0f;
}

void btl::Talk::SetWeatherItem(s32 a0)
{
    m_Count = a0;
    m_unk29c = a0;
}

void btlTalkNoYouNop()
{
}

INCLUDE_ASM(btlTalkUpdate);
INCLUDE_ASM(btlTalkListDestroy);
INCLUDE_ASM(btlTalkAllocLocalTask);
INCLUDE_ASM(btlTalkDeleteListNode);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4TalkEED1Ev);
