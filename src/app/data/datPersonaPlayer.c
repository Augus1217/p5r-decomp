#include "include_asm.h"
#include "app/data/datPersonaPlayer.h"

INCLUDE_ASM(datPersonaSetPlayerLevel); // void datPersonaSetPlayerLevel(unsigned __int16 unitNo, unsigned int level)
INCLUDE_ASM(datPersonaGetPlayerExp); // __int64 datPersonaGetPlayerExp(unsigned __int16 unitNo)
INCLUDE_ASM(datPersonaSetPlayerExp); // void datPersonaSetPlayerExp(unsigned __int16 unitNo, __int64 exp)
INCLUDE_ASM(datPartyGetTrait); // datPersonaTraitTable_tag *datPartyGetTrait(int a1, _DWORD *a2)
INCLUDE_ASM(datPersonaTraitGetEffectRate); // __int64 datPersonaTraitGetEffectRate(datPersonaTraitTable_tag *)
INCLUDE_ASM(datGlobalClearQuestWork); // __int64 datGlobalClearQuestWork()
INCLUDE_ASM(cmpMissionUpdateEveryDay); // void cmpMissionUpdateEveryDay()
