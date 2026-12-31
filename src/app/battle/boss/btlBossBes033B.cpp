#include "include_asm.h"
#include "app/battle/boss/btlBossBes033B.h"
#include "app/battle/camera/btlCameraSequenceAnimation.h"
#include "app/battle/event/btlEventCutscene.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN14btlBossBes033B11CreateUnitsEPN3btl7PackageE);
s64 btlBossBes033B::IsCreated()
{
    return m_bCreated;
}

void btlBossBes033B::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    pkg->m_Flags.Launcher = 0;
}

void btlBossBes033B::CreateFormationFilename(btl::Package *pkg)
{
    btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount = pkg->m_Flags.m_unkEncount | 1;
    pkg->m_Flags.m_unkDebug = pkg->m_Flags.m_unkDebug & ~0x800;
}

INCLUDE_ASM(_ZN14btlBossBes033B9SortOrderEPN3btl7PackageEP19btlBossUnitList_tag);
void btlBossBes033B::Finalize()
{
}

INCLUDE_ASM(_ZN14btlBossBes033B14SetActionFlagsEP24btlBossActionListArg_tag);
INCLUDE_ASM(_ZN14btlBossBes033B12HandleActionEPN3btl7PackageEP20btlBossActionArg_tag);
INCLUDE_ASM(_ZN14btlBossBes033B14CreateCutsceneEP22btlBossCutsceneArg_tag);
INCLUDE_ASM(_ZN14btlBossBes033B11ApplyDamageEP20btlBossDamageArg_taglP20btlBossActionArg_tag);
INCLUDE_ASM(_ZN14btlBossBes033B13IsTargetEnemyElP20btlBossActionArg_tag);
#ifdef NON_MATCHING
// 117/219 words differ
bool btlBossBes033B::AreTargetsValid(btlBossTargetsValidArg *pArg)
{
    btl::Package *pPkg = reinterpret_cast<btl::Package *>(pArg);
    bool bAllValid = true;
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = reinterpret_cast<gfw::PointerList<gfw::SmartPointer<btl::Action> > &>(pPkg->m_EnemyList).m_pHead;
    while (pItem != nullptr)
    {
        gfw::ListItem<gfw::SmartPointer<btl::Action> > *pNext = pItem->m_pNext;
        bool bValid;
        {
            gfw::SmartPointer<btl::Action> spAction(pItem->m_Element);
            u32 id;
            {
                gfw::SmartPointer<btl::Unit> spUnit(spAction->m_spUnit);
                id = datGetID(spUnit->m_pWork);
            }
            if (id == 500 || spAction->IsKnockedOut() & 1)
            {
                bValid = true;
            }
            else
            {
                bValid = false;
                bAllValid = false;
            }
        }
        pItem = pNext;
        if (!bValid)
        {
            break;
        }
    }
    return bAllValid;
}

#else
INCLUDE_ASM(_ZN14btlBossBes033B15AreTargetsValidEP26btlBossTargetsValidArg_tag);
#endif

EXTERN_INLINE btl::Boss::~Boss()
{
}

btlBossBes033B::~btlBossBes033B()
{
}


INCLUDE_ASM(_ZN14btlBossBes033B7GetFlagEv);
INCLUDE_ASM(_ZN14btlBossBes033B8GetStateEv);
