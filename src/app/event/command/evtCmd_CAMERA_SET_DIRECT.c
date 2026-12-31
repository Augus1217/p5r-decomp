#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_SET_DIRECT.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtArg.h"
#include "app/event/evtMover.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandRequest_CAMERA_SET_DIRECT);
INCLUDE_ASM(evtMoverAlpha);
void evtMoverFreeTexture(evtTask *pTask)
{
    evtTextureState *pTextureState = pTask->pShakeFrame->pTextureState;
    utlMoverWork_s **ppMover = (utlMoverWork_s **)pTask->pTaskState;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
    if (pTextureState->isActive) {
        evtMoverReleaseTexture(pTask->pSceneWork);
    }
}

INCLUDE_ASM(evtFileParamInit_CAMERA_SET_DIRECT);
INCLUDE_ASM(evtFileParamInput_CAMERA_SET_DIRECT);
INCLUDE_ASM(evtMiscWriteCameraRecord);
