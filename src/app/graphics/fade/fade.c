#include "include_asm.h"
#include "app/graphics/fade/fade.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(RequestFadeIn);
INCLUDE_ASM(ExecuteFadeIn);
INCLUDE_ASM(RequestFadeOut);
INCLUDE_ASM(ExecuteFadeOut);
INCLUDE_ASM(fadeGetType);
INCLUDE_ASM(fadeUpdateStep);
INCLUDE_ASM(IsFadeEnd);
INCLUDE_ASM(SyncFade);
INCLUDE_ASM(SetFadeColor);
INCLUDE_ASM(fadeCheckSync);
INCLUDE_ASM(TaskFadeCreate);
INCLUDE_ASM(taskUpdate_0);
INCLUDE_ASM(fadeTaskShutdown);
INCLUDE_ASM(fadeRequestEnd);
