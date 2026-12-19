#include "include_asm.h"
#include "app/battle/ai/btlAI.h"

INCLUDE_ASM(_ZN3btl2AIC1Ev);
INCLUDE_ASM(_ZN3btl2AID1Ev);
INCLUDE_ASM(_ZN3btl2AID0Ev);
INCLUDE_ASM(_ZN3btl2AI7GetRandEv);
INCLUDE_ASM(_ZN3btl2AI7GetRandEj);
INCLUDE_ASM(_ZN3btl2ai4Base9IsSkippedEv);
INCLUDE_ASM(_ZN3btl2AI5StartEPNS_7PackageEc);
INCLUDE_ASM(_ZN3btl2AI6CancelEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl2AI5ClearEv);
INCLUDE_ASM(_ZN3btl2AI6CreateEP11datUnit_tag);
INCLUDE_ASM(_ZN3btl2AI18MakeCorrespondListERN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEEPKNS_7PackageES5_hhjc);
INCLUDE_ASM(_ZN3btl2AI18MakeCorrespondListERN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEEPKNS_7PackageES5_NS0_7CommandEjcc);
INCLUDE_ASM(btlActionCheckSkillResult);
INCLUDE_ASM(btlAiMakeCorrespondListStart);
INCLUDE_ASM(btlAiSelectSkillTarget);

s64 btl::AI::IsLoaded() const
{
    return 1;
}
