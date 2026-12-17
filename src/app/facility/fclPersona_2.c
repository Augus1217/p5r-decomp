#include "include_asm.h"
#include "app/facility/fclPersona_2.h"

INCLUDE_ASM(fclPersonaWorkUpdate); // __int64 fclPersonaWorkUpdate(datPersonaWork_tag *a1, gfdTask_tag *a2, gfdTask_tag *a3, char a4)
INCLUDE_ASM(fclCmbPersonaStatusSetup); // __int64 fclCmbPersonaStatusSetup(datPersonaWork_tag *, _QWORD, gfdTask_tag *, gfdTask_tag *, _QWORD)
INCLUDE_ASM(fclPersonaSlotUpdate); // __int64 fclPersonaSlotUpdate(__int64 a1, fclPersonaSlotRef_tag *, unsigned int a3, gfdTask_tag *a4, gfdTask_tag *a5)
INCLUDE_ASM(fclPersonaListUpdate); // __int64 fclPersonaListUpdate(__int64 a1, fclPersonaSlotRef_tag *, unsigned int a3, gfdTask_tag *a4, gfdTask_tag *a5)
INCLUDE_ASM(fclPersonaRecordUpdate); // __int64 fclPersonaRecordUpdate(__int64 a1, fclPersonaSlotRef_tag *, unsigned int a3, gfdTask_tag *a4, gfdTask_tag *a5)
INCLUDE_ASM(fclCmbCreateSkillAddTask); // __int64 fclCmbCreateSkillAddTask(gfdTask_tag *, gfdTask_tag *)
INCLUDE_ASM(fclTaskIsFadeDone); // bool fclTaskIsFadeDone(__int64 a1, gfdTask_tag *a2)
INCLUDE_ASM(fclCombineCheckResult); // __int64 fclCombineCheckResult(unsigned int a1, gfdTask_tag *a2, gfdTask_tag *a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
INCLUDE_ASM(fclPersonaSelectFriend); // __int64 fclPersonaSelectFriend(__int64 a1, __int64 a2, int a3, unsigned int a4, gfdTask_tag *a5, gfdTask_tag *a6)
INCLUDE_ASM(fclPersonaSelectWork); // __int64 fclPersonaSelectWork(__int64 a1, __int64 a2, int a3, int a4, unsigned int a5, char a6, gfdTask_tag *a7, gfdTask_tag *a8)
INCLUDE_ASM(fclPersonaSelectRun); // __int64 fclPersonaSelectRun(fclPersonaSelect_tag *, _QWORD, _QWORD, _QWORD, _QWORD, gfdTask_tag *, gfdTask_tag *)
INCLUDE_ASM(fclPersonaSelectBlock); // __int64 fclPersonaSelectBlock(__int64 a1, __int64 a2, int a3, unsigned int a4, gfdTask_tag *a5, gfdTask_tag *a6)
INCLUDE_ASM(fclCmbStatusPanelCreate); // __int64 fclCmbStatusPanelCreate(gfdTask_tag *, gfdTask_tag *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(fclCmbPersonaSelectCreate); // __int64 fclCmbPersonaSelectCreate(gfdTask_tag *a1, gfdTask_tag *a2, unsigned int a3, unsigned int a4, char a5, __int64 a6, __int64 a7)
INCLUDE_ASM(fclCmbStatusPanelDestroy); // __int64 fclCmbStatusPanelDestroy(gfdTask_tag *, gfdTask_tag *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD)
INCLUDE_ASM(fclCmbPersonaSelectCreateEx); // __int64 fclCmbPersonaSelectCreateEx(gfdTask_tag *, gfdTask_tag *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD)
