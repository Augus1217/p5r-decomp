#include "include_asm.h"
#include "app/field/panel/fldCrossFade.h"
#include "app/shared/shdPersona.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldCrossFadeStartEx);
INCLUDE_ASM(fldCrossFadeUpdate);
INCLUDE_ASM(fldCrossFadeTaskUpdate);
void fldCrossFadeShutdown(gfdTask *id)
{
    fldCrossFadeState *state = (fldCrossFadeState *)id->workData;
    if (state->pTexture) {
        gfdTextureReleaseInside((gfdName *)state->pTexture);
    }
    gfdMemFree(state);
}

#ifdef NON_MATCHING
// 2/5 words differ
s64 fldCrossFadeEnable(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags |= 1;
    return (s64)result;
}

#else
INCLUDE_ASM(fldCrossFadeEnable);
#endif

#ifdef NON_MATCHING
// 3/5 words differ
s64 fldCrossFadeDisable(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags &= ~1;
    return (s64)result;
}

#else
INCLUDE_ASM(fldCrossFadeDisable);
#endif

#ifdef NON_MATCHING
// 2/5 words differ
s64 fldCrossFadeClearHold(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags &= ~8;
    return (s64)result;
}

#else
INCLUDE_ASM(fldCrossFadeClearHold);
#endif

#ifdef NON_MATCHING
// 2/5 words differ
s64 fldCrossFadeSetHold(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags |= 8;
    return (s64)result;
}

#else
INCLUDE_ASM(fldCrossFadeSetHold);
#endif

INCLUDE_ASM(fldCrossFadeSetFrame);
#ifdef NON_MATCHING
// 3/7 words differ
void fldCrossFadeSetMode(gfdTask *result, char a1, char a3)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->stencilRef = a1;
    state->flags |= 4;
    state->stencilMask = a3;
}

#else
INCLUDE_ASM(fldCrossFadeSetMode);
#endif

void fldCrossFadeRenderCallback(void *pData, void *pUserData)
{
    fldCrossFadeRender((fldCrossFadeState *)pUserData, shdPrimCurrentRenderPrio());
}

INCLUDE_ASM(fldCrossFadeRender);
