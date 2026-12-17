#include "include_asm.h"
#include "app/camp/cmpCalendarDay.h"

INCLUDE_ASM(cmpCalendarInputCreate); // unsigned int *cmpCalendarInputCreate(cmpCalendarState_tag *)
INCLUDE_ASM(cmpNameFormat); // void cmpNameFormat(char *pBuf, __int64 size, const char *pFmt, ...)
INCLUDE_ASM(cmpCampQuestRelease); // unsigned int *cmpCampQuestRelease(cmpCampQuestState_tag *)
INCLUDE_ASM(cmpPersonaStatusCheck); // bool cmpPersonaStatusCheck(cmpPersonaStatus_tag *, int)
INCLUDE_ASM(cmpPersonaPanelCheck); // bool cmpPersonaPanelCheck(cmpPersonaPanel_tag *)
INCLUDE_ASM(cmpCalendarDayGet); // __int64 cmpCalendarDayGet(cmpCalendarDay_tag *, _DWORD *, cmpCalendarDayInfo_tag *)
INCLUDE_ASM(cmpArbetiSelectGet); // __int64 cmpArbetiSelectGet(cmpArbetiSelect_tag *, unsigned int *)
INCLUDE_ASM(cmpCalendarDaySet); // unsigned int *cmpCalendarDaySet(unsigned int *, cmpCalendarDate_tag *)
INCLUDE_ASM(cmpQuestCalendarUpdatePanelRefs); // void cmpQuestCalendarUpdatePanelRefs(unsigned int *, cmpCalendarSubWork_tag *)
INCLUDE_ASM(cmpCalendarDateLess); // __int64 cmpCalendarDateLess(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
