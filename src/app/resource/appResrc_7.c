#include "include_asm.h"
#include "app/resource/appResrc_7.h"

INCLUDE_ASM(appResrcCalendarUpdate); // void appResrcCalendarUpdate()
INCLUDE_ASM(appResrcGetCalDay); // __int64 appResrcGetCalDay()
INCLUDE_ASM(appResrcGetMode); // __int64 appResrcGetMode()
INCLUDE_ASM(appResrcTestTimeFlag); // __int64 appResrcTestTimeFlag(_DWORD *a1)
INCLUDE_ASM(appResrcTestWeatherFlag); // bool appResrcTestWeatherFlag(_DWORD *a1)
INCLUDE_ASM(appResrcCreateHoldArray); // __int64 appResrcCreateHoldArray()
INCLUDE_ASM(appResrcFindHoldItem); // __int64 appResrcFindHoldItem(appResrcUnit *)
INCLUDE_ASM(fldNpcHoldItemRequest); // void fldNpcHoldItemRequest(appResrcHoldItem *)
INCLUDE_ASM(appResrcRemoveGameData); // gfdItemArray *appResrcRemoveGameData(appResrcUnit *)
INCLUDE_ASM(fldNpcHoldItemApply); // void fldNpcHoldItemApply(appResrcUnit *unit)
