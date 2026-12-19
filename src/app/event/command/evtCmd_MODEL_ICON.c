#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_ICON.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandRequest_MODEL_ICON);
INCLUDE_ASM(evtCommandUpdate_MODEL_ICON);
INCLUDE_ASM(evtNoOpHook);
INCLUDE_ASM(evtStateClear);

#ifdef NON_MATCHING
// 4/27 words differ
s64 evtParamLoadIds(evtLoadIdsCtx *a0, void *a1, s64 a2)
{
    u32 *pRec = (u32 *)a0->pRec;
    u32 index = 0;
    pRec[0] = evtMiscGetUInt32(a1, &index, a2);
    pRec[1] = evtMiscGetUInt32(a1, &index, a2);
    u32 mode = evtMiscGetUInt32(a1, &index, a2);
    pRec[2] = mode;
    return mode;
}

#else
INCLUDE_ASM(evtParamLoadIds);
#endif

void evtLocalOutputUInt32(void *a0, evtOutputCommand *a1, u8 a2)
{
    u32 *pOutput = (u32 *)a1->pOutput;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pOutput[0], a2);
    evtMiscSetUInt32(a0, &index, pOutput[1], a2);
    evtMiscSetUInt32(a0, &index, pOutput[2], a2);
}
