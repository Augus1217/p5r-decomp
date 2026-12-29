#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_ADD.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtMisc.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdNode.h"

void evtFileParamOutput_CAMERA_ADD_ASSET(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a_pBuffer, &index, pParam->flags, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posX, a_EndianType);
    evtMiscWriteInt16Swap(a_pBuffer, &index, *(s16 *)&pParam->time, a_EndianType);
    evtMiscWriteInt16Swap(a_pBuffer, &index, ((s16 *)&pParam->time)[1], a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posZ, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->posY, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->rotX, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->rotZ, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->fovY, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->mode, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->focalPlane, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->nearBlurPlane, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->farBlurPlane, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->blurScale, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->gaussType, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, *(f32 *)&pParam->aperture, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, *(f32 *)&pParam->focusDist, a_EndianType);
}

INCLUDE_ASM(evtCommandRequest_CAMERA_ADD_ASSET);
INCLUDE_ASM(evtCommandUpdate_CAMERA_ADD_ASSET);

void evtNoopInit(s64 arg)
{
}

INCLUDE_ASM(evtCommandSyncCallback_CAMERA_ADD_ASSET);
void evtCameraAddResetInit(s64 a0, evtCameraAddResetTaskContext *pCameraAddResetTaskContext)
{
    evtCameraAddResetBlock *pBlock = pCameraAddResetTaskContext->pBlock;

    gfdDevMemSetZero(pBlock, 48);
    pBlock->scale = 0x3F800000;
}

INCLUDE_ASM(evtCameraAddRead);
void evtCameraAddWrite(void *pBuffer, evtCameraAddWriteParam *pCameraAddWriteParam, u8 endianType)
{
    evtCameraAddWriteBlock *pBlock = pCameraAddWriteParam->pBlock;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pBlock->targetId, endianType);
    evtMiscSetUInt32(pBuffer, &index, pBlock->mode, endianType);
    evtMiscSetInt32_(pBuffer, &index, pBlock->offset, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->ease, endianType);
    evtMiscSetUInt32(pBuffer, &index, pBlock->flags, endianType);
    evtMiscSetUInt32(pBuffer, &index, pBlock->keyCount, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->posX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->posY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->posZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->rotX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->rotY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->rotZ, endianType);
}

INCLUDE_ASM(evtCameraAddApply);
void evtCamShakeInit(s64 a0, evtCamShakeInitState *pCamShakeInitState)
{
    u32 *pData = pCamShakeInitState->pData;

    gfdDevMemSetZero(pData, 16);
    *pData |= 3;
}

INCLUDE_ASM(evtCamShakeRead);
void evtCamShakeWrite(void *pBuffer, evtCamShakeWriteParam *pCamShakeWriteParam, u8 endianType)
{
    u32 *pValues = pCamShakeWriteParam->pValues;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pValues[0], endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues[1], endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues[2], endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues[3], endianType);
}
