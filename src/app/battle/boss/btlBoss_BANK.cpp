#include "include_asm.h"
#include "app/battle/boss/btlBoss_BANK.h"
#include "app/data/datGlobal.h"
#include "app/data/datGlobal.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/camera/btlCameraSequenceAnimation.h"
#include "app/battle/btlUnit.h"
#include "app/data/datUnit.h"

#ifdef NON_MATCHING
// 51/71 words differ
template <>
gfw::SmartPointer<btl::CameraSequenceAnimation> &gfw::SmartPointer<btl::CameraSequenceAnimation>::operator=(const gfw::SmartPointer<btl::CameraSequenceAnimation> &src)
{
    if (&src != this)
    {
        if (src.m_p != m_p)
        {
            if (!Remove() && m_p != nullptr)
            {
                delete m_p;
                m_p = nullptr;
            }
        }
        else
        {
            Remove();
        }
        Remove();
        SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::CameraSequenceAnimation> *>(&src);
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
gfw::SmartPointer<btl::CameraSequenceAnimation> &gfw::SmartPointer<btl::CameraSequenceAnimation>::operator=(const gfw::SmartPointer<btl::CameraSequenceAnimation> &src)
{
    if (&src != this)
    {
        if (src.m_p != m_p)
        {
            if (!Remove() && m_p != nullptr)
            {
                delete m_p;
                m_p = nullptr;
            }
        }
        else
        {
            Remove();
        }
        Remove();
        SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::CameraSequenceAnimation> *>(&src);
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
gfw::SmartPointer<btl::CameraSequenceAnimation> &gfw::SmartPointer<btl::CameraSequenceAnimation>::operator=(const gfw::SmartPointer<btl::CameraSequenceAnimation> &src)
{
    if (&src == this)
    {
        return *this;
    }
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
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::CameraSequenceAnimation> *>(&src);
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
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl23CameraSequenceAnimationEEaSERKS3_);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl4boss4BANK14CreateCutsceneEP27btlBoss_BANKCutsceneArg_tag);
bool btl::boss::BANK::IsOwnEnemy(btlBoss_BANKEnemyArg *pEnemy)
{
    return ((btlBossBANKEnemy *)pEnemy)->enemyId != 779;
}

INCLUDE_ASM(_ZN3btl4boss4BANK22PlayInfoSupportCommandEPNS_7PackageEN3gfw16SmartPointer_btl7Action_E);
#ifdef NON_MATCHING
// 6/10 words differ
s32 btl::boss::BANK::GetCommandId(btlBoss_BANKCommandArg *pCommand)
{
    s32 index = ((btlBossBANKCommand *)pCommand)->commandId - 779;
    if ((u32)index <= 2) {
        return btlBossBANKCommandIds[index];
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 4/10 words differ
s32 btl::boss::BANK::GetCommandId(btlBoss_BANKCommandArg *pCommand)
{
    u32 index = ((btlBossBANKCommand *)pCommand)->commandId - 779;
    if (index > 2)
    {
        return 0;
    }
    return btlBossBANKCommandIds[index];
}

#else
s32 btl::boss::BANK::GetCommandId(btlBoss_BANKCommandArg *pCommand)
{
    switch (((btlBossBANKCommand *)pCommand)->commandId)
    {
    case 779:
        return 217;
    case 780:
        return 231;
    case 781:
        return 232;
    }
    return 0;
}

#endif

#endif

INCLUDE_ASM(_ZN3btl4boss4LOKID1Ev);
INCLUDE_ASM(_ZN3btl4boss4LOKID0Ev);

INCLUDE_ASM(_ZN21btlBossBANKActionListD0Ev);
btlBossUnitNode *btlBossBANKActionList::CreateNode(s64 a0, s64 a1, s64 a2)
{
    return (btlBossUnitNode *)gfw::MemObject::operator new(24);
}

void btlBossBANKActionList::DeleteNode(btlBossUnitNode *pNode)
{
    if (pNode != nullptr)
    {
        pNode->pUnit = 0;
        gfw::MemObject::operator delete(pNode);
    }
}

void btl::boss::BANK::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(0x30000030, false);
    datSetFlag(0x30000031, false);
    datSetFlag(0x30000032, false);
    datSetFlag(0x30000033, false);
    datSetFlag(0x30000034, false);
    datSetFlag(0x30000035, false);
    datSetFlag(0x30000036, false);
    datSetFlag(0x30000037, false);
    datSetFlag(0x30000038, false);
    datSetFlag(0x30000039, false);
    datSetFlag(0x3000003A, false);
    datSetFlag(0x3000003B, false);
    datSetFlag(0x3000003C, false);
    datSetFlag(0x3000003E, false);
    datSetFlag(0x3000003F, false);
    datSetFlag(0x3000000A, false);
    datSetFlag(0x300001A1, false);
    datSetFlag(0x300001A2, false);
    datSetFlag(0x300001A5, false);
    datSetFlag(0x300001A6, false);
    datSetFlag(0x300001A3, false);
    datSetFlag(0x300001B9, false);
    datSetFlag(0x300001C0, false);
    datSetFlag(0x300001CF, false);
    m_AnimSpeed = 1.0f;
    m_IsSet = 0;
    m_IsActive = 0;
    m_IsLocked = 1;
    m_IsReady = 0;
    m_LastAction = 0;
    m_Count = 0;
    m_Speed = 0;
    m_RumbleTime = 0;
    m_IsRumble = 0;
    m_Step = 0;
    m_State = -1;
}


#ifdef NON_MATCHING
// 33/685 words differ
void btl::boss::BANK::CreateFormationFilename(btl::Package *pkg)
{
    gfw::SmartPointer<btl::Boss> *pSp = reinterpret_cast<gfw::SmartPointer<btl::Boss> *>(&m_pHolder);
    if (pSp->m_p != nullptr)
    {
        if (!pSp->Remove())
        {
            delete pSp->m_p;
        }
        pSp->m_p = nullptr;
    }
    btl::Boss::CreateFormationFilename(pkg);
}

#else
#ifdef NON_MATCHING
// 33/685 words differ
void btl::boss::BANK::CreateFormationFilename(btl::Package *pkg)
{
    gfw::SmartPointer<btl::Boss> *pHolder = reinterpret_cast<gfw::SmartPointer<btl::Boss> *>(&m_pHolder);
    if (pHolder->m_p != nullptr)
    {
        if (!pHolder->Remove())
        {
            delete pHolder->m_p;
            pHolder = reinterpret_cast<gfw::SmartPointer<btl::Boss> *>(&m_pHolder);
        }
        pHolder->m_p = nullptr;
    }
    btl::Boss::CreateFormationFilename(pkg);
}

#else
#ifdef NON_MATCHING
// 33/685 words differ
void btl::boss::BANK::CreateFormationFilename(btl::Package *pkg)
{
    typedef gfw::SmartPointer<btl::Boss> BossPtr;

    if (reinterpret_cast<BossPtr *>(&m_pHolder)->m_p != nullptr)
    {
        if (!reinterpret_cast<BossPtr *>(&m_pHolder)->Remove())
        {
            delete reinterpret_cast<BossPtr *>(&m_pHolder)->m_p;
        }
        reinterpret_cast<BossPtr *>(&m_pHolder)->m_p = nullptr;
    }
    btl::Boss::CreateFormationFilename(pkg);
}
#else
INCLUDE_ASM(_ZN3btl4boss4BANK23CreateFormationFilenameEPNS_7PackageE);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl4boss4BANK9SortOrderEP31btlBossBANKSortOrderPackage_tagP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK14PhaseBeginningEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss4BANK14PhaseBeginningEP36btlBossBANKPhaseBeginningPackage_tag);
INCLUDE_ASM(btlBossBANKPlayCutscene);
INCLUDE_ASM(_ZN3btl4boss4BANK12ActionFinishEP27btlBossBANKOrderPackage_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK13ActionEndTurnEP35btlBossBANKActionEndTurnPackage_tagP28btlBossBANKEndTurnAction_tag);
INCLUDE_ASM(btlBossBANKSetupFormation);
INCLUDE_ASM(btlBossBANKSetupFormationFixed);
#ifdef NON_MATCHING
// 2/3 words differ
void btl::boss::BANK::TryActionEndTurn(btl::Package *pkg, btl::Action *pAction)
{
    static_cast<btl::Boss *>(this)->ActionEndTurn(pkg, pAction);
}

#else
#ifdef NON_MATCHING
// 1/3 words differ
void btl::boss::BANK::TryActionEndTurn(btl::Package *pkg, btl::Action *pAction)
{
    static_cast<btl::Boss *>(this)->ActionEndTurn(pkg, pAction);
}

#else
INCLUDE_ASM(_ZN3btl4boss4BANK16TryActionEndTurnEPNS_7PackageEPNS_6ActionE);
#endif

#endif

INCLUDE_ASM(_ZN3btl4boss4BANK13ActionStandbyEPNS_7PackageEP28btlBossBANKStandbyAction_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK15UpdateTranslateEP27btlBoss_BANKNodePackage_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK13ActionAIStartEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss4BANK6UpdateEP28btlBossBANKUpdatePackage_tagP27btlBossBANKUpdateAction_tag);
#ifdef NON_MATCHING
// 3/75 words differ
void btlBossBANKEndCutscene(btl::Action *pAction)
{
    pAction->m_Flags.PursuitCorporate |= 0x80000000;
    gfw::SmartPointer<btl::Unit> spUnit(pAction->m_spUnit);
    spUnit->m_ReferenceCounter |= 0x2000000;
}

#else
void btlBossBANKEndCutscene(btl::Action *pAction)
{
    reinterpret_cast<u64 &>(pAction->m_Flags) |= 0x8000000000000000ULL;
    gfw::SmartPointer<btl::Unit> spUnit(pAction->m_spUnit);
    spUnit->m_ReferenceCounter |= 0x2000000;
}

#endif

INCLUDE_ASM(btlBossBANKRemoveCutsceneNode);
INCLUDE_ASM(_ZN3btl4boss4BANK6UpdateEP28btlBossBANKSummonPackage_tagP23btlBossBANKSummonAI_tag);
void btl::boss::BANK::SetParam(s64 a0, s64 a1, btlBossBANKOrderFlagHolder *pOrderFlags)
{
    *(u32 *)pOrderFlags->pEntry->pFlags |= 0x2000;
}

s32 btl::boss::BANK::IsSwitchToChantSkillExtensionAnimation(btl::Package *pkg, gfw::SmartPointer<btl::Action> spAction, u16 skillId)
{
    gfw::SmartPointer<btl::Action> spCopy(spAction);
    return static_cast<btl::Boss *>(this)->IsChangeSkillExtensionAnimation(pkg, &spCopy, skillId);
}

INCLUDE_ASM(_ZN3btl4boss4BANK30IsPersonaPreparationAppearanceElP28btlBoss_BANKUpdateAction_tags);
INCLUDE_ASM(_ZN3btl4boss4BANK31IsChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss4BANK29ChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss4BANK18GetSkillShotTimingEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);

s64 btl::boss::BANK::ActionStandby()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss4BANK11ActionAIEndEP28btlBossBANKHoldUpPackage_tag);
void btl::boss::BANK::HoldUpResult()
{
    m_IsActive = 1;
}

s64 btl::boss::BANK::ResetPackage()
{
    m_IsSet = 0;
    m_IsActive = 1;
    return (s64)this;
}

#ifdef NON_MATCHING
// 8/8 words differ
bool btl::boss::BANK::GetBossFlag()
{
    return datGetFlag(0x30000030);
}

#else
bool btl::boss::BANK::GetBossFlag()
{
    return datGetFlag(0x30000030);
}

#endif

INCLUDE_ASM(_ZN3btl4boss4BANK15CalculateCameraEPNS_7PackageEPNS_16CameraControllerEf);
INCLUDE_ASM(_ZN3btl4boss4BANK14UpdateLocationEP29btlBoss_BANKLocationPoint_tagllP28btlBoss_BANKLocationUnit_tag);
bool btl::boss::BANK::IsLookingTargetOnCommandview(s64 pkg, btlBossBANKLookAction *pAction)
{
    gfw::SmartPointer<btl::Action> *spAction = reinterpret_cast<gfw::SmartPointer<btl::Action> *>(pAction);
    s32 id;
    {
        gfw::SmartPointer<btl::Unit> spUnit(spAction->m_p->m_spUnit);
        id = datGetID(spUnit->m_pWork);
    }
    if (id == 475 && datGetFlag(0x300001A1))
    {
        return false;
    }
    return true;
}

INCLUDE_ASM(_ZN3btl4boss4BANK17UnitUpdateControlEP28btlBossBANKPackageUpdate_tagP25btlBossBANKUnitAction_tagf);
INCLUDE_ASM(_ZN3btl4boss4BANK3HitEPvS2_);
INCLUDE_ASM(_ZN3btl4boss4BANK16IsPlayerUnitPairEP28btlBossBANKStandbyAction_tagS3_);
bool btl::boss::BANK::GetCameraBounds(btlBossBANKPackageReset *pBounds)
{
    if (pBounds == nullptr) {
        return false;
    }
    pBounds->bounds[0] = 1450.0f;
    pBounds->bounds[1] = 1450.0f;
    pBounds->bounds[2] = 1650.0f;
    pBounds->bounds[3] = -1450.0f;
    pBounds->bounds[4] = -100000.0f;
    pBounds->bounds[5] = -1450.0f;
    return true;
}


s32 btl::boss::BANK::Clear()
{
    return 0;
}

INCLUDE_ASM(_ZN3btl4boss4BANK13GetEnemyScaleEP27btlBossBANKPackageParam_tagP24btlBossBANKParamUnit_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK5StartEP31btlBossBANKPackageUnitSetup_tagi);
#ifdef NON_MATCHING
// 4/76 words differ
bool btl::boss::BANK::ActionPrepare(s64 a0, btlBossBANKActionTarget *a1)
{
    btl::Action *pAction = reinterpret_cast<btl::Action *>(a1);
    gfw::SmartPointer<btl::AI> spAI(pAction->m_spAI);
    btl::AI *pAI = spAI.m_p;
    if (pAI->m_Command == btl::AI::CommandSkill)
    {
        if (pAI->m_ID == 49)
        {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 4/76 words differ
bool btl::boss::BANK::ActionPrepare(s64 a0, btlBossBANKActionTarget *pTarget)
{
    btl::Action *pAction = reinterpret_cast<btl::Action *>(pTarget);
    gfw::SmartPointer<btl::AI> spAI(pAction->m_spAI);
    btl::AI *pAI = spAI.m_p;
    if (pAI->m_Command == btl::AI::CommandSkill)
    {
        if (pAI->m_ID == 49)
        {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 55/76 words differ
bool btl::boss::BANK::ActionPrepare(s64 a0, btlBossBANKActionTarget *pTarget)
{
    btl::Action *pAction = reinterpret_cast<btl::Action *>(pTarget);
    gfw::SmartPointer<btl::AI> spAI(pAction->m_spAI);
    btl::AI *pAI = spAI.m_p;
    if (pAI->m_Command == btl::AI::CommandSkill)
    {
        if (pAI->m_ID == 49)
        {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 55/76 words differ
bool btl::boss::BANK::ActionPrepare(s64 a0, btlBossBANKActionTarget *pTarget)
{
    btl::Action *pAction = reinterpret_cast<btl::Action *>(pTarget);
    gfw::SmartPointer<btl::AI> spAI(pAction->m_spAI);
    btl::AI *pAI = spAI.m_p;
    if (pAI->m_Command == btl::AI::CommandSkill)
    {
        if (pAI->m_ID == 49)
        {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 55/76 words differ
bool btl::boss::BANK::ActionPrepare(s64 a0, btlBossBANKActionTarget *pTarget)
{
    btl::Action *pAction = reinterpret_cast<btl::Action *>(pTarget);
    gfw::SmartPointer<btl::AI> spAI(pAction->m_spAI);
    btl::AI *pAI = spAI.m_p;
    if (pAI->m_Command == btl::AI::CommandSkill)
    {
        if (pAI->m_ID == 49)
        {
            return true;
        }
    }
    return false;
}
#else
INCLUDE_ASM(_ZN3btl4boss4BANK13ActionPrepareElP27btlBossBANKActionTarget_tag);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl4boss4BANK14AdjustEfficacyEP29btlBossBANKPackageSession_taglP27btlBossBANKActionTarget_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK22PlayInfoSupportCommandEP26btlBossBANKPackageSlot_tagP25btlBossBANKUnitAction_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK14CreateCutsceneEP27btlBossBANKPackageCheck_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK12GetBlendTimeEP27btlBossBANKPackageQuery_tagPf);
INCLUDE_ASM(_ZN3btl4boss4BANK12CheckPackageEPNS_7PackageEl);
#ifdef NON_MATCHING
// 1/6 words differ
s32 btl::boss::BANK::GetEnemyId(btlBossBANKPackageState *pState)
{
    if (pState->state == 841)
    {
        return 474;
    }
    return 213;
}

#else
s32 btl::boss::BANK::GetEnemyId(btlBossBANKPackageState *pState)
{
    if (pState->state == 841)
    {
        return 474;
    }
    return 213;
}

#endif

#ifdef NON_MATCHING
// 1/19 words differ
s64 btl::boss::BANK::Reset()
{
    if (datGetFlag(0x30000101) && datGetFlag(0x300001A1)) {
        return 21;
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 1/19 words differ
s64 btl::boss::BANK::Reset()
{
    if (datGetFlag(0x30000101) && datGetFlag(0x300001A1)) {
        return 21;
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 1/19 words differ
s64 btl::boss::BANK::Reset()
{
    if (datGetFlag(0x30000101) && datGetFlag(0x300001A1))
    {
        return 21;
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 1/19 words differ
s64 btl::boss::BANK::Reset()
{
    if (datGetFlag(0x30000101) && datGetFlag(0x300001A1))
    {
        return 21;
    }
    return -1;
}

#else
s64 btl::boss::BANK::Reset()
{
    if (datGetFlag(0x30000101) && datGetFlag(0x300001A1))
    {
        return 21;
    }
    return 0xFFFFFFFF;
}

#endif

#endif

#endif

#endif

bool btl::boss::BANK::SetMode(s64 modeArg)
{
    u16 mode = (u16)modeArg;
    if (mode == 474 || mode == 213) {
        return datGetFlag(0x30000101);
    }
    return false;
}


s32 btl::boss::BANK::SetSubMode(s64 modeArg)
{
    u16 mode = (u16)modeArg;
    if (mode == 474 || mode == 213) {
        return datGetFlag(0x30000101) ? 690 : 474;
    }
    return mode;
}


INCLUDE_ASM(_ZN3btl4boss4BANK14IsSequenceDoneEP28btlBossBANKPackageAction_tag);
INCLUDE_ASM(_ZN3btl4boss4BANKD1Ev);
INCLUDE_ASM(_ZN3btl4boss4BANKD0Ev);

s64 btl::boss::BANK::ApplyStage()
{
    return 1;
}

bool btl::boss::BANK::IsEnd()
{
    return false;
}

INCLUDE_ASM(btlSmartPointerAssign);
