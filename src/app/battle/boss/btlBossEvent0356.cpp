#include "include_asm.h"
#include "app/battle/boss/btlBossEvent0356.h"

INCLUDE_ASM(_ZN16btlBossEvent035610InitializeEv); // __int64 btlBossEvent0356::Initialize(btlBossEvent0356 *this)
INCLUDE_ASM(_ZN16btlBossEvent03569SortOrderElP19btlBossUnitList_tag); // __int64 btlBossEvent0356::SortOrder(btlBossEvent0356 *this, __int64, btlBossUnitList *)
INCLUDE_ASM(_ZN16btlBossEvent03567OnResetEv); // void btlBossEvent0356::OnReset(btlBossEvent0356 *this)
INCLUDE_ASM(_ZN16btlBossEvent035616UpdateTurnActionEP18btlBossTurnArg_tagP21btlBossActionData_tag); // datUnit **btlBossEvent0356::UpdateTurnAction(btlBossEvent0356 *this, btlBossTurnActionCtx *, btlBossActionData *)
INCLUDE_ASM(_ZN16btlBossEvent03567RunTurnEPvP22btlBossActionParam_tag); // __int64 btlBossEvent0356::RunTurn(btlBossEvent0356 *this, void *, btlBossActionParam *)
INCLUDE_ASM(_ZN16btlBossEvent03569OnTurnEndEv); // void btlBossEvent0356::OnTurnEnd(btlBossEvent0356 *this)
INCLUDE_ASM(_ZN16btlBossEvent035612ResetSupportEP19btlBossResetArg_tag); // void btlBossEvent0356::ResetSupport(btlBossEvent0356 *this, btlBossEventReset *)
INCLUDE_ASM(_ZN16btlBossEvent035615ResetSupportAllEv); // __int64 btlBossEvent0356::ResetSupportAll(btlBossEvent0356 *this)
INCLUDE_ASM(_ZN16btlBossEvent035614CreateCutsceneEP30btlBossCutsceneUnitListArg_tag); // void btlBossEvent0356::CreateCutscene(btlBossEvent0356 *this, btlBossCutsceneUnitList *a2)
INCLUDE_ASM(_ZN16btlBossEvent035610IsHeroDownEP22btlBossHeroDownArg_tag); // __int64 btlBossEvent0356::IsHeroDown(btlBossEvent0356 *this, btlBossHeroDownCheckCtx *)
INCLUDE_ASM(_ZN16btlBossEvent035611QueueActionEP21btlBossPrepareArg_tagPv); // __int64 btlBossEvent0356::QueueAction(btlBossEvent0356 *, btlBossActionQueueCtx *, btlBossOrderState *)
INCLUDE_ASM(_ZN16btlBossEvent035613PrepareActionEP28btlBossActionUnitListArg_tagP21btlBossCheckState_tag); // __int64 btlBossEvent0356::PrepareAction(btlBossEvent0356 *this, btlBossActionPrepareCtx *, btlBossCheckState *)
INCLUDE_ASM(_ZN16btlBossEvent035612MakeCylinderEPfP24btlBossCylinderState_tag); // __int64 btlBossEvent0356::MakeCylinder(btlBossEvent0356 *this, float *a2, btlBossCylinderState *a3)
INCLUDE_ASM(_ZN16btlBossEvent0356D0Ev); // void btlBossEvent0356::~btlBossEvent0356(btlBossCleanupObject *)
INCLUDE_ASM(_ZN16btlBossEvent03567GetFlagEv); // __int64 btlBossEvent0356::GetFlag(btlBossEvent0356 *this)
s64 btlBossEvent0356::IsEnabled()
{
    return 1;
}
INCLUDE_ASM(_ZN16btlBossEvent03567GetMaskEv); // __int64 btlBossEvent0356::GetMask(btlBossEvent0356 *this)
INCLUDE_ASM(_ZN16btlBossEvent03569GetOptionEv); // __int64 btlBossEvent0356::GetOption(btlBossEvent0356 *this)
