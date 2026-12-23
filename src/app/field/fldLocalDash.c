#include "include_asm.h"
#include "app/field/fldLocalDash.h"
#include "app/field/fldMisc.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"

#ifdef NON_MATCHING
// 10/30 words differ
gfdTask *fldLocalDashFilterCreate(gfdTask *a1)
{
    void *work = gfdMemCalloc(1, 2916);
    gfdTask *result = gfdTaskStartCore(a1, "fld_dash_filter", 11, 0, 0, 0, (s32(*)(gfdTask *, f32))fldLocalBlurUpdate, NULL, (void(*)(gfdTask *))fldLocalBlurFree, work, NULL);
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
s64 fldLocalDashEffPartUpdate(fldDashEffPart *a0, f32 a1)
{
    if ((a0->partFlags & 1) == 0)
    {
        return 0;
    }
    f32 time = *(f32 *)&a0->timer + a1;
    *(f32 *)&a0->timer = time;
    if (time >= a0->lifeEnd)
    {
        a0->partFlags &= ~1;
        return 0;
    }
    fldCalcRateAcc(time, a0->lifeTime, a0->lifeEnd);
    f32 dec = fldCalcRateDec(*(f32 *)&a0->timer, a0->lifeTime, a0->lifeEnd);
    a0->halfSize = a0->size * 0.5f + dec * (a0->size - a0->size * 0.5f);
    if (*(f32 *)&a0->timer < a0->lifeTime)
    {
        a0->alpha = 0;
    }
    else
    {
        f32 fade = fldCalcRateDec(*(f32 *)&a0->timer, a0->lifeEnd + -0.033333335f, a0->lifeEnd);
        f32 range = a0->alphaRange;
        a0->alpha = (u8)(s32)(fade * (f32)-(s32)a0->alphaRange + range);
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
s64 fldLocalDashFilterSetVisible(gfdTask *result, char a1)
{
    u16 *flags = (u16 *)&result->workData->pMesh;
    bool visible = (a1 & 1) != 0;
    u16 hidden = visible ? 0 : 8;
    u16 current = *flags & 0xFFF7;
    *flags = current | hidden;
    return (s64)result;
}
#else
INCLUDE_ASM(fldLocalDashFilterSetVisible);
#endif

s64 fldLocalDashFilterSetCenter(gfdTask *result, f32 a1, f32 a3)
{
    f32 *center = (f32 *)&result->workData->pRes;
    center[0] = a1;
    center[1] = a3;
    return (s64)result;
}

s64 fldTaskSetRatio(gfdTask *result, f32 a1)
{
    f32 ratio = 0.0f;
    if (!(a1 < 0.0f))
    {
        ratio = a1 > 1.0f ? 1.0f : a1;
    }
    *(f32 *)&result->workData->pNode = ratio;
    return (s64)result;
}

s64 fldTaskSetRatioNext(gfdTask *result, f32 a1)
{
    f32 ratio = 0.0f;
    if (!(a1 < 0.0f))
    {
        ratio = a1 > 1.0f ? 1.0f : a1;
    }
    *((f32 *)&result->workData->pNode + 1) = ratio;
    return (s64)result;
}

INCLUDE_ASM(fldQuadDraw);
