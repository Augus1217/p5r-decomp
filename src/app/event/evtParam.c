#include "include_asm.h"
#include "app/event/evtParam.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"

INCLUDE_ASM(evtCommandInputAnimParam);
void evtCommandOutputAnimParam(void *a0, evtCommandArgOutputAnim *a1, u8 a2)
{
    evtCommandAnimOutputParam *pParam = a1->pParam;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pParam->outId, a2);
    evtMiscSetFloat_(a0, &index, pParam->outRate, a2);
    evtMiscSetUInt32(a0, &index, pParam->outFrame, a2);
    evtMiscSetUInt32(a0, &index, pParam->outCount, a2);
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
void evtParamSave(void *a0, evtSaveCtx *a1, u8 a2)
{
    evtSaveRec *pRec = a1->pRec;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pRec->id, a2);
    evtMiscSetInt32_(a0, &index, pRec->lvl, a2);
    evtMiscSetInt32_(a0, &index, pRec->mode, a2);
    evtMiscSetFloat_(a0, &index, pRec->scale, a2);
    evtMiscSetUInt32(a0, &index, pRec->flags, a2);
    evtMiscSetFloat_(a0, &index, pRec->speed, a2);
    evtMiscSetInt32_(a0, &index, pRec->kind, a2);
    evtMiscSetUInt32(a0, &index, pRec->count, a2);
}

INCLUDE_ASM(evtAnimEmotePlay);
INCLUDE_ASM(evtAnimCommandDiffers);
INCLUDE_ASM(evtStateInitSmall);
INCLUDE_ASM(evtParamLoadBasic);
void evtParamSaveBasic(void *a0, evtSaveBasicCtx *a1, u8 a2)
{
    evtSaveBasicRec *pRec = a1->pRec;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pRec->id, a2);
    evtMiscSetInt32_(a0, &index, pRec->count, a2);
    evtMiscSetInt32_(a0, &index, pRec->level, a2);
    evtMiscSetFloat_(a0, &index, pRec->scale, a2);
}

INCLUDE_ASM(evtCommandRequestAnimSequence);
INCLUDE_ASM(evtCommandUpdateAnimSequence);

void evtNoOpSlot(s64 arg)
{
}

INCLUDE_ASM(evtStateInitFull);
INCLUDE_ASM(evtParamLoadTable);
INCLUDE_ASM(evtParamSaveTable);
