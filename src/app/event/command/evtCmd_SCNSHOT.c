#include "include_asm.h"
#include "app/event/command/evtCmd_SCNSHOT.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandRequest_SCNSHOT_CAPTURE);
INCLUDE_ASM(evtCommandUpdate_SCNSHOT_CAPTURE);
void evtCaptureDestroy(evtMoverTaskContext *a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->pWork;
    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
    evtMoverReleaseTexture((evtSceneWork *)a0->pFadeObj);
}

void evtHandleClear(s64 a0, evtHandleClear_t *a1)
{
    gfdDevMemSetZero((void *)a1->pHandle, 8);
}

INCLUDE_ASM(evtHandleParamInput);
void evtHandleParamOutput(void *a0, evtHandleParamOutput_t *a1, u8 a2)
{
    evtHandleOutputItem *pOutput = a1->pOutput;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, *(u32 *)pOutput->unk0, a2);
    evtMiscSetUInt32(a0, &index, pOutput->unk4, a2);
}
