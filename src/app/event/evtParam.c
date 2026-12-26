#include "include_asm.h"
#include "app/event/evtParam.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"

INCLUDE_ASM(evtCommandInputAnimParam);
void evtCommandOutputAnimParam(void *pBuffer, evtCommandArgOutputAnim *pCommandArgOutputAnim, u8 endianType)
{
    evtCommandAnimOutputParam *pParam = pCommandArgOutputAnim->pParam;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pParam->outId, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->outRate, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->outFrame, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->outCount, endianType);
}

INCLUDE_ASM(evtCommandRequestModelAnim);
INCLUDE_ASM(evtCommandUpdateModelAnim);

void evtNoOp(s64 arg)
{
}

INCLUDE_ASM(evtCmdParamInitDefault);
INCLUDE_ASM(evtParamLoadFull);
INCLUDE_ASM(evtParamSaveFull);
INCLUDE_ASM(evtCommandRequestEmoteAnim);
INCLUDE_ASM(evtAnimIsCommandChanged);
INCLUDE_ASM(evtStateInit);
INCLUDE_ASM(evtParamLoad);
void evtParamSave(void *pBuffer, evtSaveCtx *pSaveCtx, u8 endianType)
{
    evtSaveRec *pRec = pSaveCtx->pRec;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pRec->id, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRec->lvl, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRec->mode, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRec->scale, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRec->flags, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRec->speed, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRec->kind, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRec->count, endianType);
}

INCLUDE_ASM(evtAnimEmotePlay);
INCLUDE_ASM(evtAnimCommandDiffers);
INCLUDE_ASM(evtStateInitSmall);
INCLUDE_ASM(evtParamLoadBasic);
void evtParamSaveBasic(void *pBuffer, evtSaveBasicCtx *pSaveBasicCtx, u8 endianType)
{
    evtSaveBasicRec *pRec = pSaveBasicCtx->pRec;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pRec->id, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRec->count, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRec->level, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRec->scale, endianType);
}

INCLUDE_ASM(evtCommandRequestAnimSequence);
INCLUDE_ASM(evtCommandUpdateAnimSequence);

void evtNoOpSlot(s64 arg)
{
}

INCLUDE_ASM(evtStateInitFull);
INCLUDE_ASM(evtParamLoadTable);
INCLUDE_ASM(evtParamSaveTable);
