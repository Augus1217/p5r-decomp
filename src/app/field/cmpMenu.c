#include "include_asm.h"
#include "app/field/cmpMenu.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"

INCLUDE_ASM(cmpMenuCursorTweenUpdate);
INCLUDE_ASM(cmpMenuListTweenUpdate);
INCLUDE_ASM(cmpMenuRotTweenUpdate);
#ifdef NON_MATCHING
// 43/53 words differ
void cmpMenuSlideOffsetUpdate(cmpMenuSlideWork *pWork)
{
    f32 rate;
    f32 offset;

    if (pWork->enabled != 0)
    {
        rate = cmpDrawCalcRate(pWork->slideTimer, 0.0f, pWork->duration, 0);
        switch (pWork->enabled)
        {
        case 0:
            break;
        case 1:
        case 4:
            offset = 8.0f;
            *(f32 *)pWork->unk994c = cmpDrawCalcBlend(offset, 0.0f, rate);
            if (pWork->enabled == 0)
            {
                return;
            }
            break;
        case 2:
        case 3:
            offset = -8.0f;
            *(f32 *)pWork->unk994c = cmpDrawCalcBlend(offset, 0.0f, rate);
            if (pWork->enabled == 0)
            {
                return;
            }
            break;
        default:
            break;
        }
    }
    else
    {
        *(f32 *)pWork->unk994c = 0.0f;
        if (pWork->enabled == 0)
        {
            return;
        }
    }
    if (cmpAdvanceByFrameTime(&pWork->slideTimer, pWork->duration, 1.0f))
    {
        pWork->enabled = 0;
    }
}

#else
#ifdef NON_MATCHING
// 39/53 words differ
void cmpMenuSlideOffsetUpdate(cmpMenuSlideWork *pWork)
{
    f32 rate;
    f32 offset;
    f32 target;

    target = 0.0f;
    if (pWork->enabled)
    {
        rate = cmpDrawCalcRate(pWork->slideTimer, target, pWork->duration, 0);
        switch (pWork->enabled)
        {
        case 1:
        case 4:
            offset = 8.0f;
            break;
        case 2:
        case 3:
            offset = -8.0f;
            break;
        default:
            goto advance;
        }
        target = cmpDrawCalcBlend(offset, 0.0f, rate);
    }
    *(f32 *)pWork->unk994c = target;
    if (!pWork->enabled)
    {
        return;
    }
advance:
    if (cmpAdvanceByFrameTime(&pWork->slideTimer, pWork->duration, 1.0f))
    {
        pWork->enabled = 0;
    }
}
#else
INCLUDE_ASM(cmpMenuSlideOffsetUpdate);
#endif

#endif

INCLUDE_ASM(cmpMenuEffectDraw);
INCLUDE_ASM(cmpMenuPushQuadVertices);
INCLUDE_ASM(cmpMenuParticleInitCategory);
INCLUDE_ASM(cmpMenuParticleInitItem);
INCLUDE_ASM(fldProcKeyConfigMenuInit);
