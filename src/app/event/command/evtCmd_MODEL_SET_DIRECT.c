#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_SET_DIRECT.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/event/evtFileApply.h"

INCLUDE_ASM(evtCommandNoop);
s64 evtCommandCheckAssetReadyA(evtModelCommand *a0)
{
    evtModelCommandData *pData = a0->pData;

    return evtFileApplyAssetCheckById((evtFileWorkHead *)a0->fileWork, pData->assetId) & 1;
}

void evtCmdDummyDestroy(s64 arg)
{
}

INCLUDE_ASM(evtArgBufferClear);
INCLUDE_ASM(evtLocalLoadArgs);
void evtLocalStoreArgs(void *a0, evtStoreCtx *a1, u8 a2)
{
    u32 *pValues = (u32 *)a1->pArgValues;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pValues[0], a2);
    evtMiscSetUInt32(a0, &index, pValues[1], a2);
    evtMiscSetUInt32(a0, &index, pValues[2], a2);
    evtMiscSetUInt32(a0, &index, pValues[3], a2);
}

INCLUDE_ASM(evtCommandRequestModelAlpha);
INCLUDE_ASM(evtCommandUpdateModelAlpha);
void evtMiscDestroyMoverHandle(evtMiscMoverOwner * a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtFileParamInit_MODEL_ALPHA);
INCLUDE_ASM(evtMiscReadModelAlphaParam);
INCLUDE_ASM(evtMiscWriteModelAlphaParam);
INCLUDE_ASM(evtCommandRequest_MODEL_SET_DIRECT);
INCLUDE_ASM(evtCommandUpdate_MODEL_SET_DIRECT);

void evtCommandDestroyEmpty(s64 arg)
{
}

INCLUDE_ASM(evtCommandRequestAssetTransform);
INCLUDE_ASM(evtCommandInputMoveParam);
void evtCommandOutputMoveParam(void *a0, evtCommandArgOutputMove *a1, u8 a2)
{
    evtCommandMoveParam *pParam = a1->pParam;
    u32 index = 0;

    evtMiscSetFloat_(a0, &index, pParam->posX, a2);
    evtMiscSetFloat_(a0, &index, pParam->posY, a2);
    evtMiscSetFloat_(a0, &index, pParam->posZ, a2);
    evtMiscSetFloat_(a0, &index, pParam->rotX, a2);
    evtMiscSetFloat_(a0, &index, pParam->rotY, a2);
    evtMiscSetFloat_(a0, &index, pParam->rotZ, a2);
    evtMiscSetInt32_(a0, &index, pParam->moveType, a2);
    evtMiscSetInt32_(a0, &index, pParam->frames, a2);
    evtMiscSetUInt32(a0, &index, pParam->flags, a2);
    evtMiscSetFloat_(a0, &index, pParam->speed, a2);
    evtMiscSetUInt32(a0, &index, pParam->flagMask, a2);
    evtMiscSetInt32_(a0, &index, pParam->delay, a2);
    evtMiscSetInt32_(a0, &index, pParam->easeType, a2);
}
