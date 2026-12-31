#include "include_asm.h"
#include "app/battle/boss/btlBoss_EVENT_358.h"
#include "app/battle/boss/btlBoss_EVENT_871.h"
#include "app/battle/btlAction.h"
#include "app/battle/btlUnit.h"
#include "app/data/datUnit.h"
#include "app/battle/event/btlEventCutscene.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(_ZN3btl4boss9EVENT_35829ChangeSkillExtensionAnimationEPNS_7PackageEPvt);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35818GetSkillShotTimingEPNS_7PackageEPvt);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35833CreateSkillBEDEffectAndSEFilenameEPcS2_PNS_7PackageEPvt);
INCLUDE_ASM(_ZN3btl4boss9EVENT_3589IsEnabledEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35815CalculateCameraEPNS_7PackageEPvf);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35817ModifyActionFlagsEPNS_7PackageEPvj);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35817UnitUpdateControlEPNS_7PackageEPvf);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35816GetFormationDataEPvPNS_7PackageEst);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35810UpdateNodeEPfPv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35819AffectSkillEfficacyEPNS_7PackageEPvS4_S4_i);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35823PlayInfoSupport_CommandEPNS_7PackageEPv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35811IsSupportedEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35810FiberEntryEPv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_3588GetBgmIdEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_3586UpdateEPNS_7PackageEf);
bool btl::boss::EVENT_358::IsBossUnit(void *pAction)
{
    btlBossAttackerHolder *pHolder = reinterpret_cast<btlBossAttackerHolder *>(pAction);
    btl::Boss *pBoss = reinterpret_cast<btl::Boss *>(this);
    bool isEnemy;
    {
        btl::Action *pData = pHolder->pData;
        gfw::SmartPointer<btl::Unit> spUnit(pData->m_spUnit);
        isEnemy = datIsEnemy(spUnit->m_pWork);
    }
    if (!isEnemy) {
        return false;
    }
    bool result;
    {
        btl::Action *pData = pHolder->pData;
        gfw::SmartPointer<btl::Unit> spUnit(pData->m_spUnit);
        datUnit *pUnit = spUnit->m_pWork;
        if ((static_cast<s32>(pBoss->Arg0GetValue()) == 1 && datGetID(pUnit) == 497)
            || (static_cast<s32>(pBoss->Arg0GetValue()) == 2 && datGetID(pUnit) == 504)
            || (static_cast<s32>(pBoss->Arg0GetValue()) == 3 && datGetID(pUnit) == 505)) {
            result = true;
        } else {
            result = false;
        }
    }
    return result;
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_35815IsAttendantUnitEPv);
#ifdef NON_MATCHING
// 172/185 words differ
gfw::SmartPointer<btl::event::Cutscene> btl::boss::EVENT_358::CreateCutscene(btl::Package *pPkg)
{
    btl::event::CutsceneParameter param;
    gfdDevMemSetZero(&param, sizeof(param));
    gfw::PointerList<gfw::SmartPointer<btl::Action> > invokeList;
    gfw::PointerList<gfw::SmartPointer<btl::Action> > targetList;
    gfw::PointerList<gfw::SmartPointer<btl::Action> > &enemies = reinterpret_cast<gfw::PointerList<gfw::SmartPointer<btl::Action> > &>(pPkg->m_EnemyList);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = enemies.m_pHead;
    while (pItem != nullptr)
    {
        gfw::ListItem<gfw::SmartPointer<btl::Action> > *pCur = pItem;
        pItem = pItem->m_pNext;
        gfw::SmartPointer<btl::Action> spAction(pCur->m_Element);
        gfw::ListItem<gfw::SmartPointer<btl::Action> > *pInvoke = invokeList.NewItem();
        pInvoke->m_Element = spAction;
        pInvoke->m_pNext = nullptr;
        pInvoke->m_pPrev = invokeList.m_pTail;
        (invokeList.m_pTail == nullptr ? invokeList.m_pHead : invokeList.m_pTail->m_pNext) = pInvoke;
        invokeList.m_Count++;
        invokeList.m_pTail = pInvoke;
        gfw::ListItem<gfw::SmartPointer<btl::Action> > *pTarget = targetList.NewItem();
        pTarget->m_Element = spAction;
        pTarget->m_pNext = nullptr;
        pTarget->m_pPrev = targetList.m_pTail;
        (targetList.m_pTail == nullptr ? targetList.m_pHead : targetList.m_pTail->m_pNext) = pTarget;
        targetList.m_Count++;
        targetList.m_pTail = pTarget;
    }
    return gfw::SmartPointer<btl::event::Cutscene>(
        btl::event::Cutscene::Create("battle/event/BCD/0358/000/bes_0358_000.BCD", &invokeList, &targetList, &param));
}
#else
INCLUDE_ASM(_ZN3btl4boss9EVENT_35814CreateCutsceneEPNS_7PackageE);
#endif

INCLUDE_ASM(_ZN3btl4boss9EVENT_35810GetEnemyIdEPv);
