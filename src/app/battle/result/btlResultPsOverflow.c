#include "include_asm.h"
#include "app/battle/result/btlResultPsOverflow.h"

INCLUDE_ASM(btlResultPsOverflowStart); // __int64 btlResultPsOverflowStart(gfdTask *)
INCLUDE_ASM(OverflowMessageUpdate); // __int64 OverflowMessageUpdate(btlResultReleasedQuery *, float a2, __int64 a3, char *a4, __int64 a5)
INCLUDE_ASM(btlResultPsOverflowShutdown); // void btlResultPsOverflowShutdown(gfdTask *)
INCLUDE_ASM(btlResultPsOverflowIsRunning); // __int64 btlResultPsOverflowIsRunning(btlResultPsOverflowTask *)
INCLUDE_ASM(btlResultPSRender); // void btlResultPSRender(__int64, btlResultPsOverflowRenderArg *)
INCLUDE_ASM(DrawAPersona); // void DrawAPersona(btlResultPSWork_t *a_pWork, datPersonaWork *a_psWork, gfdCommonVec2 *a_pvPos)
INCLUDE_ASM(btlResultEaseValue); // float btlResultEaseValue(__int64 mode, float t, float start, float end)
