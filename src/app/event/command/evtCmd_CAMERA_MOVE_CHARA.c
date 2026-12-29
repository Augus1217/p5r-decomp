#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_MOVE_CHARA.h"
#include "app/event/evtMisc.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "app/event/evtFileCommand.h"
#include "app/event/evtCharaCamera.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/utility/utlMover.h"
#include "app/event/command/evtCmd_MODEL_TURN.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFileCommand.h"
#include "app/event/evtCharaCamera.h"
#include "app/event/evtMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void evtFileParamOutput_CAMERA_MOVE_CHARA(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;
    evtMiscSetUInt32(a_pBuffer, &index, pParam->flags, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posX, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->time, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posZ, a_EndianType);
}

INCLUDE_ASM(evtCommandRequest_CAMERA_MOVE_CHARA);
INCLUDE_ASM(evtCommandUpdate_CAMERA_MOVE_CHARA);
void evtCommandDestroy_CAMERA_MOVE_CHARA(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

#ifdef NON_MATCHING
// 9/40 words differ
void evtCameraMoveCharaInit(void *pUnused, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;
    u8 msgFlag;

    pWork->status = 1;
    gfdDevMemSetZero(pParam, 0x40);
    pParam->paramC = 0;
    pParam->camSub = 0;
    pParam->paramA = 2;
    pParam->camKind = 0x11;
    pParam->posX = 0;
    pParam->posY = 0;
    pParam->posZ = 0;
    pParam->scaleX = 0;
    evtCharaCameraGetDOFParam((u32 *)&pParam->dofMode, (s32 *)&pParam->dofNear, &pParam->dofFar, (u32 *)&pParam->dofFocusDist, (u32 *)&pParam->dofScale, 0, 0);
    pParam->value |= 0x10;
    evtMsgRootGetCurrent((u32 *)&pParam->subPosX, &msgFlag, (u32 *)&pParam->subPosY, (u32 *)&pParam->subPosZ);
    pParam->value = (pParam->value & ~0x20) | (msgFlag << 5);
}

#else
#ifdef NON_MATCHING
// 9/40 words differ
void evtCameraMoveCharaInit(void *pUnused, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;
    u8 msgFlag;

    pWork->status = 1;
    gfdDevMemSetZero(pParam, 0x40);
    pParam->paramC = 0;
    pParam->camSub = 0;
    pParam->paramA = 2;
    pParam->camKind = 0x11;
    pParam->posX = 0;
    pParam->posY = 0;
    pParam->posZ = 0;
    pParam->scaleX = 0;
    evtCharaCameraGetDOFParam((u32 *)&pParam->dofMode, (s32 *)&pParam->dofNear, &pParam->dofFar, (u32 *)&pParam->dofFocusDist, (u32 *)&pParam->dofScale, 0, 0);
    pParam->value |= 0x10;
    evtMsgRootGetCurrent((u32 *)&pParam->subPosX, &msgFlag, (u32 *)&pParam->subPosY, (u32 *)&pParam->subPosZ);
    pParam->value = (pParam->value & ~0x20) | (msgFlag << 5);
}

#else
#ifdef NON_MATCHING
// 8/40 words differ
void evtCameraMoveCharaInit(void *pUnused, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;
    u8 bSub;

    pWork->status = 1;
    gfdDevMemSetZero(pParam, 0x40);
    pParam->paramC = 0;
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 2;
    pParam->camKind = 0x11;
    pParam->paramB = 0;
    pParam->camMode = 0;
    pParam->posX = 0;
    pParam->posY = 0;
    pParam->posZ = 0;
    pParam->scaleX = 0;
    evtCharaCameraGetDOFParam((u32 *)&pParam->dofMode, (s32 *)&pParam->dofNear, &pParam->dofFar, (u32 *)&pParam->dofFocusDist, (u32 *)&pParam->dofScale, 0, 0);
    pParam->value |= 0x10;
    evtMsgRootGetCurrent((u32 *)&pParam->subPosX, &bSub, (u32 *)&pParam->subPosY, (u32 *)&pParam->subPosZ);
    pParam->value = (pParam->value & ~0x20) | (bSub << 5);
}
#else
INCLUDE_ASM(evtCameraMoveCharaInit);
#endif

#endif

#endif

INCLUDE_ASM(evtFileParamInput_CAMERA_MOVE_CHARA);
