#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_ADD.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtFileParamOutput_CAMERA_ADD_ASSET);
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
