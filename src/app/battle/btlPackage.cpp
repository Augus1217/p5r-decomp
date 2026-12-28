#include "include_asm.h"
#include "app/battle/btlPackage.h"
#include "app/field/fldMission_2.h"
#include "app/resource/appResrc_10.h"
#include "app/field/panel/fldPanelMissionList.h"
#include "app/resource/resrcApp.h"
#include "app/battle/btlFormation.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/battle/talk/btlTalk.h"
#include "app/community/cmmMiscComplete.h"
#include "target/core/src/btlDungeon.h"
#include "app/sound/soundApp.h"
#include "app/data/datGlobal.h"
#include "app/data/datTable.h"
#include "app/battle/btlUnit.h"
#include "app/battle/talk/btlTalk.h"
#include "app/battle/gfw/src/core/gfwCamera.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/kernel/initRead.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"

INCLUDE_ASM(_ZN3btl7PackageC1Ev);
s64 btl::Package::InvalidReinforcementCount()
{
    m_ReinforcementCount = -1;
    return (s64)this;
}

INCLUDE_ASM(_ZN3btl7PackageD1Ev);
void btlPackageFreeTextureArray(btlPackageTextureHolder *pHolder)
{
    if (pHolder->pTextureArray != 0)
    {
        appResrcTextureArrayFree((gfdTexture **)pHolder->pTextureArray);
        pHolder->pTextureArray = 0;
    }
}

INCLUDE_ASM(_ZN3btl7Package12RemoveEffectEN3gfw12SmartPointerINS1_6EffectEEE);
#ifdef NON_MATCHING
// 22/45 words differ
void btl::Package::EndAIEffect(bool bRelease)
{
    if (bRelease)
    {
        gfw::SmartPointer<gfw::Effect> *pEffect = (gfw::SmartPointer<gfw::Effect> *)&m_AIWork[3];
        if (pEffect->m_p != nullptr)
        {
            gfdSceneRemoveDelayed(gfdRenderGetState(1), &pEffect->m_p->m_pEPL->object);
        }
        if (!pEffect->Remove() && pEffect->m_p != nullptr)
        {
            delete pEffect->m_p;
            pEffect->m_p = nullptr;
        }
        pEffect->m_p = nullptr;
    }
    else
    {
        m_AIWork[11] = 3;
    }
}

#else
#ifdef NON_MATCHING
// 24/45 words differ
void btl::Package::EndAIEffect(bool bRelease)
{
    if (bRelease)
    {
        gfw::SmartPointer<gfw::Effect> *pEffect = reinterpret_cast<gfw::SmartPointer<gfw::Effect> *>(&m_AIWork[3]);
        if (pEffect->m_p != nullptr)
        {
            gfdSceneRemoveDelayed(gfdRenderGetState(1), &pEffect->m_p->m_pEPL->object);
        }
        if (pEffect->m_pPrev != nullptr)
        {
            pEffect->m_pPrev->m_pNext = pEffect->m_pNext;
            if (pEffect->m_pNext != nullptr)
            {
                pEffect->m_pNext->m_pPrev = pEffect->m_pPrev;
            }
            pEffect->m_pPrev = nullptr;
            pEffect->m_pNext = nullptr;
        }
        else if (pEffect->m_pNext != nullptr)
        {
            pEffect->m_pNext->m_pPrev = nullptr;
            pEffect->m_pPrev = nullptr;
            pEffect->m_pNext = nullptr;
        }
        else if (pEffect->m_p != nullptr)
        {
            delete pEffect->m_p;
            pEffect->m_p = nullptr;
        }
        pEffect->m_p = nullptr;
    }
    else
    {
        m_AIWork[11] = 3;
    }
}
#else
INCLUDE_ASM(_ZN3btl7Package11EndAIEffectEb);
#endif

#endif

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
#ifdef NON_MATCHING
// 43/51 words differ
template <>
gfw::SmartPointer<btl::Phase> &gfw::SmartPointer<btl::Phase>::operator=(const gfw::SmartPointer<btl::Phase> &src)
{
    if (&src == this)
    {
        return *this;
    }
    SmartPointerBase *pPrev = m_pPrev;
    SmartPointerBase **ppPrev = &m_pPrev;
    btl::Phase *pOld = m_p;
    if (src.m_p == pOld)
    {
        if (pPrev)
        {
            pPrev->m_pNext = m_pNext;
        }
        if (m_pNext)
        {
            m_pNext->m_pPrev = *ppPrev;
        }
        m_pPrev = nullptr;
        m_pNext = nullptr;
    }
    else
    {
        if (pPrev)
        {
            pPrev->m_pNext = m_pNext;
        }
        if (m_pNext)
        {
            m_pNext->m_pPrev = *ppPrev;
        }
        else if (pOld)
        {
            delete pOld;
            m_p = nullptr;
        }
        m_pPrev = nullptr;
        m_pNext = nullptr;
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Phase> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
#ifdef NON_MATCHING
// 43/51 words differ
template <>
gfw::SmartPointer<btl::Phase> &gfw::SmartPointer<btl::Phase>::operator=(const gfw::SmartPointer<btl::Phase> &src)
{
    if (&src == this)
    {
        return *this;
    }
    btl::Phase *pOld = m_p;
    if (src.m_p == pOld)
    {
        Remove();
    }
    else if (!Remove() && pOld != nullptr)
    {
        delete pOld;
        m_p = nullptr;
        Remove();
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Phase> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
#ifdef NON_MATCHING
// 51/71 words differ
template <>
gfw::SmartPointer<btl::Phase> &gfw::SmartPointer<btl::Phase>::operator=(const gfw::SmartPointer<btl::Phase> &src)
{
    if (&src != this)
    {
        if (src.m_p == m_p)
        {
            Remove();
        }
        else if (!Remove() && m_p != nullptr)
        {
            delete m_p;
            m_p = nullptr;
        }
        Remove();
        SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Phase> *>(&src);
        if (head->m_pNext != nullptr)
        {
            m_pPrev = head;
            m_pNext = head->m_pNext;
            head->m_pNext->m_pPrev = this;
            head->m_pNext = this;
        }
        else
        {
            head->m_pNext = this;
            m_pPrev = head;
        }
        m_p = src.m_p;
    }
    return *this;
}

#else
#ifdef NON_MATCHING
// 51/71 words differ
template <>
gfw::SmartPointer<btl::Phase> &gfw::SmartPointer<btl::Phase>::operator=(const gfw::SmartPointer<btl::Phase> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (src.m_p == m_p)
    {
        Remove();
    }
    else
    {
        if (!Remove() && m_p != nullptr)
        {
            delete m_p;
            m_p = nullptr;
        }
    }
    Remove();
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Phase> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
#ifdef NON_MATCHING
// 51/71 words differ
template <>
gfw::SmartPointer<btl::Phase> &gfw::SmartPointer<btl::Phase>::operator=(const gfw::SmartPointer<btl::Phase> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (src.m_p != m_p)
    {
        if (!Remove() && m_p != nullptr)
        {
            delete m_p;
            m_p = nullptr;
        }
        Remove();
    }
    else
    {
        Remove();
        Remove();
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Phase> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5PhaseEEaSERKS3_);
#endif

#endif

#endif

#endif

#endif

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
void btl::Package::AttachCamera()
{
    if (m_spCamera.m_p->GetParent() == nullptr && m_spScene.m_p != nullptr && m_spCamera.m_p != nullptr)
    {
        m_spCamera.m_p->CopyCurrentSceneCamera(0);
        m_spScene.m_p->GetRootNode()->AttachChild(*m_spCamera.m_p);
        m_spScene.m_p->SetCamera(*m_spCamera.m_p);
    }
}

#ifdef NON_MATCHING
// 18/19 words differ
void btl::Package::ShakeCameraStart(camShakeType type, f32 scale, f32 speed, f32 time)
{
    m_ShakeId = type;
    m_ShakeState = 1;
    m_ShakeTimer = 0.0f;
    m_ShakeScaleFrom = m_ShakeScaleCur;
    m_ShakeScale = 0.0f;
    m_ShakeDuration = time;
    m_ShakeScaleTo = scale;
    m_ShakeScaleStep = 0.0f;
    m_IsShaking = 1;
    m_ShakeElapsed = 0.0f;
    m_ShakePhase = 0.0f;
    m_ShakeTime = time;
    m_ShakeSpeedFrom = m_ShakeSpeed;
    m_ShakeSpeedTo = speed;
    m_ShakeSpeedStep = 0.0f;
}

#else
#ifdef NON_MATCHING
// 17/19 words differ
void btl::Package::ShakeCameraStart(camShakeType type, f32 scale, f32 speed, f32 time)
{
    m_ShakeId = type;
    m_ShakeState = 1;
    m_ShakeTimer = 0;
    m_ShakeScaleFrom = m_ShakeScaleCur;
    m_ShakeScale = 0;
    m_ShakeDuration = time;
    m_ShakeScaleTo = scale;
    m_ShakeScaleStep = 0;
    m_IsShaking = 1;
    m_ShakeElapsed = 0;
    m_ShakePhase = 0;
    m_ShakeSpeedFrom = m_ShakeSpeed;
    m_ShakeTime = time;
    m_ShakeSpeedTo = speed;
    m_ShakeSpeedStep = 0;
}

#else
INCLUDE_ASM(_ZN3btl7Package16ShakeCameraStartE12camShakeTypefff);
#endif

#endif

#ifdef NON_MATCHING
// 10/17 words differ
void btl::Package::ShakeCameraStop(f32 time)
{
    m_ShakeState = 1;
    m_ShakeTimer = 0.0f;
    m_ShakeScaleFrom = m_ShakeScaleCur;
    m_ShakeScale = 0.0f;
    m_ShakeDuration = time;
    m_ShakeScaleTo = 0.0f;
    m_ShakeScaleStep = 0.0f;
    m_IsShaking = 1;
    m_ShakeElapsed = 0.0f;
    m_ShakePhase = 0.0f;
    m_ShakeTime = time;
    m_ShakeSpeedFrom = m_ShakeSpeed;
    m_ShakeSpeedTo = 0.0f;
    m_ShakeSpeedStep = 0.0f;
}

#else
#ifdef NON_MATCHING
// 10/17 words differ
void btl::Package::ShakeCameraStop(f32 time)
{
    m_ShakeState = 1;
    m_ShakeTimer = 0;
    m_ShakeScaleFrom = m_ShakeScaleCur;
    m_ShakeScale = 0;
    m_ShakeDuration = time;
    m_ShakeScaleTo = 0;
    m_ShakeScaleStep = 0;
    m_IsShaking = 1;
    m_ShakeElapsed = 0;
    m_ShakePhase = 0;
    f32 speed = m_ShakeSpeed;
    m_ShakeTime = time;
    m_ShakeSpeedFrom = speed;
    m_ShakeSpeedTo = 0;
    m_ShakeSpeedStep = 0;
}

#else
INCLUDE_ASM(_ZN3btl7Package15ShakeCameraStopEf);
#endif

#endif

#ifdef NON_MATCHING
// 11/18 words differ
s64 btl::Package::SetupChantSkill(s32 id, f32 scale, f32 speed, f32 duration, f32 time)
{
    m_ShakeId = id;
    m_ShakeScaleCur = scale;
    m_ShakeSpeed = speed;
    m_ShakeState = 1;
    m_ShakeTimer = 0.0f;
    m_ShakeScaleFrom = m_ShakeScaleCur;
    m_ShakeScale = 0.0f;
    m_ShakeDuration = duration;
    m_ShakeScaleTo = 0.0f;
    m_ShakeScaleStep = 0.0f;
    m_IsShaking = 1;
    m_ShakeElapsed = 0.0f;
    m_ShakePhase = 0.0f;
    m_ShakeTime = time;
    m_ShakeSpeedFrom = m_ShakeSpeed;
    m_ShakeSpeedTo = 0.0f;
    m_ShakeSpeedStep = 0.0f;
    return (s64)this;
}

#else
#ifdef NON_MATCHING
// 10/18 words differ
s64 btl::Package::SetupChantSkill(s32 id, f32 scale, f32 speed, f32 duration, f32 time)
{
    m_ShakeId = id;
    m_ShakeScaleCur = scale;
    m_ShakeSpeed = speed;
    m_ShakeState = 1;
    m_ShakeTimer = 0;
    m_ShakeDuration = duration;
    m_ShakeScaleFrom = scale;
    m_ShakeScale = 0;
    m_ShakeScaleTo = 0;
    m_ShakeScaleStep = 0;
    m_IsShaking = 1;
    m_ShakeElapsed = 0;
    m_ShakePhase = 0;
    m_ShakeTime = time;
    m_ShakeSpeedFrom = speed;
    m_ShakeSpeedTo = 0;
    m_ShakeSpeedStep = 0;
    return (s64)this;
}

#else
INCLUDE_ASM(_ZN3btl7Package15SetupChantSkillEiffff);
#endif

#endif

bool btl::Package::ExistsPlayerBlankPosition() const
{
    gfw::SmartPointer<btl::Formation> spFormation(m_spFormation);
    btlFormationUnit *pUnit = spFormation->GetUnusedPlayerFormationUnit(nullptr);
    return pUnit != nullptr;
}

INCLUDE_ASM(_ZNK3btl7Package22GetPlayerBlankPositionEv);
s32 btlPackageHasReinforcementUnit(btl::Package *pThis)
{
    return btlPackageSelectReinforcementUnitId((btlPackageReinforcePicker *)pThis) != 0;
}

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
#ifdef NON_MATCHING
// 19/45 words differ
bool btl::Package::TryStartDungeonMatch()
{
    if (!(gfdGameIsRunning() & 1) || !gameIsSaveEnabled() || btlDungeonMatchCheckReady() < 1)
    {
        return false;
    }
    if (m_Flags.m_unkEncount & 0x20000)
    {
        return true;
    }
    m_ByteFlag = 0;
    *static_cast<u8 *>(m_pDungeonMatch) = 0;
    s32 langId;
    if (datGlobalIsSlotFlagClear2() & 1)
    {
        langId = datGlobalGetSlotLangId();
    }
    else
    {
        langId = appGetLangId();
    }
    m_SlotLangId = langId;
    if (!(btlDungeonMatchStartRequest(reinterpret_cast<s64>(&m_ByteFlag), reinterpret_cast<s64>(m_pDungeonMatch), reinterpret_cast<s64>(&m_SlotLangId)) & 1))
    {
        return false;
    }
    m_ActionValue = m_Action.w[4];
    m_Flags.m_unkEncount |= 0x20000;
    return true;
}
#else
INCLUDE_ASM(_ZN3btl7Package20TryStartDungeonMatchEv);
#endif

#ifdef NON_MATCHING
// 21/32 words differ
bool btl::Package::IsDelayElapsed()
{
    if (m_Flags.m_unkEncount & 0x20000)
    {
        if (!(btlDungeonMatchUpdate() & 1) && (m_Flags.m_unkEncount & 0x20000))
        {
            return m_Action.f[4] - m_ActionValue >= 10.0f;
        }
    }
    return true;
}

#else
INCLUDE_ASM(_ZN3btl7Package14IsDelayElapsedEv);
#endif

void btl::Package::EndDungeonMatch()
{
    if (m_Flags.m_unkEncount & 0x20000)
    {
        btlDungeonMatchAdvance();
        m_Flags.m_unkEncount &= ~0x20000;
    }
}

btlPackageByteFlag *btl::Package::GetDungeonMatchFlag()
{
    return (btlPackageByteFlag *)&m_ByteFlag;
}

btlPackageDungeonMatch *btl::Package::GetDungeonMatch()
{
    return (btlPackageDungeonMatch *)m_pDungeonMatch;
}

s64 btl::Package::GetDungeonMatchData()
{
    return (s64)&m_SlotLangId;
}

INCLUDE_ASM(_ZN3btl7Package6SetGuiEPN3gfw16SmartPointer_btl4Gui_E);
INCLUDE_ASM(btlPackageUnitGroupRefAssign);
INCLUDE_ASM(_ZN3btl7Package9AddPlayerEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl7Package17MoveActionToFrontEi);
INCLUDE_ASM(_ZN3btl7Package16MoveActionToBackEi);
INCLUDE_ASM(_ZN3btl7Package8AddEnemyEPN3gfw16SmartPointer_btl7Action_E);
INCLUDE_ASM(_ZN3btl7Package13GetHeroActionEPN3gfw16SmartPointer_btl7Action_E);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerINS_6EffectEEEE9RemovePosERPv);
s32 btl::Package::ContainsUnit(btlEffectSmartPointerRef *pRef)
{
    gfw::ListItem<gfw::SmartPointer<gfw::Effect> > *pItem = (gfw::ListItem<gfw::SmartPointer<gfw::Effect> > *)&m_EffectList.m_pHead;
    s64 pObject = pRef->pObject;

    while ((pItem = pItem->m_pNext) != nullptr) {
        if (pObject == (s64)pItem->m_Element.m_p) {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM(_ZN3btl7Package16AddSkillTimelineEN3gfw12SmartPointerINS_5Skill8TimelineEEE);
INCLUDE_ASM(_ZN3btl7Package19RemoveSkillTimelineEN3gfw12SmartPointerINS_5Skill8TimelineEEE);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5Skill8TimelineEEEE9RemovePosERPv);
INCLUDE_ASM(_ZN3btl7Package9SortOrderEv);
INCLUDE_ASM(_ZN3btl7Package18UpdateStandbyOrderEv);
bool btl::Package::HasSeriesMember()
{
    s64 index = m_Action.b[8];
    return index != 2 && m_Action.w[index] != -1;
}

s64 btl::Package::AddSeriesMember(s32 memberId)
{
    s64 index = 0;
    if (m_Action.w[0] != -1)
    {
        index = 1;
        if (m_Action.w[1] != -1)
        {
            index = 2;
        }
    }
    m_Action.w[index] = memberId;
    return (s64)this;
}

void btl::Package::ResetTarget()
{
    m_Action.b[8] = 0;
    m_Action.w[0] = -1;
    m_Action.w[1] = -1;
}


void btl::Package::SetReinforcementCount(s32 count)
{
    m_ReinforcementCount = count;
}

s32 btl::Package::GetNextSerialId()
{
    s32 id = m_IsEnabled + 1;
    if (id == 0)
    {
        id = 1;
    }
    m_IsEnabled = id;
    return id;
}

INCLUDE_ASM(_ZN3btl7Package15GetLevelAverageEtj);
INCLUDE_ASM(_ZN3btl7Package15GetParamAverageEttj);
s64 btl::Package::CreateTalk()
{
    if (m_pTalkState != nullptr)
    {
        return (s64)m_pTalkState;
    }
    if (m_EncountType == 645)
    {
        m_pTalkState = (btlTalkStateRef *)btlTalkCreateTutorialTalk(this, 0);
    }
    else if ((s32)m_SymbolResID == 2)
    {
        m_pTalkState = (btlTalkStateRef *)btlTalkCreateEnemyTalk(this, 0);
    }
    else
    {
        m_pTalkState = (btlTalkStateRef *)btlTalkCreate(this, 0);
    }
    return (s64)m_pTalkState;
}

INCLUDE_ASM(btlActionEndTurnSetFlag);
void btl::Package::DestroyTalk()
{
    btlTalkResetTalkState((btl::Talk *)m_pTalkState);
    m_pTalkState = nullptr;
}

void btlMissionListEnsure(btlMissionOwner *pOwner)
{
    if (!pOwner->pMissionList)
    {
        pOwner->pMissionList = fldPanelMissionListCreate(nullptr);
    }
}

bool btlMissionListIsReady(btlMissionReadOwner *pOwner)
{
    fldFileReadHandle *pFileRead = (fldFileReadHandle *)pOwner->pFileRead;
    if (pFileRead == nullptr)
    {
        return true;
    }
    return fldFileReadHandleIsDone(pFileRead);
}

void btl::Package::SetMissionListVisible(bool bVisible)
{
    if (m_pMissionList != nullptr && fldMissionListPanelIsVisible((fldPanelMissionList *)m_pMissionList) != bVisible)
    {
        fldMissionListPanelSetVisible((fldPanelMissionList *)m_pMissionList, bVisible);
    }
}

void btl::Package::EndMissionListPanel()
{
    if (m_pMissionList != nullptr)
    {
        fldPanelSetStateEnd(static_cast<fldPanelMissionList *>(m_pMissionList));
        m_pMissionList = nullptr;
    }
}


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
bool btl::Package::IsMissionListVisible()
{
    if (m_pMissionList) {
        return fldMissionListPanelIsVisible((fldPanelMissionList *)m_pMissionList);
    }
    return false;
}

INCLUDE_ASM(btlDataGetByIndex);
INCLUDE_ASM(btlCutEffectAdd);
INCLUDE_ASM(btlActionListAdd);
INCLUDE_ASM(btlStageEntryListUpdate);
void btl::Package::ChangeBgm(s32 bgmId)
{
    s32 current = soundAppGetBgmRequestId();
    if (current != bgmId)
    {
        m_ActiveIndex = current;
        m_BgmTime = soundAppGetPlayBGMTime();
        soundAppPlayBGM(bgmId);
    }
}

void btl::Package::RestoreBgm(s32 bgmId)
{
    if (m_ActiveIndex == bgmId)
    {
        if (soundAppGetBgmRequestId() != bgmId)
        {
            soundAppPlayBGMWithTime(bgmId, m_BgmTime);
            soundAppFadeOutComSE(15);
        }
    }
    else
    {
        soundAppPlayBGM(bgmId);
        m_ActiveIndex = bgmId;
        m_BgmTime = 0;
    }
}

INCLUDE_ASM(btlResrcSlotSet);
s64 btl::Package::ReleasePartyResources()
{
    if (m_pResrcUnitA != nullptr)
    {
        appResrcRemoveAsync((appResrcUnit *)m_pResrcUnitA);
        m_pResrcUnitA = nullptr;
    }
    if (m_pResrcUnitB != nullptr)
    {
        appResrcRemoveAsync((appResrcUnit *)m_pResrcUnitB);
        m_pResrcUnitB = nullptr;
    }
    if (m_pResrcUnitC != nullptr)
    {
        appResrcRemoveAsync((appResrcUnit *)m_pResrcUnitC);
        m_pResrcUnitC = nullptr;
    }
    if (m_pResrcUnitD != nullptr)
    {
        appResrcRemoveAsync((appResrcUnit *)m_pResrcUnitD);
        m_pResrcUnitD = nullptr;
    }
    if (m_pResrcUnitE != nullptr)
    {
        appResrcRemoveAsync((appResrcUnit *)m_pResrcUnitE);
        m_pResrcUnitE = nullptr;
    }
    if (m_pResrcUnitF != nullptr)
    {
        appResrcRemoveAsync((appResrcUnit *)m_pResrcUnitF);
        m_pResrcUnitF = nullptr;
    }
    if (m_pResrcUnitG != nullptr)
    {
        appResrcRemoveAsync((appResrcUnit *)m_pResrcUnitG);
        m_pResrcUnitG = nullptr;
    }
    if (m_pResrcUnitH != nullptr)
    {
        appResrcRemoveAsync((appResrcUnit *)m_pResrcUnitH);
        m_pResrcUnitH = nullptr;
    }
    if (m_pResrcUnitI != nullptr)
    {
        appResrcRemoveAsync((appResrcUnit *)m_pResrcUnitI);
        m_pResrcUnitI = nullptr;
    }
    s64 result = (s64)m_pResrcUnitJ;
    if (result != 0)
    {
        result = appResrcRemoveAsync((appResrcUnit *)m_pResrcUnitJ);
        m_pResrcUnitJ = nullptr;
    }
    return result;
}

#ifdef NON_MATCHING
// 36/140 words differ
s32 btl::Package::IsPartyResourcesReleased()
{
    s32 result = 0;

    if (m_pResrcUnitA == nullptr && m_pResrcUnitB == nullptr && m_pResrcUnitC == nullptr &&
        m_pResrcUnitD == nullptr && m_pResrcUnitE == nullptr && m_pResrcUnitF == nullptr &&
        m_pResrcUnitG == nullptr && m_pResrcUnitH == nullptr && m_pResrcUnitI == nullptr)
    {
        result = m_pResrcUnitJ == nullptr;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 36/140 words differ
s32 btl::Package::IsPartyResourcesReleased()
{
    bool released = false;
    if (!m_pResrcUnitA && !m_pResrcUnitB && !m_pResrcUnitC && !m_pResrcUnitD && !m_pResrcUnitE && !m_pResrcUnitF
        && !m_pResrcUnitG && !m_pResrcUnitH && !m_pResrcUnitI)
    {
        released = m_pResrcUnitJ == nullptr;
    }
    return released;
}

#else
INCLUDE_ASM(_ZN3btl7Package24IsPartyResourcesReleasedEv);
#endif

#endif

INCLUDE_ASM(_ZN3btl7Package11SetPartyIDsEv);
void btlActorSetCulled(btlPackageWork *pWork, char bCulled)
{
    if (pWork->count != 0 && pWork->isValid != 0)
    {
        gfw::Actor *pActor = (gfw::Actor *)pWork->pActor;
        if (pActor != nullptr)
        {
            pActor->SetCulled(bCulled & 1);
        }
    }
}

void btl::Package::CreateMorganaCarTexture(long double unused)
{
    if (m_ppTexture == nullptr)
    {
        m_ppTexture = appResrcMorganaCarTextureCreate();
    }
}

bool btl::Package::SetMorganaCarTextureName()
{
    if (m_ppTexture != nullptr)
    {
        return appResrcMorganaCarTextureSetName(m_ppTexture);
    }
    return true;
}

INCLUDE_ASM(_ZN3btl7Package9CanHoldUpEv);
INCLUDE_ASM(_ZN3btl7Package18TryDisasterEncountEi);
INCLUDE_ASM(_ZN3btl7Package15TryReplaceEnemyEi);
INCLUDE_ASM(_ZN3btl7Package22ApplyCameraEnvironmentEe);
s32 btlEventIsSpecial(btlPackageSpCameraView *pView)
{
    s32 result = 0;

    switch (pView->mode)
    {
        case 0x304:
        case 0x305:
        case 0x306:
        case 0x30A:
        case 0x30E:
        case 0x30F:
        case 0x311:
        case 0x312:
        case 0x313:
        case 0x314:
        case 0x315:
        case 0x33A:
        case 0x348:
        case 0x349:
        case 0x34A:
        case 0x34B:
        case 0x34F:
        case 0x351:
        case 0x352:
        case 0x358:
        case 0x359:
        case 0x35A:
        case 0x367:
            result = 1;
            break;
        default:
            break;
    }
    if (pView->kind == 260)
    {
        result |= pView->isOn == 1;
    }
    return result;
}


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
bool btl::Package::IsAIEffectReady()
{
    gfw::Effect **ppEffects = (gfw::Effect **)&m_AIWork[9];
    if (!gfwEffectIsReady(ppEffects[0]))
    {
        return false;
    }
    return gfwEffectIsReady(ppEffects[5]);
}

s64 btl::Package::StartAIEffect()
{
    m_AIWork[11] = 1;
    return (s64)this;
}

#ifdef NON_MATCHING
// 5/7 words differ
bool btl::Package::IsAIEffectAnimationEnd()
{
    return ((gfw::Effect *)*(void **)&m_AIWork[9])->IsAnimationEnd();
}

#else
#ifdef NON_MATCHING
// 5/7 words differ
bool btl::Package::IsAIEffectAnimationEnd()
{
    return ((gfw::Effect *)*(void **)&m_AIWork[9])->IsAnimationEnd();
}

#else
INCLUDE_ASM(_ZN3btl7Package22IsAIEffectAnimationEndEv);
#endif

#endif

s64 btl::Package::StartAISecondEffect()
{
    m_AIWork[21] = 1;
    return (s64)this;
}

s64 btl::Package::ResetFade()
{
    field_6d0 = 1;
    *(u16 *)&m_AIWork[31] = 0;
    return (s64)this;
}

s64 btl::Package::AdvanceFade()
{
    u8 *pFade = (u8 *)&m_AIWork[31];
    if (pFade[0] && !pFade[1])
    {
        pFade[1] = true;
    }
    return (s64)this;
}

s64 btl::Package::StartFadeIn()
{
    m_State = 1;
    return (s64)this;
}

s64 btl::Package::StartTimedFade(f32 duration)
{
    m_Elapsed = 0.0f;
    m_Duration = duration;
    m_State = 3;
    return (s64)this;
}

INCLUDE_ASM(btlUnitFindRanked);
bool btlIsFlagSetEither(void)
{
    if (cmmFuncIsEnable(266))
    {
        return true;
    }
    return cmmFuncIsEnable(267);
}

#ifdef NON_MATCHING
// 10/32 words differ
void btl::Package::SetCameraControlEnabled(bool bEnable)
{
    u32 bit = bEnable ? 0 : 0x20000;

    m_Flags.m_unkDebug = (m_Flags.m_unkDebug & ~0x20000u) | bit;
}

#else
#ifdef NON_MATCHING
// 9/32 words differ
void btl::Package::SetCameraControlEnabled(bool bEnable)
{
    if (bEnable)
    {
        m_Flags.m_unkDebug &= ~0x200u;
    }
    else
    {
        m_Flags.m_unkDebug |= 0x200u;
    }
}

#else
INCLUDE_ASM(_ZN3btl7Package23SetCameraControlEnabledEb);
#endif

#endif

s32 soundManagerChkBgmPlay(btl::Package *pPackage)
{
    s32 encountType = pPackage->m_EncountType;

    if (encountType != 0 && (datEncountGetTable(encountType)->flags & 0x120) != 0) {
        return 0;
    }
    if ((pPackage->m_Flags.m_unkDebug & 0x200) != 0) {
        return 0;
    }
    return datGlobalGetValue(305) != 0;
}

f32 btl::Package::GetBattleSpeedScale()
{
    f32 scale = 1.0f;
    s32 encountType = m_EncountType;

    if (encountType != 0 && (datEncountGetTable(encountType)->flags & 0x120) != 0) {
        return scale;
    }
    if ((m_Flags.m_unkDebug & 0x200) != 0) {
        return scale;
    }
    if (datGlobalGetValue(305) != 0) {
        s32 value = datGlobalGetValue(305);

        scale = value == 1 ? 1.5f : 1.0f;
        if (value == 2) {
            scale = 2.0f;
        }
    }
    return scale;
}
