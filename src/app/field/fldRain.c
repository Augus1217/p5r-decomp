#include "include_asm.h"
#include "app/field/fldRain.h"

INCLUDE_ASM(fldRainReadSyncData); // char fldRainReadSyncData(gfdTask *id)
INCLUDE_ASM(fldRainCreate); // __int64 fldRainCreate(gfdTask *a1, fldRainSpawnInfo *)
INCLUDE_ASM(fldRainProc); // void *fldRainProc(gfdTask *id, float deltaTime)
INCLUDE_ASM(fldRainDraw); // __int64 fldRainDraw(fldLightContext *)
INCLUDE_ASM(fldRainShutdown); // void fldRainShutdown(gfdTask *id)
INCLUDE_ASM(fldProcRainSetSyncSlot); // void fldProcRainSetSyncSlot(gfdTask *, int, fldRainSyncData *)
INCLUDE_ASM(fldRainCheckSkip); // bool fldRainCheckSkip(fldRainCheckTask *)
