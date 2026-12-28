#include "include_asm.h"
#include "app/event/command/evtCmd_ENV_DOF.h"
#include "target/core/src/graphics/gfdEnvironment.h"

INCLUDE_ASM(evtFileParamInput_ENV_DOF);
INCLUDE_ASM(evtFileParamOutput_ENV_DOF);
INCLUDE_ASM(evtCommandRequest_ENV_DOF);
INCLUDE_ASM(evtCommandUpdate_ENV_DOF);
void evtMoverHandleDestroy(evtMoverHandleDestroy_t * pMoverHandleDestroy)
{
    utlMoverWork_s **ppMover = pMoverHandleDestroy->pMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

void evtEnvDofParamsGet(void *unused, evtEnvDofParamsGet_t *pParamsGet)
{
    evtEnvDofParamsData *pData = pParamsGet->pData;
    gfdEnvironment env;

    gfdEnvironmentAcquireScene(&env);
    *(u64 *)pData->unk0 = 0x110200000000LL;
    gfdDeviceDOFParams *pParams = (gfdDeviceDOFParams *)&pData->paramCount;
    pParams->focalPlane = env.dof.params.focalPlane;
    pParams->nearBlurPlane = env.dof.params.nearBlurPlane;
    pParams->farBlurPlane = env.dof.params.farBlurPlane;
    pParams->farBlurLimit = env.dof.params.farBlurLimit;
    pParams->blurScale = env.dof.params.blurScale;
    pParams->gaussType = env.dof.params.gaussType;
    *(s32 *)pData->unk0 = 3;
}
