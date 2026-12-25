#include "include_asm.h"
#include "app/battle/boss/btlBossBcd0355.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN14btlBossBcd03557OnResetEv);
void btlBossBcd0355::Initialize(btl::Package *pkg)
{
    reinterpret_cast<btl::Boss *>(this)->btl::Boss::Initialize(pkg);
    datSetFlag(0x30000160, 0);
    m_Count = 0;
}

INCLUDE_ASM(_ZN14btlBossBcd03559SortOrderEPN3btl7PackageEP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN14btlBossBcd03559HealUnitsEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlBossBcd035516RemoveDeadActorsEPN3btl7PackageEP21btlBossActionData_tag);
INCLUDE_ASM(_ZN14btlBossBcd03556UpdateEPN3btl7PackageEP22btlBossActionParam_tag);
INCLUDE_ASM(_ZN14btlBossBcd035510OnFinalizeEv);
INCLUDE_ASM(_ZN14btlBossBcd035514CreateCutsceneEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlBossBcd03559IsFlagSetEv);
INCLUDE_ASM(_ZN14btlBossBcd035512QueueCommandEPN3btl7PackageEP19btlEncountSetup_tag);
INCLUDE_ASM(_ZN14btlBossBcd035515CheckDeadActionEPN3btl7PackageEP21btlBossCheckState_tag);
INCLUDE_ASM(_ZN14btlBossBcd035516CheckCylinderHitEPfP24btlBossCylinderState_tag);
INCLUDE_ASM(_ZN14btlBossBcd03557OnSetupEv);
INCLUDE_ASM(_ZN14btlBossBcd0355D0Ev);
INCLUDE_ASM(_ZN14btlBossBcd03558GetPhaseEv);

s64 btlBossBcd0355::IsActive()
{
    return 1;
}

INCLUDE_ASM(_ZN14btlBossBcd03559GetBossIdEv);
INCLUDE_ASM(_ZN14btlBossBcd035511GetPriorityEv);
INCLUDE_ASM(_ZN14btlBossBcd035510GetEventIdEv);
