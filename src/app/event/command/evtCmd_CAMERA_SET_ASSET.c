#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_SET_ASSET.h"
#include "app/event/evtArg.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"

INCLUDE_ASM(evtCommandRequest_CAMERA_SET_ASSET);
INCLUDE_ASM(evtCommandUpdate_CAMERA_SET_ASSET);
void evtNopHook(s64 s64)
{
}

void evtMoverFreeSlot(evtTask *pTask)
{
    evtTextureState *pTextureState = pTask->pShakeFrame->pTextureState;
    evtTaskState *pTaskState = pTask->pTaskState;
    utlMoverDestroyHandle__((utlMoverWork_s *)pTaskState->moverHandle);
    pTaskState->moverHandle = 0;
    if (pTextureState->isDone)
    {
        evtMoverReleaseTexture(pTask->pSceneWork);
    }
}

INCLUDE_ASM(evtCommandSyncCallback_CAMERA_SET_ASSET);
INCLUDE_ASM(evtFileParamInit_CAMERA_SET_ASSET);
INCLUDE_ASM(evtFileParamInput_CAMERA_SET_ASSET);
INCLUDE_ASM(evtFileParamOutput_CAMERA_SET_ASSET);
