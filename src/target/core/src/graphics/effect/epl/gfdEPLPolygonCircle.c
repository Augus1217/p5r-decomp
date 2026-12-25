#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonCircle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonCircleRender.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/ps3/src/job/gfdThreadJob.h"

#ifdef NON_MATCHING
// 60/76 words differ
void gfdEPLPolygonCircleTrackStreamRead(gfdStream *pStream, gfdEPLPolygonCircleTrackLoadData *a1)
{
    a1->posX = gfdStreamReadFloat(pStream);
    a1->posY = gfdStreamReadFloat(pStream);
    if (pStream->header.version <= 0x1104070) {
        s32 value = gfdStreamReadUInt32(pStream);
        a1->curve = 2;
        a1->flags = value;
        a1->cycleNum = value;
        a1->keyNum = value;
        a1->mode = value;
        a1->scaleMin = 0x3EAAAAAB3EAAAAABLL;
        a1->scaleMax = 0x3F2AAAAB3F2AAAABLL;
        gfdCurve4RebuildPointTableBezier((gfdCurve4 *)&a1->curve);
        value = gfdStreamReadUInt32(pStream);
        a1->scaleCurve = 2;
        a1->frameNum = value;
        a1->loopNum = value;
        a1->phase = value;
        a1->delay = value;
        a1->keyTimeA = 1.0f / 3.0f;
        a1->field_b8 = 1.0f / 3.0f;
        a1->keyTimeB = 2.0f / 3.0f;
        a1->field_c0 = 2.0f / 3.0f;
        gfdCurve4RebuildPointTableBezier((gfdCurve4 *)&a1->scaleCurve);
    } else {
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&a1->curve);
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&a1->scaleCurve);
    }
    a1->colorR = gfdStreamReadFloat(pStream);
    a1->colorG = gfdStreamReadFloat(pStream);
    a1->colorB = gfdStreamReadFloat(pStream);
    if (pStream->header.version > 0x1104070) {
        a1->colorA = gfdStreamReadFloat(pStream);
    }
}
#else
INCLUDE_ASM(gfdEPLPolygonCircleTrackStreamRead);
#endif

s32 gfdEPLPolygonCircleTrackStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleTrackSaveData *a1)
{
    s32 size = gfdStreamWriteFloat(pStream, a1->posX);
    size += gfdStreamWriteFloat(pStream, a1->posY);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->posCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->colorCurve);
    size += gfdStreamWriteFloat(pStream, a1->colorR);
    size += gfdStreamWriteFloat(pStream, a1->colorG);
    size += gfdStreamWriteFloat(pStream, a1->colorB);
    size += gfdStreamWriteFloat(pStream, a1->colorA);
    return size;
}

gfdEPLPolygonCircleWork *gfdEPLPolygonCircleSetFloat(gfdEPLPolygonCircleWork *a0, f32 a1)
{
    *a0->pAlpha = a1;
    return a0;
}

#ifdef NON_MATCHING
// 47/64 words differ
void gfdEPLPolygonCircleFillStreamRead(gfdStream *pStream, gfdEPLPolygonCircleFillLoadData *a1)
{
    a1->scale = gfdStreamReadFloat(pStream);
    gfdEPLCurveStreamRead(pStream, &a1->fillCurve);
    if (pStream->header.version < 0x1104071) {
        s32 value = gfdStreamReadUInt32(pStream);
        a1->curveKind = 2;
        a1->fillMode = value;
        a1->fillCount = value;
        a1->fillOrder = value;
        a1->fillFlags = value;
        a1->ratioA = 0x3EAAAAAB3EAAAAABLL;
        a1->ratioB = 0x3F2AAAAB3F2AAAABLL;
        gfdCurve4RebuildPointTableBezier((gfdCurve4 *)&a1->curveKind);
        value = gfdStreamReadUInt32(pStream);
        gfdCurve4 *pCurve = (gfdCurve4 *)&a1->stateKind;
        pCurve->type = 2;
        pCurve->target[0].i = value;
        pCurve->target[1].i = value;
        pCurve->target[2].i = value;
        pCurve->target[3].i = value;
        pCurve->point[0].x = 1.0f / 3.0f;
        pCurve->point[0].y = 1.0f / 3.0f;
        pCurve->point[1].x = 2.0f / 3.0f;
        pCurve->point[1].y = 2.0f / 3.0f;
        gfdCurve4RebuildPointTableBezier(pCurve);
    } else {
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&a1->curveKind);
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&a1->stateKind);
    }
}
#else
INCLUDE_ASM(gfdEPLPolygonCircleFillStreamRead);
#endif

s32 gfdEPLPolygonCircleFillStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleFillSaveData *a1)
{
    gfdEPLPolygonCircleFillLoadData *pData = (gfdEPLPolygonCircleFillLoadData *)a1;
    s32 size = gfdStreamWriteFloat(pStream, pData->scale);
    size += gfdEPLCurveStreamWrite(pStream, &pData->fillCurve);
    size += gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&pData->curveKind);
    size += gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&pData->stateKind);
    return size;
}

void gfdEPLPolygonCircleHoopSeek(gfdEPLPolygonCircle *pPolyCircle, void *p, f32 time)
{
    *(f32 *)pPolyCircle->parts = time;
}

void gfdEPLPolygonCircleHoopStreamRead(gfdStream *pStream, gfdEPLPolygonCircleHoopData *a1)
{
    a1->posX = gfdStreamReadFloat(pStream);
    a1->posY = gfdStreamReadFloat(pStream);
    a1->posZ = gfdStreamReadFloat(pStream);
    gfdEPLCurveStreamRead(pStream, &a1->curve);
    gfdEPLFadeStreamRead(pStream, &a1->fadeRange);
    gfdEPLCurve4StreamRead(pStream, &a1->alphaCurve);
    gfdEPLCurve4StreamRead(pStream, &a1->sizeCurve);
    gfdEPLCurve4StreamRead(pStream, &a1->angleCurve);
    a1->innerRadius = gfdStreamReadFloat(pStream);
    a1->outerRadius = gfdStreamReadFloat(pStream);
}

s32 gfdEPLPolygonCircleHoopStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleHoopData *a1)
{
    s32 size = gfdStreamWriteFloat(pStream, a1->posX);
    size += gfdStreamWriteFloat(pStream, a1->posY);
    size += gfdStreamWriteFloat(pStream, a1->posZ);
    size += gfdEPLCurveStreamWrite(pStream, &a1->curve);
    size += gfdEPLFadeStreamWrite(pStream, &a1->fadeRange);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->alphaCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->sizeCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->angleCurve);
    size += gfdStreamWriteFloat(pStream, a1->innerRadius);
    size += gfdStreamWriteFloat(pStream, a1->outerRadius);
    return size;
}

INCLUDE_ASM(gfdEPLPolygonCircleCreate);
INCLUDE_ASM(gfdEPLPolygonCircleAlloc);
void gfdEPLPolygonCircleRelease(gfdEPLPolygonCircle *pPolyCircle)
{
    if (pPolyCircle->jobData != NULL) {
        gfdEPLPolygonCircleReleaseNull(pPolyCircle->jobData);
    }
    gfdResourcesFree(pPolyCircle->command[0]);
    gfdResourcesFree(pPolyCircle->command[1]);
    gfdDeviceRenderReleaseVertexBuffer(pPolyCircle->vertexBuffer);
    gfdAsset **material = pPolyCircle->material;
    if (material != NULL) {
        gfdEPLMaterialRelease(material);
    }
    gfdEPLParameterRelease(pPolyCircle->params);
    gfdMemFree(pPolyCircle);
}


INCLUDE_ASM(gfdEPLPolygonCircleClone);
void gfdEPLPolygonCircleUpdate(gfdEPLPolygonCircle *pPolyCircle, f32 deltaTime)
{
    u64 job[8];
    gfdEPLPolygonCircleAllocParams *pParams = (gfdEPLPolygonCircleAllocParams *)pPolyCircle->params->data;
    f32 step = *(f32 *)&pParams->unk1[23] * deltaTime;

    pPolyCircle->dirty = (pPolyCircle->dirty & 0x7FFFFFFE) | 1;
    gfdEPLPolygonCircleBehaviorSetup((gfdEPLPolygonJob *)job, (gfdEPLPolygon *)pPolyCircle, step);
    gfdDeviceJobSubmit(1, job);
}

INCLUDE_ASM(gfdEPLPolygonCircleRender);
#ifdef NON_MATCHING
// 85/88 words differ
void gfdEPLPolygonCircleSetTransform(gfdEPLPolygonCircle *pPolyCircle, _VmathMatrix4 *pMat)
{
    f32 invX = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col0.x * pMat->col0.x + pMat->col0.y * pMat->col0.y + pMat->col0.z * pMat->col0.z, 0.0f));
    f32 invY = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col1.x * pMat->col1.x + pMat->col1.y * pMat->col1.y + pMat->col1.z * pMat->col1.z, 0.0f));
    f32 invZ = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col2.x * pMat->col2.x + pMat->col2.y * pMat->col2.y + pMat->col2.z * pMat->col2.z, 0.0f));

    pPolyCircle->transform.col0.x = invX * pMat->col0.x;
    pPolyCircle->transform.col0.y = invX * pMat->col0.y;
    pPolyCircle->transform.col0.z = invX * pMat->col0.z;
    pPolyCircle->transform.col0.w = invX * pMat->col0.w;
    pPolyCircle->transform.col1.x = invY * pMat->col1.x;
    pPolyCircle->transform.col1.y = invY * pMat->col1.y;
    pPolyCircle->transform.col1.z = invY * pMat->col1.z;
    pPolyCircle->transform.col1.w = invY * pMat->col1.w;
    pPolyCircle->transform.col2.x = invZ * pMat->col2.x;
    pPolyCircle->transform.col2.y = invZ * pMat->col2.y;
    pPolyCircle->transform.col2.z = invZ * pMat->col2.z;
    pPolyCircle->transform.col2.w = invZ * pMat->col2.w;
    pPolyCircle->transform.col3 = pMat->col3;
}

#else
INCLUDE_ASM(gfdEPLPolygonCircleSetTransform);
#endif

INCLUDE_ASM(gfdEPLPolygonCircleSetScale);
void gfdEPLPolygonCircleSetColor(gfdEPLPolygonCircle * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

void gfdEPLPolygonCircleReset(gfdEPLPolygonCircle *pPolyCircle)
{
    gfdEPLPolygonCircleAllocParams *pParams = (gfdEPLPolygonCircleAllocParams *)pPolyCircle->params->data;
    s32 count;
    if ((pParams->flags & 0x10) != 0) {
        count = gfdRand();
    } else {
        count = pParams->subType;
    }
    pPolyCircle->seed = count;
    *(s32 *)pPolyCircle->parts = -1082130432;
}

u32 gfdEPLPolygonCircleGetTypeMax(void)
{
    return 5;
}

INCLUDE_ASM(gfdEPLPolygonCircleGetName);
void gfdEPLPolygonCircleSetAsset(gfdEPLPolygonCircle *pPolyCircle, gfdAsset *pAsset, u32 slot)
{
    s32 type = pPolyCircle->type;
    if (type == 4 || type == 2) {
        if (pPolyCircle->material != NULL) {
            gfdEPLMaterialRelease(pPolyCircle->material);
            pPolyCircle->material = NULL;
        }
        if (pAsset != NULL) {
            pPolyCircle->material = gfdEPLMaterialCreate(pAsset);
        }
    }
}

gfdAsset *gfdEPLPolygonCircleGetAsset(gfdEPLPolygonCircle *pPolyCircle, u32 slot)
{
    s32 type = pPolyCircle->type;
    if ((type == 4 || type == 2) && pPolyCircle->material != NULL) {
        return *pPolyCircle->material;
    }
    return NULL;
}

INCLUDE_ASM(gfdEPLPolygonCircleStreamRead);
INCLUDE_ASM(gfdEPLPolygonCircleStreamWrite);
void gfdEPLPolygonCircleSetParameter(gfdEPLPolygonCircle *pPolyCircle, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyCircle->params);

    gfdEPLParameterRelease(pPolyCircle->params);
    pPolyCircle->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonCircleGetParam);
INCLUDE_ASM(gfdEPLPolygonCircleApplyKey);
void gfdEPLPolygonCircleSetDirty(gfdEPLPolygonCircle * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}
