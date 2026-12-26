#include "include_asm.h"
#include "app/field/fldLocalDash.h"
#include "app/field/fldMisc.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"

#ifdef NON_MATCHING
// 10/30 words differ
gfdTask *fldLocalDashFilterCreate(gfdTask *pParent)
{
    void *work = gfdMemCalloc(1, 2916);
    gfdTask *result = gfdTaskStartCore(pParent, "fld_dash_filter", 11, 0, 0, 0, (s32(*)(gfdTask *, f32))fldLocalBlurUpdate, NULL, (void(*)(gfdTask *))fldLocalBlurFree, work, NULL);
    f32 *ratio = (f32 *)work + 6;
    ratio[0] = 1.0f;
    ratio[1] = 1.0f;
    return result;
}
#else
INCLUDE_ASM(fldLocalDashFilterCreate);
#endif

INCLUDE_ASM(fldLocalBlurUpdate);
INCLUDE_ASM(fldLocalBlurFree);
INCLUDE_ASM(fldDashEffUpdate);
INCLUDE_ASM(fldLocalDashEffPartInit);
#ifdef NON_MATCHING
// 2/60 words differ
s64 fldLocalDashEffPartUpdate(fldDashEffPart *pPart, f32 dt)
{
    if ((pPart->partFlags & 1) == 0)
    {
        return 0;
    }
    f32 time = *(f32 *)&pPart->timer + dt;
    *(f32 *)&pPart->timer = time;
    if (time >= pPart->lifeEnd)
    {
        pPart->partFlags &= ~1;
        return 0;
    }
    fldCalcRateAcc(time, pPart->lifeTime, pPart->lifeEnd);
    f32 dec = fldCalcRateDec(*(f32 *)&pPart->timer, pPart->lifeTime, pPart->lifeEnd);
    pPart->halfSize = pPart->size * 0.5f + dec * (pPart->size - pPart->size * 0.5f);
    if (*(f32 *)&pPart->timer < pPart->lifeTime)
    {
        pPart->alpha = 0;
    }
    else
    {
        f32 fade = fldCalcRateDec(*(f32 *)&pPart->timer, pPart->lifeEnd + -0.033333335f, pPart->lifeEnd);
        f32 range = pPart->alphaRange;
        pPart->alpha = (u8)(s32)(fade * (f32)-(s32)pPart->alphaRange + range);
    }
    return 1;
}
#else
INCLUDE_ASM(fldLocalDashEffPartUpdate);
#endif

s64 fldLocalDashFilterRequestEnd(gfdTask *result)
{
    gfdTask_tag_48_t *work = result->workData;
    u16 *flags = (u16 *)&work->pMesh;
    u16 flag = *flags;
    if ((flag & 4) == 0)
    {
        *(s32 *)&work->pWorkPart = 0;
        *flags = flag | 4;
    }
    return (s64)result;
}

#ifdef NON_MATCHING
// 7/8 words differ
s64 fldLocalDashFilterSetVisible(gfdTask *result, char bVisible)
{
    gfdTask_tag_48_t *pWorkData = result->workData;
    u16 *flags = (u16 *)&pWorkData->pMesh;
    bool visible = (bVisible & 1) != 0;
    u16 hidden = visible ? 0 : 8;
    u16 current = *flags & 0xFFF7;
    *flags = current | hidden;
    return (s64)result;
}
#else
INCLUDE_ASM(fldLocalDashFilterSetVisible);
#endif

s64 fldLocalDashFilterSetCenter(gfdTask *result, f32 x, f32 y)
{
    gfdTask_tag_48_t *pWorkData = result->workData;
    f32 *center = (f32 *)&pWorkData->pRes;
    center[0] = x;
    center[1] = y;
    return (s64)result;
}

s64 fldTaskSetRatio(gfdTask *result, f32 ratioArg)
{
    f32 ratio = 0.0f;
    if (!(ratioArg < 0.0f))
    {
        ratio = ratioArg > 1.0f ? 1.0f : ratioArg;
    }
    gfdTask_tag_48_t *pWorkData = result->workData;
    *(f32 *)&pWorkData->pNode = ratio;
    return (s64)result;
}

s64 fldTaskSetRatioNext(gfdTask *result, f32 ratioArg)
{
    f32 ratio = 0.0f;
    if (!(ratioArg < 0.0f))
    {
        ratio = ratioArg > 1.0f ? 1.0f : ratioArg;
    }
    gfdTask_tag_48_t *pWorkData = result->workData;
    *((f32 *)&pWorkData->pNode + 1) = ratio;
    return (s64)result;
}

INCLUDE_ASM(fldQuadDraw);
