#include "include_asm.h"
#include "app/battle/result/btlResultItem.h"

INCLUDE_ASM(btlResultItemStart); // __int64 btlResultItemStart(gfdTask_tag *)
INCLUDE_ASM(btlResultItemUpdate); // __int64 btlResultItemUpdate(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(btlResultItemShutdown); // void btlResultItemShutdown(gfdTask_tag *id)
INCLUDE_ASM(btlResultItemUpdateMode); // void btlResultItemUpdateMode(btlResultItemStruct_tag *)
INCLUDE_ASM(btlResultItemIsActive); // __int64 btlResultItemIsActive(btlResultItemStruct_tag *)
INCLUDE_ASM(btlResultItemRender); // void btlResultItemRender(void *a_pData, btlResultItemRenderArg_tag *)
