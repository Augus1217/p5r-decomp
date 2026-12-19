#include "include_asm.h"
#include "app/event/evtScript.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFileCommand.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"

#ifdef NON_MATCHING
// 10/31 words differ
void evtFileParamInit_MESSAGE(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u8 isVisible[4];

    gfdDevMemSetZero(pParam, 0x20);
    pParam->flags = 1;
    evtMsgRootGetCurrent((u32 *)&pParam->posY, isVisible, (u32 *)&pParam->rotX, (u32 *)&pParam->rotZ);
    s32 mode = isVisible[0] ? 288 : 256;
    pParam->flags = mode | (pParam->flags & 0xFFFFFECF);
    a_pCommandData->Header.CommandVersion = 1;
}
#else
INCLUDE_ASM(evtFileParamInit_MESSAGE);
#endif

INCLUDE_ASM(evtScriptParamRead);
void evtScriptParamWrite(void *pBuffer, evtScriptOutputParam *pOutput, u8 endianType)
{
    evtScriptWriteParam *pParam = pOutput->pParam;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pParam->id, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->lvl, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->mode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->kind, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->flags, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->scale, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->speed, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->count, endianType);
}
