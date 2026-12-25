#include "include_asm.h"
#include "app/facility/combine/fclCmbMenu.h"
#include "app/facility/combine/fclCmb_5.h"
#include "app/system/shared/shdList.h"
#include "app/data/datGlobal.h"
#include "app/facility/fclShopBaseTable.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fclCmbMenuGetInputRef);
INCLUDE_ASM(fclCmbEntryListCreate);
INCLUDE_ASM(fclCmbMenuSetCallback);
INCLUDE_ASM(fclCmbMenuStart);
INCLUDE_ASM(fclCmbListMain);
INCLUDE_ASM(fclMessageListTaskDestroy);
INCLUDE_ASM(fclCmbMenuSetCursorById);
void fclCmbTargetSetIndex(fclTargetRef *a0, s16 a1)
{
    *(s16 *)(a0->pData + 40) = a1;
}

INCLUDE_ASM(fclCmbMenuSetLoop);
INCLUDE_ASM(fclCmbMenuSetLock);
void fclCmbMenuPushState(fclTargetRef *a0)
{
    s16 *pState = (s16 *)a0->pData;
    pState[13] = pState[12];
    pState[12] = 8;
}
