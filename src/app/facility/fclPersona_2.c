#include "include_asm.h"
#include "app/facility/fclPersona_2.h"

INCLUDE_ASM(fclPersonaWorkUpdate); // __int64 fclPersonaWorkUpdate(datPersonaWork *a1, gfdTask *a2, gfdTask *a3, char a4)
INCLUDE_ASM(fclCmbPersonaStatusSetup); // __int64 fclCmbPersonaStatusSetup(datPersonaWork *, _QWORD, gfdTask *, gfdTask *, _QWORD)
INCLUDE_ASM(fclPersonaSlotUpdate); // __int64 fclPersonaSlotUpdate(__int64 a1, fclPersonaSlotRef *, unsigned int a3, gfdTask *a4, gfdTask *a5)
INCLUDE_ASM(fclPersonaListUpdate); // __int64 fclPersonaListUpdate(__int64 a1, fclPersonaSlotRef *, unsigned int a3, gfdTask *a4, gfdTask *a5)
INCLUDE_ASM(fclPersonaRecordUpdate); // __int64 fclPersonaRecordUpdate(__int64 a1, fclPersonaSlotRef *, unsigned int a3, gfdTask *a4, gfdTask *a5)
INCLUDE_ASM(fclCmbCreateSkillAddTask); // __int64 fclCmbCreateSkillAddTask(gfdTask *, gfdTask *)
INCLUDE_ASM(fclTaskIsFadeDone); // bool fclTaskIsFadeDone(__int64 a1, gfdTask *a2)
INCLUDE_ASM(fclCombineCheckResult); // __int64 fclCombineCheckResult(unsigned int a1, gfdTask *a2, gfdTask *a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
INCLUDE_ASM(fclPersonaSelectFriend); // __int64 fclPersonaSelectFriend(__int64 a1, __int64 a2, int a3, unsigned int a4, gfdTask *a5, gfdTask *a6)
INCLUDE_ASM(fclPersonaSelectWork); // __int64 fclPersonaSelectWork(__int64 a1, __int64 a2, int a3, int a4, unsigned int a5, char a6, gfdTask *a7, gfdTask *a8)
INCLUDE_ASM(fclPersonaSelectRun); // __int64 fclPersonaSelectRun(fclPersonaSelect *, _QWORD, _QWORD, _QWORD, _QWORD, gfdTask *, gfdTask *)
INCLUDE_ASM(fclPersonaSelectBlock); // __int64 fclPersonaSelectBlock(__int64 a1, __int64 a2, int a3, unsigned int a4, gfdTask *a5, gfdTask *a6)
INCLUDE_ASM(fclCmbStatusPanelCreate); // __int64 fclCmbStatusPanelCreate(gfdTask *, gfdTask *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(fclCmbPersonaSelectCreate); // __int64 fclCmbPersonaSelectCreate(gfdTask *a1, gfdTask *a2, unsigned int a3, unsigned int a4, char a5, __int64 a6, __int64 a7)
INCLUDE_ASM(fclCmbStatusPanelDestroy); // __int64 fclCmbStatusPanelDestroy(gfdTask *, gfdTask *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD)
INCLUDE_ASM(fclCmbPersonaSelectCreateEx); // __int64 fclCmbPersonaSelectCreateEx(gfdTask *, gfdTask *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD)
