#include "include_asm.h"
#include "app/field/panel/fldCrossFade.h"

INCLUDE_ASM(fldCrossFadeStartEx); // gfdTask *fldCrossFadeStartEx(gfdTask *parent, float wait, float duration, unsigned int cptPrio, char bFrame)
INCLUDE_ASM(fldCrossFadeUpdate); // __int64 fldCrossFadeUpdate(gfdTask *id, float deltaTime)
INCLUDE_ASM(fldCrossFadeTaskUpdate); // __int64 fldCrossFadeTaskUpdate(fldCrossFadeTask *)
INCLUDE_ASM(fldCrossFadeShutdown); // void fldCrossFadeShutdown(gfdTask *id)
INCLUDE_ASM(fldCrossFadeEnable); // __int64 fldCrossFadeEnable(gfdTask *result)
INCLUDE_ASM(fldCrossFadeDisable); // __int64 fldCrossFadeDisable(gfdTask *result)
INCLUDE_ASM(fldCrossFadeClearHold); // __int64 fldCrossFadeClearHold(gfdTask *result)
INCLUDE_ASM(fldCrossFadeSetHold); // __int64 fldCrossFadeSetHold(gfdTask *result)
INCLUDE_ASM(fldCrossFadeSetFrame); // void fldCrossFadeSetFrame(gfdTask *result, int a2)
INCLUDE_ASM(fldCrossFadeSetMode); // void fldCrossFadeSetMode(gfdTask *result, char a2, char a3)
INCLUDE_ASM(fldCrossFadeRenderCallback); // void fldCrossFadeRenderCallback(void *pData, void *pUserData)
INCLUDE_ASM(fldCrossFadeRender); // __int64 fldCrossFadeRender(fldCrossFadeState *, __int64 a2)
