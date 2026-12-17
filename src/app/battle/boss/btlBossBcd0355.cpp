#include "include_asm.h"
#include "app/battle/boss/btlBossBcd0355.h"

INCLUDE_ASM(_ZN14btlBossBcd03557OnResetEv); // void btlBossBcd0355::OnReset(btlBossBcd0355 *this)
INCLUDE_ASM(_ZN14btlBossBcd035510InitializeEv); // void btlBossBcd0355::Initialize(btlBossBcd0355 *this)
INCLUDE_ASM(_ZN14btlBossBcd03559SortOrderEPN3btl7PackageEP19btlBossUnitList_tag); // __int64 btlBossBcd0355::SortOrder(btlBossBcd0355 *this, __int64, btlBossUnitList *)
INCLUDE_ASM(_ZN14btlBossBcd03559HealUnitsEPN3btl7PackageE); // void btlBossBcd0355::HealUnits(btlBossBcd0355 *this, btlBossPackageHeal *)
INCLUDE_ASM(_ZN14btlBossBcd035516RemoveDeadActorsEPN3btl7PackageEP21btlBossActionData_tag); // void btlBossBcd0355::RemoveDeadActors(btlBossBcd0355 *, btlBossPackageDead *, btlBossActionData *)
INCLUDE_ASM(_ZN14btlBossBcd03556UpdateEPN3btl7PackageEP22btlBossActionParam_tag); // __int64 btlBossBcd0355::Update(btlBossBcd0355 *this, btlBossPackageUpdate *, btlBossActionParam *)
INCLUDE_ASM(_ZN14btlBossBcd035510OnFinalizeEv); // void btlBossBcd0355::OnFinalize(btlBossBcd0355 *this)
INCLUDE_ASM(_ZN14btlBossBcd035514CreateCutsceneEPN3btl7PackageE); // void btlBossBcd0355::CreateCutscene(btlBossBcd0355 *this, btl::Package *pPkg)
INCLUDE_ASM(_ZN14btlBossBcd03559IsFlagSetEv); // __int64 btlBossBcd0355::IsFlagSet(btlBossBcd0355 *this)
INCLUDE_ASM(_ZN14btlBossBcd035512QueueCommandEPN3btl7PackageEP19btlEncountSetup_tag); // __int64 btlBossBcd0355::QueueCommand(btlBossBcd0355 *this, btlBossPackageCommand *, btlEncountSetup *)
INCLUDE_ASM(_ZN14btlBossBcd035515CheckDeadActionEPN3btl7PackageEP21btlBossCheckState_tag); // __int64 btlBossBcd0355::CheckDeadAction(btlBossBcd0355 *this, btlBossPackageCheck *, btlBossCheckState *)
INCLUDE_ASM(_ZN14btlBossBcd035516CheckCylinderHitEPfP24btlBossCylinderState_tag); // bool btlBossBcd0355::CheckCylinderHit(btlBossBcd0355 *this, float *pPos, btlBossCylinderState *a3)
INCLUDE_ASM(_ZN14btlBossBcd03557OnSetupEv); // void btlBossBcd0355::OnSetup(btlBossBcd0355 *this)
INCLUDE_ASM(_ZN14btlBossBcd0355D0Ev); // void btlBossBcd0355::~btlBossBcd0355(btlBossCleanupObject *)
INCLUDE_ASM(_ZN14btlBossBcd03558GetPhaseEv); // __int64 btlBossBcd0355::GetPhase(btlBossBcd0355 *this)
s64 btlBossBcd0355::IsActive()
{
    return 1;
}
INCLUDE_ASM(_ZN14btlBossBcd03559GetBossIdEv); // __int64 btlBossBcd0355::GetBossId(btlBossBcd0355 *this)
INCLUDE_ASM(_ZN14btlBossBcd035511GetPriorityEv); // __int64 btlBossBcd0355::GetPriority(btlBossBcd0355 *this)
INCLUDE_ASM(_ZN14btlBossBcd035510GetEventIdEv); // __int64 btlBossBcd0355::GetEventId(btlBossBcd0355 *this)
