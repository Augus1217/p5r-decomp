#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_SET_EVTCMR.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtArg.h"
#include "app/event/evtMover.h"

INCLUDE_ASM(evtCommandRequest_CAMERA_SET_EVTCMR);
bool evtMoverFadeUpdate(evtMoverTaskContext *a_pTask)
{
    utlMoverWork_s **ppMover = a_pTask->pWork;
    bool isRunning = evtMoverUpdate(*ppMover) != 2;

    a_pTask->pFadeObj->status = (u8)((1.0f - utlMoverGetRatio(*ppMover)) * 255.0f);
    return isRunning;
}

void evtMoverReleaseSlot(evtTask *pTask)
{
    evtTextureState *pTextureState = pTask->pShakeFrame->pTextureState;
    utlMoverWork_s **ppMover = (utlMoverWork_s **)pTask->pTaskState;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
    if (pTextureState->isVisible) {
        evtMoverReleaseTexture(pTask->pSceneWork);
    }
}

INCLUDE_ASM(evtFileParamInit_CAMERA_SET_EVTCMR);
INCLUDE_ASM(evtFileParamInput_CAMERA_SET_EVTCMR);
