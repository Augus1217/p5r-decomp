#include "include_asm.h"
#include "app/event/fldEvt.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(fldEvtCmdTableFlagSetA); // __int64 fldEvtCmdTableFlagSetA(fldEvtCmdTableFlagSetArgA *)
INCLUDE_ASM(fldEvtCmdTableFlagInit); // void fldEvtCmdTableFlagInit(__int64, fldEvtCmdParam *)
#ifdef NON_MATCHING
// 8/36 words differ
s64 fldEvtCmdTableFlagRead(fldEvtCmdParam *a0, void *a1, s64 a2)
{
    fldEvtCmdTableFlagWriteParam *pParam = (fldEvtCmdTableFlagWriteParam *)a0->pParam;
    u8 endian = (u8)a2;
    u32 index = 0;
    u32 value;

    pParam->enableFlag = evtMiscGetUInt32(a1, &index, endian);
    pParam->tableType = evtMiscGetInt32_(a1, &index, endian);
    pParam->tableKey = evtMiscGetInt32_(a1, &index, endian);
    value = evtMiscGetUInt32(a1, &index, endian);
    pParam->value = value;
    a0->state = 0;
    return value;
}
#else
INCLUDE_ASM(fldEvtCmdTableFlagRead); // __int64 fldEvtCmdTableFlagRead(fldEvtCmdParam *, void *, __int64)
#endif
void fldEvtCmdTableFlagWrite(void *a0, fldEvtTableFlagWriteParam *a1, u8 a2)
{
    fldEvtCmdTableFlagWriteParam *pParam = a1->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pParam->enableFlag, a2);
    evtMiscSetInt32_(a0, &index, pParam->tableType, a2);
    evtMiscSetInt32_(a0, &index, pParam->tableKey, a2);
    evtMiscSetUInt32(a0, &index, pParam->value, a2);
}
INCLUDE_ASM(fldEvtCmdTableFlagSetB); // __int64 fldEvtCmdTableFlagSetB(fldEvtCmdTableFlagSetArgB *)
INCLUDE_ASM(fldEvtCmdCameraOrbitInit); // void fldEvtCmdCameraOrbitInit(__int64, fldEvtCmdParam *)
#ifdef NON_MATCHING
// 8/36 words differ
s64 fldEvtCmdCameraOrbitLoad(fldEvtCmdParam *a0, void *a1, s64 a2)
{
    fldEvtCmdOrbitParam *pParam = (fldEvtCmdOrbitParam *)a0->pParam;
    u32 index = 0;

    pParam->radius = evtMiscGetUInt32(a1, &index, a2);
    pParam->angleH = evtMiscGetInt32_(a1, &index, a2);
    pParam->angleV = evtMiscGetInt32_(a1, &index, a2);
    pParam->distance = evtMiscGetUInt32(a1, &index, a2);
    a0->state = 0;
    return 0;
}
#else
INCLUDE_ASM(fldEvtCmdCameraOrbitLoad); // __int64 fldEvtCmdCameraOrbitLoad(fldEvtCmdParam *, void *, __int64)
#endif
void fldEvtCmdCameraOrbitSave(void *a0, fldEvtCmdOrbitSaveParam *a1, u8 a2)
{
    fldEvtCmdOrbitParam *pParam = a1->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pParam->radius, a2);
    evtMiscSetInt32_(a0, &index, pParam->angleH, a2);
    evtMiscSetInt32_(a0, &index, pParam->angleV, a2);
    evtMiscSetUInt32(a0, &index, pParam->distance, a2);
}
INCLUDE_ASM(fldSoundFadeOutCommand); // __int64 fldSoundFadeOutCommand(fldSoundFadeWork *)
INCLUDE_ASM(fldEvtCmdArgInitIndex); // void fldEvtCmdArgInitIndex(__int64, fldEvtCmdParam *)
INCLUDE_ASM(evtParamInputUInt); // __int64 evtParamInputUInt(evtCmdWork *, void *, __int64)
void evtParamOutputUInt(void *a0, evtParamOutputUInt_t *a1, u8 a2)
{
    evtParamOutputUIntData *pData = a1->pData;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pData->kind, a2);
    evtMiscSetInt32_(a0, &index, pData->mode, a2);
    evtMiscSetUInt32(a0, &index, pData->count, a2);
    evtMiscSetUInt32(a0, &index, pData->index, a2);
}
INCLUDE_ASM(evtFreeActionApplyResrc); // __int64 evtFreeActionApplyResrc(evtModelCommand *)
INCLUDE_ASM(evtCaptureReset); // void evtCaptureReset(__int64, evtCmdWork *)
INCLUDE_ASM(evtCaptureParamInput); // __int64 evtCaptureParamInput(evtCmdWork *, void *, __int64)
void evtCaptureParamOutput(void *a0, evtCaptureParamOutput_t *a1, u8 a2)
{
    u32 *pArgValues = (u32 *)a1->pArgValues;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pArgValues[0], a2);
    evtMiscSetUInt32(a0, &index, pArgValues[1], a2);
    evtMiscSetUInt32(a0, &index, pArgValues[2], a2);
    evtMiscSetUInt32(a0, &index, pArgValues[3], a2);
}
