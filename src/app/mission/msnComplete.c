#include "include_asm.h"
#include "app/mission/msnComplete.h"

INCLUDE_ASM(msnCompleteStart); // gfdTask_tag *msnCompleteStart()
INCLUDE_ASM(msnCompleteProc); // __int64 msnCompleteProc(msnCompleteStage_tag *, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(msnCompleteDell); // void msnCompleteDell(gfdTask_tag *id)
INCLUDE_ASM(checkMsnComplete); // char checkMsnComplete()
INCLUDE_ASM(msnCompleteRenderCallback); // void msnCompleteRenderCallback(__int64, msnCompleteDrawWork_tag *)
