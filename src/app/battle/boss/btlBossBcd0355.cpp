#include "include_asm.h"
#include "app/battle/boss/btlBossBcd0355.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/btlEventCutscene.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/data/datUnit.h"

void btlBossBcd0355::OnReset()
{
}

void btlBossBcd0355::Initialize(btl::Package *pkg)
{
    reinterpret_cast<btl::Boss *>(this)->btl::Boss::Initialize(pkg);
    datSetFlag(0x30000160, 0);
    m_Count = 0;
}

INCLUDE_ASM(_ZN14btlBossBcd03559SortOrderEPN3btl7PackageEP19btlBossUnitList_tag);
#ifdef NON_MATCHING
// 88/1254 words differ
void btlBossBcd0355::HealUnits(btl::Package *pPkg)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > &enemies = reinterpret_cast<gfw::PointerList<gfw::SmartPointer<btl::Action> > &>(pPkg->m_EnemyList);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = enemies.m_pHead;
    while (pItem != nullptr)
    {
        gfw::ListItem<gfw::SmartPointer<btl::Action> > *pCur = pItem;
        pItem = pItem->m_pNext;
        gfw::SmartPointer<btl::Action> spAction(pCur->m_Element);
        btl::action::Participate *pObj = static_cast<btl::action::Participate *>(spAction.GetPtr());
        if (pObj->GetUnitId() == 490)
        {
            gfw::SmartPointer<btl::Unit> spUnit(pObj->m_spUnit);
            datUnit *pUnit = spUnit->m_pWork;
            datSetHP(pUnit, (s32)((f32)datGetMaxHP(pUnit) * 0.88f));
        }
    }
}
#else
INCLUDE_ASM(_ZN14btlBossBcd03559HealUnitsEPN3btl7PackageE);
#endif

INCLUDE_ASM(_ZN14btlBossBcd035516RemoveDeadActorsEPN3btl7PackageEP21btlBossActionData_tag);
INCLUDE_ASM(_ZN14btlBossBcd03556UpdateEPN3btl7PackageEP22btlBossActionParam_tag);
void btlBossBcd0355::OnFinalize()
{
}

INCLUDE_ASM(_ZN14btlBossBcd035514CreateCutsceneEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlBossBcd03559IsFlagSetEv);
INCLUDE_ASM(_ZN14btlBossBcd035512QueueCommandEPN3btl7PackageEP19btlEncountSetup_tag);
INCLUDE_ASM(_ZN14btlBossBcd035515CheckDeadActionEPN3btl7PackageEP21btlBossCheckState_tag);
INCLUDE_ASM(_ZN14btlBossBcd035516CheckCylinderHitEPfP24btlBossCylinderState_tag);
void btlBossBcd0355::OnSetup()
{
}

INCLUDE_ASM(_ZN14btlBossBcd0355D0Ev);
bool btlBossBcd0355::GetPhase()
{
    return false;
}

s64 btlBossBcd0355::IsActive()
{
    return 1;
}

INCLUDE_ASM(_ZN14btlBossBcd03559GetBossIdEv);
INCLUDE_ASM(_ZN14btlBossBcd035511GetPriorityEv);
INCLUDE_ASM(_ZN14btlBossBcd035510GetEventIdEv);
