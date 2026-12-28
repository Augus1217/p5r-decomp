#include "include_asm.h"
#include "app/battle/boss/btlBoss_EVENT_871.h"
#include "app/battle/boss/btlBoss_EVENT_359.h"

INCLUDE_ASM(_ZN3btl4boss9EVENT_87118ActionEndInterruptEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87113ActionPrepareEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87114PhaseBeginningEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_8716UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87117IsSpecialAttackerEP22btlBossAttackerArg_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87115IsSpecialTargetEP20btlBossTargetArg_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87114CreateCutsceneEP26btlBossCutsceneRequest_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87110GetEnemyIdEv);
bool btl::boss::EVENT_871::IsFinalStage(btlBossStageArg *pStageArg)
{
    btlBossStageUnit *unit = reinterpret_cast<btlBossStageUnit *>(pStageArg);
    btl::boss::EVENT_359 *self = reinterpret_cast<btl::boss::EVENT_359 *>(this);
    if (unit->encountId == 871) {
        if (static_cast<s32>(self->Arg0GetValue()) < 3) {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_87114IsRecoveryDownEP28btlBossRecoveryEventInfo_tagP32btlBossRecoveryActionRequest_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87115IsActionAllowedElP30btlBossSkillCheckActionCtx_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87116PlayScriptEffectEPNS_7PackageEP29btlBossScriptEffectParams_tag);
s64 btl::boss::EVENT_871::IsBossBattle()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_87119ActionReinforcementEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87122IsExtensionCheckHoldUpEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87128IsLookingTargetOnCommandviewEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87121IsPlayerAssistAllowedEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87119IsAutoTargetAllowedEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_87114IsCutinAllowedEv);
