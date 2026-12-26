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
void fclCmbTargetSetIndex(fclTargetRef *pTargetRef, s16 index)
{
    *(s16 *)(pTargetRef->pData + 40) = index;
}

INCLUDE_ASM(fclCmbMenuSetLoop);
INCLUDE_ASM(fclCmbMenuSetLock);
void fclCmbMenuPushState(fclTargetRef *pTargetRef)
{
    s16 *pState = (s16 *)pTargetRef->pData;
    pState[13] = pState[12];
    pState[12] = 8;
}
