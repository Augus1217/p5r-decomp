#include "include_asm.h"
#include "app/event/evtCommandAnim.h"

INCLUDE_ASM(evtCommandRequest_FIELD_OBJ_DISP);
INCLUDE_ASM(evtInitIdState);
INCLUDE_ASM(evtLoadIdState);
INCLUDE_ASM(evtSaveIdState);
INCLUDE_ASM(evtCommandRequestEplAlpha);
INCLUDE_ASM(evtInitHandleState);
INCLUDE_ASM(evtLoadHandleState);
INCLUDE_ASM(evtMiscWriteEventRecord);
INCLUDE_ASM(evtCommandRequestFieldAnim);
INCLUDE_ASM(evtCommandUpdateFieldAnim);

void evtNoopCmd(s64 arg)
{
}

INCLUDE_ASM(evtInitTransformState);
INCLUDE_ASM(evtLoadStateParam);
INCLUDE_ASM(evtSaveStateParam);
INCLUDE_ASM(evtCommandRequestFieldAnimTrack);
INCLUDE_ASM(evtCommandUpdateFieldAnimTrack);
INCLUDE_ASM(evtInitStateParam);
INCLUDE_ASM(evtLoadExtParam);
INCLUDE_ASM(evtSaveExtParam);
INCLUDE_ASM(evtReturnZero);

s64 evtReturnOne()
{
    return 1;
}

INCLUDE_ASM(evtDestroyMoverHandle);
INCLUDE_ASM(evtInitGameDataState);
INCLUDE_ASM(evtLoadByteState);
INCLUDE_ASM(evtMiscWriteMoveRecord);
INCLUDE_ASM(evtSetAssetVisible);
INCLUDE_ASM(evtClearCmdWork);
