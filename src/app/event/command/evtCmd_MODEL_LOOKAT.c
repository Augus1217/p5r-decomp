#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_LOOKAT.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/event/command/evtCmd_MODEL_SET_DIRECT.h"

INCLUDE_ASM(evtFileParamInput_MODEL_LOOKAT);
void evtFileParamOutput_MODEL_LOOKAT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a_pBuffer, &index, pParam->flags, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posX, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->time, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posZ, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->posY, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->rotX, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->rotZ, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->fovY, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->mode, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->focalPlane, a_EndianType);
}

INCLUDE_ASM(evtCommandRequest_MODEL_LOOKAT);
INCLUDE_ASM(evtFileQueryTranslate);
