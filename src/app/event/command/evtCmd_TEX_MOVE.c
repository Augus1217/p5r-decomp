#include "include_asm.h"
#include "app/event/command/evtCmd_TEX_MOVE.h"
#include "app/utility/utlMover.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandRequest_TEX_MOVE);
INCLUDE_ASM(evtCommandUpdate_TEX_MOVE);
INCLUDE_ASM(evtCommandRender_TEX_MOVE);
void evtCommandDestroy_TEX_MOVE(evtCmdTexMoveWork *pCmdTexMoveWork)
{
    utlMoverWork_s **ppMover = pCmdTexMoveWork->ppMover;
    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtInitCommandParam_TEX_MOVE);
INCLUDE_ASM(evtParamInputPair);
void evtParamOutputPair(void *pBuffer, evtPairOutputParam *pPairOutputParam, u8 endianType)
{
    evtParamOutputPairBlock *pBlock = pPairOutputParam->pBlock;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pBlock->kind, endianType);
    evtMiscSetUInt32(pBuffer, &index, pBlock->mode, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->valX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->valY, endianType);
}

INCLUDE_ASM(evtModelCommandRegisterFieldAsset);
INCLUDE_ASM(evtParamBlockClear);
INCLUDE_ASM(evtParamInputFull);
INCLUDE_ASM(evtSaveTransform);
