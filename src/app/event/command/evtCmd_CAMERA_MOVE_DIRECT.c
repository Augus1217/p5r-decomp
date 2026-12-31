#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_MOVE_DIRECT.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtFileCommand.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtMisc.h"
#include "app/event/command/evtCmd_MODEL_TURN.h"
#include "app/event/evtFile.h"
#include "app/event/evtMath.h"
#include "app/event/evtFileMisc.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdEnvironment.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"

INCLUDE_ASM(evtFileParamOutput_CAMERA_MOVE_DIRECT);
INCLUDE_ASM(evtCommandRequest_CAMERA_MOVE_DIRECT);
INCLUDE_ASM(evtCommandUpdate_CAMERA_MOVE_DIRECT);
void evtCommandDestroy_CAMERA_MOVE_DIRECT(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

#ifdef NON_MATCHING
// 56/324 words differ
void evtFileParamInit_CAMERA_MOVE_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    gfdEnvironment env;
    gfdCommonVec3 pov;
    gfdCommonVec3 rotateDeg;
    f32 fovY;

    a_pCommandData->Header.CommandVersion = 2;
    gfdCamera *pSceneCamera = gfdRenderGetSceneCamera(0);
    _VmathMatrix4 *pRootMatrix = evtFileGetRootMatrix(a_hFile);
    _VmathMatrix4 *pAddMatrix = evtFileGetCameraAddMatrix(a_hFile);
    evtMiscGetCameraParam2(&pov, &rotateDeg, &fovY, NULL, NULL, pSceneCamera, pRootMatrix, pAddMatrix);
    pParam->flags = 15;
    pParam->posX = pov.x;
    pParam->time = pov.y;
    pParam->posZ = pov.z;
    pParam->posY = rotateDeg.y;
    pParam->rotX = rotateDeg.x;
    pParam->rotZ = rotateDeg.z;
    pParam->fovY = fovY;
    pParam->mode = 4354;
    gfdEnvironmentAcquireScene(&env);
    gfdCamera *pCamera = gfdRenderGetSceneCamera(0);
    f32 nearClip = pCamera->nearClip;
    f32 farClip = pCamera->farClip;
    pParam->focalPlane = evtMiscGetCameraPlane(env.dof.params.focalPlane / 100.0, nearClip, farClip);
    pParam->nearBlurPlane = evtMiscGetCameraPlane(env.dof.params.nearBlurPlane / 100.0, nearClip, farClip);
    pParam->farBlurPlane = evtMiscGetCameraPlane(env.dof.params.farBlurPlane / 100.0, nearClip, farClip);
    pParam->blurScale = env.dof.params.blurScale;
    pParam->gaussType = env.dof.params.gaussType;
}

#else
#ifdef NON_MATCHING
// 60/324 words differ
void evtFileParamInit_CAMERA_MOVE_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
{
    evtFileCommandData_s_38_t *pParam;
    gfdCamera *pCamera;
    gfdCamera *pSceneCamera;
    _VmathMatrix4 *pRootMatrix;
    f32 fovY;
    f32 nearClip;
    f32 farClip;
    gfdCommonVec3 rotateDeg;
    gfdCommonVec3 pov;
    gfdEnvironment env;

    pParam = a_pCommandData->pParam;
    a_pCommandData->Header.CommandVersion = 2;
    pCamera = gfdRenderGetSceneCamera(0);
    pRootMatrix = evtFileGetRootMatrix(a_hFile);
    evtMiscGetCameraParam2(&pov, &rotateDeg, &fovY, NULL, NULL, pCamera, pRootMatrix, evtFileGetCameraAddMatrix(a_hFile));
    pParam->flags = 15;
    pParam->posX = *(s32 *)&pov.x;
    pParam->time = pov.y;
    pParam->posZ = *(s32 *)&pov.z;
    pParam->posY = rotateDeg.y;
    pParam->rotX = rotateDeg.x;
    pParam->rotZ = rotateDeg.z;
    pParam->fovY = fovY;
    *(s32 *)&pParam->mode = 4354;
    gfdEnvironmentAcquireScene(&env);
    pSceneCamera = gfdRenderGetSceneCamera(0);
    nearClip = pSceneCamera->nearClip;
    farClip = pSceneCamera->farClip;
    pParam->focalPlane = evtMiscGetCameraPlane(env.dof.params.focalPlane / 100.0f, nearClip, farClip);
    pParam->nearBlurPlane = evtMiscGetCameraPlane(env.dof.params.nearBlurPlane / 100.0f, nearClip, farClip);
    pParam->farBlurPlane = evtMiscGetCameraPlane(env.dof.params.farBlurPlane / 100.0f, nearClip, farClip);
    pParam->blurScale = env.dof.params.blurScale;
    pParam->gaussType = env.dof.params.gaussType;
}
#else
INCLUDE_ASM(evtFileParamInit_CAMERA_MOVE_DIRECT);
#endif

#endif

INCLUDE_ASM(evtFileParamInput_CAMERA_MOVE_DIRECT);
void evtFileParamOutput_CAMERA_MOVE_DIRECT_0(void *pBuffer, evtCameraOutputParam *pCameraOutputParam, u8 endianType)
{
    evtCameraParam *pParam = pCameraOutputParam->pParam;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pParam->flags, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->fov, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->nearClip, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->farClip, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetX, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->mode, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->rollAngle, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->pitchAngle, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->paramId, endianType);
}

INCLUDE_ASM(evtCommandUpdateCameraShake);
INCLUDE_ASM(evtCameraMoveUpdate);
#ifdef NON_MATCHING
// 2/13 words differ
void evtArgBlockReset(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;
    pWork->status = 0;
    gfdDevMemSetZero(pParam, 16);
    pParam->paramC = 0;
    pParam->camSub = 0;
    pParam->paramD = 0;
    pParam->camLevel = 0;
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
}

#else
INCLUDE_ASM(evtArgBlockReset);
#endif

INCLUDE_ASM(evtArgBlockRead);
