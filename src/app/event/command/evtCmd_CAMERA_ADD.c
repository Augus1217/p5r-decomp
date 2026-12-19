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
void evtCameraAddResetInit(s64 a0, evtCameraAddResetTaskContext *a1)
{
    evtCameraAddResetBlock *pBlock = a1->pBlock;

    gfdDevMemSetZero(pBlock, 48);
    pBlock->scale = 0x3F800000;
}

INCLUDE_ASM(evtCameraAddRead);
void evtCameraAddWrite(void *a0, evtCameraAddWriteParam *a1, u8 a2)
{
    evtCameraAddWriteBlock *pBlock = a1->pBlock;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pBlock->targetId, a2);
    evtMiscSetUInt32(a0, &index, pBlock->mode, a2);
    evtMiscSetInt32_(a0, &index, pBlock->offset, a2);
    evtMiscSetFloat_(a0, &index, pBlock->ease, a2);
    evtMiscSetUInt32(a0, &index, pBlock->flags, a2);
    evtMiscSetUInt32(a0, &index, pBlock->keyCount, a2);
    evtMiscSetFloat_(a0, &index, pBlock->posX, a2);
    evtMiscSetFloat_(a0, &index, pBlock->posY, a2);
    evtMiscSetFloat_(a0, &index, pBlock->posZ, a2);
    evtMiscSetFloat_(a0, &index, pBlock->rotX, a2);
    evtMiscSetFloat_(a0, &index, pBlock->rotY, a2);
    evtMiscSetFloat_(a0, &index, pBlock->rotZ, a2);
}

INCLUDE_ASM(evtCameraAddApply);
void evtCamShakeInit(s64 a0, evtCamShakeInitState *a1)
{
    u32 *pData = (u32 *)a1->pData;

    gfdDevMemSetZero(pData, 16);
    *pData |= 3;
}

INCLUDE_ASM(evtCamShakeRead);
void evtCamShakeWrite(void *a0, evtCamShakeWriteParam *a1, u8 a2)
{
    u32 *pValues = (u32 *)a1->pValues;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pValues[0], a2);
    evtMiscSetUInt32(a0, &index, pValues[1], a2);
    evtMiscSetUInt32(a0, &index, pValues[2], a2);
    evtMiscSetUInt32(a0, &index, pValues[3], a2);
}
