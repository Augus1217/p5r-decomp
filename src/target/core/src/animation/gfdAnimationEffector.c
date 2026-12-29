#include "include_asm.h"
#include "target/core/src/animation/gfdAnimationEffector.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/animation/gfdAnimation.h"
#include "app/field/fldProperty.h"

gfdAnimEffector *gfdAnimEffectorCreate(void)
{
    gfdAnimEffector *pAnimEffector = (gfdAnimEffector *)gfdMemAllocCore(sizeof(gfdAnimEffector));

    gfdDevMemSetZero(pAnimEffector, sizeof(gfdAnimEffector));
    gfdAtomicIncrement(&pAnimEffector->ref.count);
    return pAnimEffector;
}

void gfdAnimEffectorRelease(gfdAnimEffector *pAnimEffector)
{
    gfdAnimEffectorEffect *pEffect;
    gfdAnimEffectorEffect *pNext;

    if (!gfdAtomicDecrement(&pAnimEffector->ref.count))
    {
        pEffect = (gfdAnimEffectorEffect *)pAnimEffector->effect;
        while (pEffect)
        {
            pNext = pEffect->next;
            gfdNameClear(&pEffect->name);
            gfdEPLRelease((s64)pEffect->pEPL);
            gfdChipFree(pEffect);
            pEffect = pNext;
        }
        if (pAnimEffector->neck[0].animation[0])
        {
            gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[0].animation[0]);
        }
        if (pAnimEffector->neck[0].animation[1])
        {
            gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[0].animation[1]);
        }
        if (pAnimEffector->neck[0].animation[2])
        {
            gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[0].animation[2]);
        }
        if (pAnimEffector->neck[0].animation[3])
        {
            gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[0].animation[3]);
        }
        if (pAnimEffector->neck[1].animation[0])
        {
            gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[1].animation[0]);
        }
        if (pAnimEffector->neck[1].animation[1])
        {
            gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[1].animation[1]);
        }
        if (pAnimEffector->neck[1].animation[2])
        {
            gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[1].animation[2]);
        }
        if (pAnimEffector->neck[1].animation[3])
        {
            gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[1].animation[3]);
        }
        gfdMemFree(pAnimEffector);
    }
}

INCLUDE_ASM(gfdAnimEffectorSetEffect);
void gfdAnimEffectorDetachLoopEffect(gfdAnimEffector *pAnimEffector, u32 track)
{
    gfdAnimEffectorEffect *pEffect = (gfdAnimEffectorEffect *)pAnimEffector->effect;

    while (pEffect)
    {
        if (pEffect->track == track && (gfdEPLCheckLoop((gfdEPL *)pEffect->pEPL) & 1))
        {
            pEffect->dirty = (pEffect->dirty & 0xFFFC) | 2;
        }
        pEffect = pEffect->next;
    }
}

#ifdef NON_MATCHING
// 10/22 words differ
void gfdAnimEffectorRemoveEffect(gfdAnimEffector *pAnimEffector, gfdAnimEffectorEffect *pEffect)
{
    gfdAnimEffectorEffect **link;

    gfdNameClear(&pEffect->name);
    gfdEPLReleaseDelayed((s64)pEffect->pEPL);
    if (pEffect->next)
    {
        pEffect->next->prev = pEffect->prev;
    }
    if (pEffect->prev)
    {
        link = &pEffect->prev->next;
    }
    else
    {
        link = (gfdAnimEffectorEffect **)pAnimEffector;
    }
    *link = pEffect->next;
    gfdChipFree(pEffect);
}

#else
INCLUDE_ASM(gfdAnimEffectorRemoveEffect);
#endif

void gfdAnimEffectorDetachAllEffect(gfdAnimEffector *pAnimEffector, u32 track)
{
    gfdAnimEffectorEffect *pEffect = (gfdAnimEffectorEffect *)pAnimEffector->effect;

    while (pEffect)
    {
        if (pEffect->track == track)
        {
            pEffect->dirty = (pEffect->dirty & 0xFFFC) | 2;
        }
        pEffect = pEffect->next;
    }
}

gfdAnimEffector *gfdAnimEffectorStartNeck(gfdAnimEffector *pEffector)
{
    gfdAnimEffector *result = gfdAnimEffectorSetAnimationNeck(pEffector);

    pEffector->neckAnimation = 1;
    return result;
}

INCLUDE_ASM(gfdAnimEffectorSetAnimationNeck);
gfdAnimEffector *gfdAnimEffectorStopNeck(gfdAnimEffector *pEffector)
{
    gfdAnimEffector *result = gfdAnimEffectorSetAnimationNeck(pEffector);

    pEffector->neckAnimation = 0;
    return result;
}

#ifdef NON_MATCHING
// 73/82 words differ
void gfdAnimEffectorUpdateNeck(gfdAnimEffector *pAnimEffector, f32 deltaTime)
{
    f32 blend = pAnimEffector->neckBlendTime;
    f32 elapsed = pAnimEffector->neckElapsedTime;

    if (elapsed < blend)
    {
        f32 t = elapsed + deltaTime;
        s64 cur = (u32)pAnimEffector->neckCurrentSlot;
        s64 other = ~(u32)cur & 1;

        pAnimEffector->neckElapsedTime = t;
        if (t >= blend)
        {
            if (pAnimEffector->neck[other].animation[0])
            {
                gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[other].animation[0]);
                pAnimEffector->neck[other].animation[0] = NULL;
            }
            pAnimEffector->neckAngle[0] = pAnimEffector->neck[cur].angle[0];
            if (pAnimEffector->neck[other].animation[1])
            {
                gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[other].animation[1]);
                pAnimEffector->neck[other].animation[1] = NULL;
            }
            pAnimEffector->neckAngle[1] = pAnimEffector->neck[cur].angle[1];
            if (pAnimEffector->neck[other].animation[2])
            {
                gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[other].animation[2]);
                pAnimEffector->neck[other].animation[2] = NULL;
            }
            pAnimEffector->neckAngle[2] = pAnimEffector->neck[cur].angle[2];
            if (pAnimEffector->neck[other].animation[3])
            {
                gfdAnimationRelease((gfdAnimation *)pAnimEffector->neck[other].animation[3]);
                pAnimEffector->neck[other].animation[3] = NULL;
            }
            pAnimEffector->neckAngle[3] = pAnimEffector->neck[cur].angle[3];
            pAnimEffector->neckElapsedTime = pAnimEffector->neckBlendTime;
        }
        else
        {
            f32 rate = t / blend;
            gfdAnimEffectorNeck *pCur = &pAnimEffector->neck[cur];
            gfdAnimEffectorNeck *pOther = &pAnimEffector->neck[(cur & 1) == 0];

            pAnimEffector->neckAngle[0] = pOther->angle[0] + rate * (pCur->angle[0] - pOther->angle[0]);
            pAnimEffector->neckAngle[1] = pOther->angle[1] + rate * (pCur->angle[1] - pOther->angle[1]);
            pAnimEffector->neckAngle[2] = pOther->angle[2] + rate * (pCur->angle[2] - pOther->angle[2]);
            pAnimEffector->neckAngle[3] = pOther->angle[3] + rate * (pCur->angle[3] - pOther->angle[3]);
        }
    }
}

#else
INCLUDE_ASM(gfdAnimEffectorUpdateNeck);
#endif

INCLUDE_ASM(gfdAnimEffectorMakeNeckInterpolator);
