#include "include_asm.h"
#include "app/utility/utlMenu.h"

INCLUDE_ASM(utlMenuStateInit); // void utlMenuStateInit(utlMenuStateInitWork_tag *, int, int, int, _DWORD *, _DWORD *, float, float, float, float)
INCLUDE_ASM(utlMenuListBuildSlots); // void utlMenuListBuildSlots(utlMenuSlotLayout_tag *, int, __int64, int, int)
INCLUDE_ASM(utlMenuListUpdateCursor); // __int64 utlMenuListUpdateCursor(void *, int *, int *, char, float)
INCLUDE_ASM(utlMenuStateIsDone); // bool utlMenuStateIsDone(_DWORD *a1)
INCLUDE_ASM(utlMenuListUpdateCursorEx); // __int64 utlMenuListUpdateCursorEx(void *, int *, int *, char, char, __int16, __int16, float)
INCLUDE_ASM(utlMenuListIsAllDone); // __int64 utlMenuListIsAllDone(_DWORD *a1, unsigned int a2)
INCLUDE_ASM(utlMenuStateUpdate); // void utlMenuStateUpdate(__int64, utlMenuState_tag *, float)
