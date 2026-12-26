#include "include_asm.h"
#include "app/event/command/evtCmd_SCNSHOT.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandRequest_SCNSHOT_CAPTURE);
INCLUDE_ASM(evtCommandUpdate_SCNSHOT_CAPTURE);
void evtCaptureDestroy(evtMoverTaskContext *pMoverTaskContext)
{
    utlMoverWork_s **ppMover = pMoverTaskContext->pWork;
    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
    evtMoverReleaseTexture((evtSceneWork *)pMoverTaskContext->pFadeObj);
}

void evtHandleClear(s64 a0, evtHandleClear_t *pHandleClear)
{
    gfdDevMemSetZero(pHandleClear->pHandle, 8);
}

INCLUDE_ASM(evtHandleParamInput);
void evtHandleParamOutput(void *pBuffer, evtHandleParamOutput_t *pHandleParamOutput, u8 endianType)
{
    evtHandleOutputItem *pOutput = pHandleParamOutput->pOutput;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, *(u32 *)pOutput->unk0, endianType);
    evtMiscSetUInt32(pBuffer, &index, pOutput->unk4, endianType);
}
