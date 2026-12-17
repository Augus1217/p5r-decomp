#include "include_asm.h"
#include "app/camp/cmpCalendarDay.h"

INCLUDE_ASM(cmpCalendarInputCreate); // unsigned int *cmpCalendarInputCreate(cmpCalendarState *)
INCLUDE_ASM(cmpNameFormat); // void cmpNameFormat(char *pBuf, __int64 size, const char *pFmt, ...)
INCLUDE_ASM(cmpCampQuestRelease); // unsigned int *cmpCampQuestRelease(cmpCampQuestState *)
INCLUDE_ASM(cmpPersonaStatusCheck); // bool cmpPersonaStatusCheck(cmpPersonaStatus *, int)
INCLUDE_ASM(cmpPersonaPanelCheck); // bool cmpPersonaPanelCheck(cmpPersonaPanel *)
INCLUDE_ASM(cmpCalendarDayGet); // __int64 cmpCalendarDayGet(cmpCalendarDay *, _DWORD *, cmpCalendarDayInfo *)
INCLUDE_ASM(cmpArbetiSelectGet); // __int64 cmpArbetiSelectGet(cmpArbetiSelect *, unsigned int *)
INCLUDE_ASM(cmpCalendarDaySet); // unsigned int *cmpCalendarDaySet(unsigned int *, cmpCalendarDate *)
INCLUDE_ASM(cmpQuestCalendarUpdatePanelRefs); // void cmpQuestCalendarUpdatePanelRefs(unsigned int *, cmpCalendarSubWork *)
INCLUDE_ASM(cmpCalendarDateLess); // __int64 cmpCalendarDateLess(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
