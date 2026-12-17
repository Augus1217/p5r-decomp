#include "include_asm.h"
#include "app/battle/result/btlResultItem.h"

INCLUDE_ASM(btlResultItemStart); // __int64 btlResultItemStart(gfdTask *)
INCLUDE_ASM(btlResultItemUpdate); // __int64 btlResultItemUpdate(gfdTask *id, float deltaTime)
INCLUDE_ASM(btlResultItemShutdown); // void btlResultItemShutdown(gfdTask *id)
INCLUDE_ASM(btlResultItemUpdateMode); // void btlResultItemUpdateMode(btlResultItemStruct *)
INCLUDE_ASM(btlResultItemIsActive); // __int64 btlResultItemIsActive(btlResultItemStruct *)
INCLUDE_ASM(btlResultItemRender); // void btlResultItemRender(void *a_pData, btlResultItemRenderArg *)
