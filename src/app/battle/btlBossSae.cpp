#include "include_asm.h"
#include "app/battle/btlBossSae.h"

INCLUDE_ASM(_ZN3btl7BossSaeD1Ev);
INCLUDE_ASM(_ZN3btl7BossSaeD0Ev);
INCLUDE_ASM(_ZN3btl7BossSae10InitializeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl7BossSae23CreateFormationFilenameEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl7BossSae9SortOrderEP14btlBossSortArgP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl7BossSae16OnEnemyTurnStartEP23btlBossSaeTurnParam_tag);
INCLUDE_ASM(_ZN3btl7BossSae13OnParticipateElPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl7BossSae9IsTurnEndEP23btlBossSaeTurnParam_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl7BossSae12SelectActionElP24btlBossActionContext_tag);
INCLUDE_ASM(_ZN3btl7BossSae9GetStatusEv);
bool btl::BossSae::IsFlag823(btlBossUnitFlagArg *a0)
{
    return reinterpret_cast<btlBossUnitFlagContext *>(a0)->flagId == 823;
}

INCLUDE_ASM(_ZN3btl7BossSae12OnDamageCalcEP23btlBossSaeDamageArg_tagP24btlBossSaeDamageArg2_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl7BossSae15ExecEventScriptEPNS_7PackageEP22btlBossSaeEventArg_tag);
INCLUDE_ASM(_ZN3btl7BossSae6OnIdleEv);
INCLUDE_ASM(_ZN3btl7BossSae19CreateEventCutsceneEP27btlBossSaeCutsceneParam_tag);
INCLUDE_ASM(_ZN3btl7BossSae16UpdateUnitStatusEP27btlBossSaeUnitListParam_tag);
s64 btl::BossSae::IsReady()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl7BossSae9IsBlockedEv);
INCLUDE_ASM(_ZN3btl7BossSae8IsHiddenEv);
INCLUDE_ASM(_ZN3btl7BossSae8IsPausedEv);
INCLUDE_ASM(_ZN3btl7BossSae10IsFinishedEv);
s64 btl::BossSae::IsAlive()
{
    return 1;
}
