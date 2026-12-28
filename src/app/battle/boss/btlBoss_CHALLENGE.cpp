#include "include_asm.h"
#include "app/battle/boss/btlBoss_CHALLENGE.h"

#ifdef NON_MATCHING
// 4/22 words differ
void btl::boss::CHALLENGE::Initialize(btl::Package *pkg)
{
    btlBossWideNodeList *pList = reinterpret_cast<btlBossWideNodeList *>(&m_pObject);
    btlParticipateListNode *pNode;

    btl::Boss::Initialize(pkg);
    pNode = m_pHead;
    while (pNode != nullptr) {
        btlParticipateListNode *pNext = pNode->pNext;
        pList->FreeNode(pNode);
        pNode = pNext;
    }
    m_pHead = nullptr;
    m_Count = 0;
    m_ppTail = nullptr;
}

#else
#ifdef NON_MATCHING
// 4/22 words differ
void btl::boss::CHALLENGE::Initialize(btl::Package *pkg)
{
    btlBossWideNodeList *pList = reinterpret_cast<btlBossWideNodeList *>(&m_pObject);
    btlParticipateListNode *pNode;
    btlParticipateListNode *pNext;

    btl::Boss::Initialize(pkg);
    for (pNode = m_pHead; pNode != nullptr; pNode = pNext) {
        pNext = pNode->pNext;
        pList->FreeNode(pNode);
    }
    m_ppTail = nullptr;
    m_pHead = nullptr;
    m_Count = 0;
}
#else
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE10InitializeEPNS_7PackageE);
#endif

#endif

INCLUDE_ASM(_ZN3btl4boss9CHALLENGE14PhaseBeginningEl);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE9SortOrderEP26btlPackageEncountTable_tagP15btlUnitList_tag);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE13ActionPrepareElPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE13ActionAIStartElP20btlActionHeroRef_tag);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE20ActionAIStartForwardEv);
void btl::boss::CHALLENGE::UpdateOrder()
{
}

INCLUDE_ASM(_ZN3btl4boss9CHALLENGE17IsEnemyActionUnitEP24btlActionUnitWrapper_tag);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE17CheckSkillTriggerEv);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE19IsEnemyActionTargetEP22btlActionTargetRef_tag);
bool btl::boss::CHALLENGE::GetBossFlag()
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss9CHALLENGE16IsEnemyFlagMatchElP20btlActionHeroRef_tag);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE15CalculateCameraEv);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE19GetEnemyActionValueElP21btlActionValueRef_tag);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE14CreateCutsceneEP21btlBossActionList_tag);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE23CreateFormationFilenameEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGED1Ev);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGED0Ev);
INCLUDE_ASM(_ZN3btl4boss9CHALLENGE31IsChangeSkillExtensionAnimationEv);
s64 btl::boss::CHALLENGE::IsCutsceneEnabled()
{
    return 1;
}

INCLUDE_ASM(_ZN19btlBossWideNodeListD1Ev);
INCLUDE_ASM(_ZN19btlBossWideNodeListD0Ev);
INCLUDE_ASM(_ZN19btlBossWideNodeList7NewNodeElll);
void btlBossWideNodeList::FreeNode(void *pNode)
{
    if (pNode != nullptr)
    {
        gfw::MemObject::operator delete(pNode);
    }
}
