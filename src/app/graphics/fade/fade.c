#include "include_asm.h"
#include "app/graphics/fade/fade.h"

INCLUDE_ASM(RequestFadeIn); // char RequestFadeIn(unsigned int type, unsigned int frame)
INCLUDE_ASM(ExecuteFadeIn); // void ExecuteFadeIn(float deltaTime)
INCLUDE_ASM(RequestFadeOut); // char RequestFadeOut(unsigned int type, unsigned int frame)
INCLUDE_ASM(ExecuteFadeOut); // void ExecuteFadeOut(float deltaTime)
INCLUDE_ASM(fadeGetType); // __int64 fadeGetType()
INCLUDE_ASM(fadeUpdateStep); // __int64 fadeUpdateStep()
INCLUDE_ASM(IsFadeEnd); // char IsFadeEnd()
INCLUDE_ASM(SyncFade); // unsigned int SyncFade()
INCLUDE_ASM(SetFadeColor); // __int64 SetFadeColor(gfdRGBA_tag *)
INCLUDE_ASM(fadeCheckSync); // __int64 fadeCheckSync()
INCLUDE_ASM(TaskFadeCreate); // __int64 TaskFadeCreate(gfdTask_tag *)
INCLUDE_ASM(taskUpdate_0); // __int64 taskUpdate_0(gfdTask_tag *id, long double deltaTime)
INCLUDE_ASM(fadeTaskShutdown); // __int64 fadeTaskShutdown(gfdTask_tag *)
INCLUDE_ASM(fadeRequestEnd); // void fadeRequestEnd()
