#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCamera.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void gfdEPLCameraMeshSeek(gfdEPLCamera * arg, void *, u32, f32)
{
}

void gfdEPLCameraMeshStreamRead(gfdStream * arg, void *)
{
}

s32 gfdEPLCameraMeshStreamWrite(gfdStream * , void * )
{
    return 0;
}

void gfdEPLCameraQuakeSeek(gfdEPLCamera * arg, void *, u32, f32)
{
}

void gfdEPLCameraQuakeStreamRead(gfdStream *pStream, gfdEPLCameraQuakeParams *pParams)
{
    pParams->ampX = gfdStreamReadFloat(pStream);
    pParams->ampY = gfdStreamReadFloat(pStream);
    pParams->ampZ = gfdStreamReadFloat(pStream);
    pParams->freq = gfdStreamReadFloat(pStream);
    pParams->decay = gfdStreamReadFloat(pStream);
}

s32 gfdEPLCameraQuakeStreamWrite(gfdStream *pStream, gfdEPLCameraQuakeParams *pParams)
{
    s32 size = gfdStreamWriteFloat(pStream, pParams->ampX);

    size += gfdStreamWriteFloat(pStream, pParams->ampY);
    size += gfdStreamWriteFloat(pStream, pParams->ampZ);
    size += gfdStreamWriteFloat(pStream, pParams->freq);
    size += gfdStreamWriteFloat(pStream, pParams->decay);
    return size;
}

INCLUDE_ASM(gfdEPLCameraCreate);
INCLUDE_ASM(gfdEPLCameraRelease);
INCLUDE_ASM(gfdEPLCameraClone);
INCLUDE_ASM(gfdEPLCameraUpdate);

void gfdEPLCameraRender(u32 arg, gfdEPLCamera *)
{
}

INCLUDE_ASM(gfdEPLCameraSetTransform);
void gfdEPLCameraSetScale(gfdEPLCamera * pHelper, _VmathVector3 * pScl)
{
    pHelper->scale.x = pScl->x;
    pHelper->scale.y = pScl->y;
    pHelper->scale.z = pScl->z;
}

void gfdEPLCameraSetColor(gfdEPLCamera * arg, u32)
{
}

void gfdEPLCameraReset(gfdEPLCamera *pCamera)
{
    gfdEPLCameraCreateArgs *pArgs = (gfdEPLCameraCreateArgs *)pCamera->params->pParams;

    *(s32 *)pCamera->parts = 0;
    pCamera->current.anim = 0xFFFF;
    pCamera->next.anim = 0xFFFF;
    pCamera->dirty = 5;
    if ((pArgs->flags & 1) != 0)
    {
        pCamera->seed = gfdRand();
    }
    else
    {
        pCamera->seed = pArgs->seed;
    }
}

u32 gfdEPLCameraGetTypeMax()
{
    return 3;
}

INCLUDE_ASM(gfdEPLCameraGetName);
void gfdEPLCameraSetAsset(gfdEPLCamera *pCamera, gfdAsset *pAsset, u32 slot)
{
    gfdAsset **pMaterial;

    if (pCamera->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pCamera->material);
        pCamera->material = NULL;
    }
    if (pAsset != NULL) {
        pMaterial = gfdEPLMaterialCreate(pAsset);
        pCamera->material = (gfdEPLCamera_tag_88_t *)pMaterial;
        gfdMeshSetNode((gfdMesh *)pMaterial[1], (gfdNode *)pCamera->node);
    }
}

gfdAsset *gfdEPLCameraGetAsset(gfdEPLCamera * pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

INCLUDE_ASM(gfdEPLCameraStreamRead);
INCLUDE_ASM(gfdEPLCameraStreamWrite);
void gfdEPLCameraSetParameter(gfdEPLCamera *pCamera, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pCamera->params);

    gfdEPLParameterRelease((gfdEPLParameter *)pCamera->params);
    pCamera->params = (gfdEPLCamera_tag_A8_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLCameraGetParameter);
void gfdEPLCameraApplyKey(gfdEPLCamera *pCamera, void *pKey)
{
    gfdKeyTrack *pTrack = (gfdKeyTrack *)pKey;
    gfdAnimController *pAnimCtrl;
    s32 flags;
    s32 mode;

    if (pTrack->type != 22 || pCamera->material == NULL)
    {
        return;
    }
    pAnimCtrl = gfdMeshGetAnimController((gfdMesh *)pCamera->material->pMesh);
    if (pAnimCtrl == NULL)
    {
        return;
    }
    flags = pTrack->data.w[2];
    if (!(flags & 2))
    {
        return;
    }
    mode = pTrack->data.w[1];
    if (mode == 0)
    {
        if (pCamera->current.anim != pTrack->data.w[3]
            || pCamera->current.speed != pTrack->data.f[6]
            || ((pCamera->current.flags ^ flags) & 1)
            || pCamera->next.anim != pTrack->data.w[8]
            || pCamera->next.speed != pTrack->data.f[11]
            || ((pCamera->next.flags ^ pTrack->data.w[7]) & 1))
        {
            gfdAnimControllerSetAnimation(pAnimCtrl, 0, pTrack->data.w[3], pTrack->data.f[4], 1.0f, flags & 1);
            gfdAnimControllerSetSpeed(pAnimCtrl, 0, pTrack->data.f[6]);
            if (pTrack->data.b[28] & 2)
            {
                pCamera->dirty |= 2;
            }
            gfdDevMemCopy(&pCamera->current, &pTrack->data.w[2], 20);
            gfdDevMemCopy(&pCamera->next, &pTrack->data.w[7], 20);
            pCamera->dirty &= ~1;
        }
    }
    else if (mode == 1)
    {
        if (gfdAnimControllerGetAnimationNumber(pAnimCtrl, 0) != (u32)-1)
        {
            gfdAnimControllerClearAnimation(pAnimCtrl, 0, pTrack->data.f[4]);
        }
    }
}

void gfdEPLCameraSetDirty(gfdEPLCamera *pCamera)
{
    if (pCamera->material != NULL) {
        pCamera->dirty |= 0x80000000;
    }
}
