#include "include_asm.h"
#include "app/field/panel/fldDngFilterWeather.h"

INCLUDE_ASM(fldDngFilterCheck); // __int64 fldDngFilterCheck(fldMobObjectWork *)
INCLUDE_ASM(fldWeatherSet); // gfdTask *fldWeatherSet(gfdTask *a1, fldMobObjectExtWork *, __int64 a3)
INCLUDE_ASM(fldWeatherSetPause); // __int64 fldWeatherSetPause(gfdTask *, char)
INCLUDE_ASM(fldDngFilterSetVisible); // void fldDngFilterSetVisible(gfdTask *id, char flag)
INCLUDE_ASM(fldEffectDataRelease); // void fldEffectDataRelease(fldEffectDataWork *)
INCLUDE_ASM(fldLocalKfevtLoad); // __int64 fldLocalKfevtLoad()
