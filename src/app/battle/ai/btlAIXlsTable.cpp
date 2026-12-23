#include "include_asm.h"
#include "app/battle/ai/btlAIXlsTable.h"

INCLUDE_ASM(_ZN3btl2ai8XlsTable15btlAITableStartEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl2ai8XlsTable18btlAICheckSequenceEN3gfw12SmartPointerINS_6ActionEEEPK18datAIXls_Check_tag);
INCLUDE_ASM(_ZN3btl2ai8XlsTable14btlAISetTargetEN3gfw12SmartPointerINS_6ActionEEEj);
INCLUDE_ASM(_ZN3btl2ai8XlsTable21btlAICheckConditionalEN3gfw12SmartPointerINS_6ActionEEEjj);
INCLUDE_ASM(_ZN3btl2ai8XlsTable13btlAISetSkillEN3gfw12SmartPointerINS_6ActionEEEs);
s64 btl::ai::XlsTable::GetType() const
{
    return 2;
}
