#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_SET_EVTCMR.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtArg.h"
#include "app/event/evtMover.h"

INCLUDE_ASM(evtCommandRequest_CAMERA_SET_EVTCMR);
INCLUDE_ASM(evtMoverFadeUpdate);
void evtMoverReleaseSlot(evtTask *a0)
{
    evtTextureState *pTextureState = a0->pShakeFrame->pTextureState;
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->pTaskState;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
    if (pTextureState->isVisible) {
        evtMoverReleaseTexture(a0->pSceneWork);
    }
}

INCLUDE_ASM(evtFileParamInit_CAMERA_SET_EVTCMR);
INCLUDE_ASM(evtFileParamInput_CAMERA_SET_EVTCMR);
