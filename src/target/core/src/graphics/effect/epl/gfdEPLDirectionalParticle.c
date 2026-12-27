#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLDirectionalParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/kernel/gfdAsset.h"

gfdEPLParticle *gfdEPLDirectionalParticleCreate(u32 type, gfdEPLDirectionalParticleParams *pParams)
{
    gfdEPLBehaviorBasicParams *pBasic = (gfdEPLBehaviorBasicParams *)((u32 *)pParams->unk0 + 4);
    gfdEPLParticle *pParticle = (gfdEPLParticle *)gfdChipAllocCore(sizeof(gfdEPLParticle));
    u32 count;
    u32 number;

    gfdDevMemSetZero(pParticle, sizeof(gfdEPLParticle));
    pParticle->type = type;
    pParticle->rgba = -1;
    count = gfdEPLBehaviorGetMaxGenerateCount(pBasic);
    number = count != 0 ? count : 1;
    if (count > 500) {
        number = 500;
    }
    pParams->enabled = 1;
    pParticle->behavior = gfdEPLBehaviorCreate(type, number, pBasic);
    pParticle->number = number;
    pParticle->params = gfdEPLParameterCreate(pParams, gfdEPLBehaviorTypeGetParamsSize(type) + 16);
    return pParticle;
}

INCLUDE_ASM(gfdEPLDirectionalParticleRelease);
gfdEPLParticle *gfdEPLDirectionalParticleClone(gfdEPLParticle *pSrc)
{
    u32 type = pSrc->type;
    gfdEPLDirectionalParticleParams *pData = (gfdEPLDirectionalParticleParams *)pSrc->params->data;
    gfdEPLBehaviorBasicParams *pBasic = (gfdEPLBehaviorBasicParams *)((u32 *)pData->unk0 + 4);
    gfdEPLParticle *pParticle = (gfdEPLParticle *)gfdChipAllocCore(sizeof(gfdEPLParticle));
    gfdEPLParameter *pParameter;
    u32 count;
    u32 number;

    gfdDevMemSetZero(pParticle, sizeof(gfdEPLParticle));
    pParticle->type = type;
    pParticle->rgba = -1;
    count = gfdEPLBehaviorGetMaxGenerateCount(pBasic);
    number = count != 0 ? count : 1;
    if (count > 500) {
        number = 500;
    }
    pData->enabled = 1;
    pParticle->behavior = gfdEPLBehaviorCreate(type, number, pBasic);
    pParticle->number = number;
    pParameter = pSrc->params;
    pParticle->params = pParameter;
    gfdAtomicIncrement(&pParameter->ref.count);
    pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material);
    gfdEPLDirectionalParticleCreateResource(pParticle);
    return pParticle;
}

INCLUDE_ASM(gfdEPLDirectionalParticleCreateResource);
INCLUDE_ASM(gfdEPLDirectionalParticleRender);
void gfdEPLDirectionalParticleSetAsset(gfdEPLParticle *pParticle, gfdAsset *pAsset, u32 slot)
{
    if (pParticle->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pParticle->material);
        pParticle->material = NULL;
    }
    if (pAsset != NULL) {
        pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
        gfdEPLDirectionalParticleCreateResource(pParticle);
    }
}

gfdEPLParticle *gfdEPLDirectionalParticleStreamRead(gfdStream *pStream)
{
    u32 type = gfdStreamReadUInt32(pStream);
    gfdEPLDirectionalParticleParams *pData = (gfdEPLDirectionalParticleParams *)gfdChipAllocCore((s32)(gfdEPLBehaviorTypeGetParamsSize(type) + 16));
    u32 *pHeader = (u32 *)pData->unk0;
    gfdEPLBehaviorBasicParams *pParams;
    gfdEPLParticle *pParticle;
    gfdAsset *pAsset;
    u32 count;
    u32 number;

    if (pStream->header.version >= 0x1104181) {
        pHeader[0] = gfdStreamReadUInt32(pStream);
    } else {
        pHeader[0] = 1;
    }
    pParams = (gfdEPLBehaviorBasicParams *)(pHeader + 4);
    gfdEPLBehaviorParamsStreamRead(pStream, type, pParams);
    pParticle = (gfdEPLParticle *)gfdChipAllocCore(sizeof(gfdEPLParticle));
    gfdDevMemSetZero(pParticle, sizeof(gfdEPLParticle));
    pParticle->type = type;
    pParticle->rgba = -1;
    count = gfdEPLBehaviorGetMaxGenerateCount(pParams);
    number = count != 0 ? count : 1;
    if (count > 500) {
        number = 500;
    }
    pData->enabled = 1;
    pParticle->behavior = gfdEPLBehaviorCreate(type, number, pParams);
    pParticle->number = number;
    pParticle->params = gfdEPLParameterCreate(pData, gfdEPLBehaviorTypeGetParamsSize(type) + 16);
    gfdChipFree(pData);
    pAsset = gfdAssetStreamRead(pStream);
    pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
    gfdAssetRelease(pAsset);
    gfdEPLDirectionalParticleCreateResource(pParticle);
    return pParticle;
}
