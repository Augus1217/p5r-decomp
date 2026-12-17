#include "include_asm.h"
#include "app/field/fldRain.h"

INCLUDE_ASM(fldRainReadSyncData); // char fldRainReadSyncData(gfdTask_tag *id)
INCLUDE_ASM(fldRainCreate); // __int64 fldRainCreate(gfdTask_tag *a1, fldRainSpawnInfo_tag *)
INCLUDE_ASM(fldRainProc); // void *fldRainProc(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(fldRainDraw); // __int64 fldRainDraw(fldLightContext_tag *)
INCLUDE_ASM(fldRainShutdown); // void fldRainShutdown(gfdTask_tag *id)
INCLUDE_ASM(fldProcRainSetSyncSlot); // void fldProcRainSetSyncSlot(gfdTask_tag *, int, fldRainSyncData_tag *)
INCLUDE_ASM(fldRainCheckSkip); // bool fldRainCheckSkip(fldRainCheckTask_tag *)
