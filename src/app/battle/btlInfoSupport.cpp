#include "include_asm.h"
#include "app/battle/btlInfoSupport.h"

void btl::InfoSupport::PushMsg()
{
}

void btl::InfoSupport::PushMsgFlagged()
{
}

void btl::InfoSupport::FindMsg(btlSupportMsgCtx_tag*, s16)
{
}

s64 btl::InfoSupport::GetRate()
{
    return 20;
}

INCLUDE_ASM(_ZN3btl11InfoSupport10CheckPartyEP22btlSupportCheckCtx_tag);
INCLUDE_ASM(_ZN3btl11InfoSupport16CheckPartyMemberEP22btlSupportCheckCtx_tag);
INCLUDE_ASM(_ZN3btl11InfoSupport11CheckChanceEP22btlSupportCheckCtx_tagt);
INCLUDE_ASM(_ZN3btl11InfoSupport12SelectTargetEP23btlSupportSelectCtx_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl11InfoSupport13SelectEncountEP23btlSupportSelectCtx_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl11InfoSupport16SelectRandomFireEP23btlSupportSelectCtx_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl11InfoSupport14SelectAllyDeadEP23btlSupportSelectCtx_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl11InfoSupport15SelectAllyDyingEP23btlSupportSelectCtx_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl11InfoSupport14SelectAllyDownEP23btlSupportSelectCtx_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl11InfoSupport13SelectCommandEP23btlSupportSelectCtx_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl11InfoSupport15SelectEnemyDeadEP23btlSupportSelectCtx_tagPNS_6action11ParticipateE);

void btl::InfoSupport::PushMsgWeak()
{
}

void btl::InfoSupport::PushMsgCritical()
{
}

INCLUDE_ASM(_ZN18btlFieldObjectGameD0Ev);
INCLUDE_ASM(_ZN3btl12EncountSetup12SetupEncountEPNS_7PackageEce);
