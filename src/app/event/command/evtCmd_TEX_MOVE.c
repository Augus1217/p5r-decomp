#include "include_asm.h"
#include "app/event/command/evtCmd_TEX_MOVE.h"
#include "app/utility/utlMover.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandRequest_TEX_MOVE);
INCLUDE_ASM(evtCommandUpdate_TEX_MOVE);
INCLUDE_ASM(evtCommandRender_TEX_MOVE);
void evtCommandDestroy_TEX_MOVE(evtCmdTexMoveWork *a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->ppMover;
    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtInitCommandParam_TEX_MOVE);
INCLUDE_ASM(evtParamInputPair);
void evtParamOutputPair(void *a0, evtPairOutputParam *a1, u8 a2)
{
    evtParamOutputPairBlock *pBlock = a1->pBlock;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pBlock->kind, a2);
    evtMiscSetUInt32(a0, &index, pBlock->mode, a2);
    evtMiscSetFloat_(a0, &index, pBlock->valX, a2);
    evtMiscSetFloat_(a0, &index, pBlock->valY, a2);
}

INCLUDE_ASM(evtModelCommandRegisterFieldAsset);
INCLUDE_ASM(evtParamBlockClear);
INCLUDE_ASM(evtParamInputFull);
INCLUDE_ASM(evtSaveTransform);
