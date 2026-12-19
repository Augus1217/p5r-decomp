#include "include_asm.h"
#include "app/facility/fclPersona_2.h"
#include "app/shared/shdPersona.h"

#ifdef NON_MATCHING
// 2/6 words differ
s64 fclPersonaWorkUpdate(datPersonaWork *a1, gfdTask *a2, gfdTask *a3, char a4)
{
    return fclCmbPersonaStatusSetup(a1, 0, a2, a3, a4 & 1);
}
#else
INCLUDE_ASM(fclPersonaWorkUpdate);
#endif

INCLUDE_ASM(fclCmbPersonaStatusSetup);
INCLUDE_ASM(fclPersonaSlotUpdate);
INCLUDE_ASM(fclPersonaListUpdate);
INCLUDE_ASM(fclPersonaRecordUpdate);
INCLUDE_ASM(fclCmbCreateSkillAddTask);
#ifdef NON_MATCHING
// 3/11 words differ
bool fclTaskIsFadeDone(s64 a1, gfdTask *a2)
{
    if (!a2) {
        return true;
    }
    return (shdPersonaStatusChkFade(a2) & 1) == 0;
}
#else
INCLUDE_ASM(fclTaskIsFadeDone);
#endif

INCLUDE_ASM(fclCombineCheckResult);
INCLUDE_ASM(fclPersonaSelectFriend);
INCLUDE_ASM(fclPersonaSelectWork);
INCLUDE_ASM(fclPersonaSelectRun);
INCLUDE_ASM(fclPersonaSelectBlock);
INCLUDE_ASM(fclCmbStatusPanelCreate);
INCLUDE_ASM(fclCmbPersonaSelectCreate);
INCLUDE_ASM(fclCmbStatusPanelDestroy);
INCLUDE_ASM(fclCmbPersonaSelectCreateEx);
