#include "include_asm.h"
#include "app/field/panel/fldCrossFade.h"

INCLUDE_ASM(fldCrossFadeStartEx); // gfdTask_tag *fldCrossFadeStartEx(gfdTask_tag *parent, float wait, float duration, unsigned int cptPrio, char bFrame)
INCLUDE_ASM(fldCrossFadeUpdate); // __int64 fldCrossFadeUpdate(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(fldCrossFadeTaskUpdate); // __int64 fldCrossFadeTaskUpdate(fldCrossFadeTask_tag *)
INCLUDE_ASM(fldCrossFadeShutdown); // void fldCrossFadeShutdown(gfdTask_tag *id)
INCLUDE_ASM(fldCrossFadeEnable); // __int64 fldCrossFadeEnable(gfdTask_tag *result)
INCLUDE_ASM(fldCrossFadeDisable); // __int64 fldCrossFadeDisable(gfdTask_tag *result)
INCLUDE_ASM(fldCrossFadeClearHold); // __int64 fldCrossFadeClearHold(gfdTask_tag *result)
INCLUDE_ASM(fldCrossFadeSetHold); // __int64 fldCrossFadeSetHold(gfdTask_tag *result)
INCLUDE_ASM(fldCrossFadeSetFrame); // void fldCrossFadeSetFrame(gfdTask_tag *result, int a2)
INCLUDE_ASM(fldCrossFadeSetMode); // void fldCrossFadeSetMode(gfdTask_tag *result, char a2, char a3)
INCLUDE_ASM(fldCrossFadeRenderCallback); // void fldCrossFadeRenderCallback(void *pData, void *pUserData)
INCLUDE_ASM(fldCrossFadeRender); // __int64 fldCrossFadeRender(fldCrossFadeState_tag *, __int64 a2)
