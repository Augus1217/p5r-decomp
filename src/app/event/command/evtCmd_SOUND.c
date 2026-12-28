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
void evtStateReset(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;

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
    pWork->status = 0;
}

#else
INCLUDE_ASM(evtStateReset);
#endif

#ifdef NON_MATCHING
// 3/50 words differ
void evtParamInputMixed(evtCmdWork *pCmdWork, void *pBuffer, u8 endianType)
{
    evtCmdParam *pParam = pCmdWork->pParam;
    u32 index = 0;
    pParam->value = evtMiscGetUInt32(pBuffer, &index, endianType);
    pParam->paramA = evtMiscGetInt32_(pBuffer, &index, endianType);
    pParam->paramC = evtMiscGetInt32_(pBuffer, &index, endianType);
    pParam->index = evtMiscGetInt32_(pBuffer, &index, endianType);
    pParam->posX = evtMiscGetInt32_(pBuffer, &index, endianType);
    pParam->posY = evtMiscGetFloat_(pBuffer, &index, endianType);
    pParam->posZ = evtMiscGetInt32_(pBuffer, &index, endianType);
    pCmdWork->status = 0;
}

#else
void evtParamInputMixed(evtCmdWork *pCmdWork, void *pBuffer, u8 endianType)
{
    evtParamOutputMixedData *pData = (evtParamOutputMixedData *)pCmdWork->pParam;
    u32 index = 0;
    pData->kind = evtMiscGetUInt32(pBuffer, &index, endianType);
    pData->mode = evtMiscGetInt32_(pBuffer, &index, endianType);
    pData->flags = evtMiscGetInt32_(pBuffer, &index, endianType);
    pData->count = evtMiscGetInt32_(pBuffer, &index, endianType);
    pData->index = evtMiscGetInt32_(pBuffer, &index, endianType);
    pData->scale = evtMiscGetFloat_(pBuffer, &index, endianType);
    pData->result = evtMiscGetInt32_(pBuffer, &index, endianType);
    pCmdWork->status = 0;
}

#endif

void evtParamOutputMixed(void *pBuffer, evtParamOutputMixed_t *pParamOutputMixed, u8 endianType)
{
    evtParamOutputMixedData *pData = pParamOutputMixed->pData;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pData->kind, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->mode, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->flags, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->count, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->index, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->scale, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->result, endianType);
}
