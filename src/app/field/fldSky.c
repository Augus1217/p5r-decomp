#include "include_asm.h"
#include "app/field/fldSky.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldSkyUpdate);
INCLUDE_ASM(fldSkyShutdown);
INCLUDE_ASM(fldSkyGetVisible);
INCLUDE_ASM(fldSkySetVisible);
u32 fldSkyGetIndex(void)
{
    if (fldSkyData != NULL) {
        return ((fldSkyGrid *)fldSkyData->workData)->blendMode;
    }
    return 0;
}

void fldSkySetIndex(s32 index)
{
    if (fldSkyData != NULL) {
        ((fldSkyGrid *)fldSkyData->workData)->blendMode = index;
    }
}

f32 fldSkyGetAlpha(void)
{
    if (fldSkyData != NULL) {
        return ((fldSkyGrid *)fldSkyData->workData)->alpha;
    }
    return 0.0f;
}

void fldSkySetAlpha(f32 alpha)
{
    if (fldSkyData != NULL) {
        ((fldSkyGrid *)fldSkyData->workData)->alpha = alpha;
    }
}

u32 fldSkyGetBlendType(void)
{
    if (fldSkyData != NULL) {
        return ((fldSkyGrid *)fldSkyData->workData)->curIndex;
    }
    return 0;
}

INCLUDE_ASM(fldSkySetBlendType);
INCLUDE_ASM(fldSkyFilterInitRead);
INCLUDE_ASM(fldSkyCheckReady);
INCLUDE_ASM(filterDrawOT_callback);
