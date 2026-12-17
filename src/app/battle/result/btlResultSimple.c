#include "include_asm.h"
#include "app/battle/result/btlResultSimple.h"

INCLUDE_ASM(btlResultSimpleStart); // __int64 btlResultSimpleStart(gfdTask *)
INCLUDE_ASM(btlResultSimpleUpdate); // __int64 btlResultSimpleUpdate(gfdTask *id, float deltaTime)
INCLUDE_ASM(btlResultSimpleShutdown); // void btlResultSimpleShutdown(gfdTask *)
INCLUDE_ASM(btlResultSimpleCheckExist); // char btlResultSimpleCheckExist()
