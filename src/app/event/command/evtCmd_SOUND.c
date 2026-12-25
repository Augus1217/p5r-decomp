#include "include_asm.h"
#include "app/event/command/evtCmd_SOUND.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFileCommand.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "app/event/evtFileSound.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void evtFileParamInput_SOUND(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;
    pParam->flags = evtMiscGetUInt32(a_pCommandParam, &index, a_EndianType);
    pParam->posX = evtMiscGetInt32_(a_pCommandParam, &index, a_EndianType);
}

void evtFileParamOutput_SOUND(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;
    evtMiscSetUInt32(a_pBuffer, &index, pParam->flags, a_EndianType);
    evtMiscSetInt32_(a_pBuffer, &index, pParam->posX, a_EndianType);
}

INCLUDE_ASM(evtCommandUpdateSound);
#ifdef NON_MATCHING
// 3/15 words differ
void evtStateReset(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *pParam = a1->pParam;

    gfdDevMemSetZero(pParam, 0x1C);
    pParam->posZ = 0;
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
    pParam->paramC = 0;
    pParam->camSub = 0;
    pParam->paramD = 0;
    pParam->camLevel = 0;
    pParam->posX = 0;
    pParam->index = 0;
    pParam->posY = 0.0f;
    a1->status = 0;
}

#else
INCLUDE_ASM(evtStateReset);
#endif

#ifdef NON_MATCHING
// 3/50 words differ
void evtParamInputMixed(evtCmdWork *a0, void *a1, u8 a2)
{
    evtCmdParam *pParam = a0->pParam;
    u32 index = 0;
    pParam->value = evtMiscGetUInt32(a1, &index, a2);
    pParam->paramA = evtMiscGetInt32_(a1, &index, a2);
    pParam->paramC = evtMiscGetInt32_(a1, &index, a2);
    pParam->index = evtMiscGetInt32_(a1, &index, a2);
    pParam->posX = evtMiscGetInt32_(a1, &index, a2);
    pParam->posY = evtMiscGetFloat_(a1, &index, a2);
    pParam->posZ = evtMiscGetInt32_(a1, &index, a2);
    a0->status = 0;
}
#else
INCLUDE_ASM(evtParamInputMixed);
#endif

void evtParamOutputMixed(void *a0, evtParamOutputMixed_t *a1, u8 a2)
{
    evtParamOutputMixedData *pData = a1->pData;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pData->kind, a2);
    evtMiscSetInt32_(a0, &index, pData->mode, a2);
    evtMiscSetInt32_(a0, &index, pData->flags, a2);
    evtMiscSetInt32_(a0, &index, pData->count, a2);
    evtMiscSetInt32_(a0, &index, pData->index, a2);
    evtMiscSetFloat_(a0, &index, pData->scale, a2);
    evtMiscSetInt32_(a0, &index, pData->result, a2);
}
