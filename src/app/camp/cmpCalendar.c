#include "include_asm.h"
#include "app/camp/cmpCalendar.h"

INCLUDE_ASM(cmpCalendarDraw); // void cmpCalendarDraw(cmpCalendarWork_tag *)
INCLUDE_ASM(cmpCalendarDrawWeekMarkers); // __int64 cmpCalendarDrawWeekMarkers(cmpCalendarGridWork_tag *, unsigned int, unsigned int, int, long double)
INCLUDE_ASM(cmpCalendarDrawDayNumber); // __int64 cmpCalendarDrawDayNumber(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, double a8, double a9)
INCLUDE_ASM(cmpCalendarDrawCursorSprites); // double cmpCalendarDrawCursorSprites(__int64 a1, __int64 a2, float a3, float a4)
INCLUDE_ASM(cmpCalendarDrawNumberSprite); // __int64 cmpCalendarDrawNumberSprite(sprWork_s *, int, int, unsigned __int8, unsigned __int8, unsigned __int8, float, float, float)
