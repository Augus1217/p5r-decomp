#include "include_asm.h"
#include "app/field/panel/fldDngFilterWeather.h"

INCLUDE_ASM(fldDngFilterCheck); // __int64 fldDngFilterCheck(fldMobObjectWork_tag *)
INCLUDE_ASM(fldWeatherSet); // gfdTask_tag *fldWeatherSet(gfdTask_tag *a1, fldMobObjectExtWork_tag *, __int64 a3)
INCLUDE_ASM(fldWeatherSetPause); // __int64 fldWeatherSetPause(gfdTask_tag *, char)
INCLUDE_ASM(fldDngFilterSetVisible); // void fldDngFilterSetVisible(gfdTask_tag *id, char flag)
INCLUDE_ASM(fldEffectDataRelease); // void fldEffectDataRelease(fldEffectDataWork_tag *)
INCLUDE_ASM(fldLocalKfevtLoad); // __int64 fldLocalKfevtLoad()
