#include "include_asm.h"
#include "app/field/fldLocalEff.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdTexture.h"

INCLUDE_ASM(fldLocalResCopyOut);
INCLUDE_ASM(fldLocalResCopyIn);
#ifdef NON_MATCHING
// 13/19 words differ
void fldFlashbackInit(fldFlashbackState *a0)
{
    gfdDevMemSetZero(a0, 48);
    a0->state = 255;
    a0->valueMin = 0x437A000042A00000LL;
    a0->valueMax = 0x4040000040000000LL;
    a0->valueStep = 0x3F8000003F800000LL;
    a0->lifetime = 1097859072;
}

#else
#ifdef NON_MATCHING
// 13/19 words differ
void fldFlashbackInit(fldFlashbackState *a0)
{
    gfdDevMemSetZero(a0, 48);
    a0->state = 255;
    a0->valueMin = 0x437A000042A00000LL;
    a0->valueStep = 0x3F8000003F800000LL;
    a0->valueMax = 0x4040000040000000LL;
    a0->lifetime = 1097859072;
}
#else
INCLUDE_ASM(fldFlashbackInit);
#endif

#endif

INCLUDE_ASM(fldModelSetMeshFlags);
#ifdef NON_MATCHING
// 8/17 words differ
s64 fldTextureTaskUpdate(gfdTask *a1)
{
    gfdTexture *pTexture = (gfdTexture *)a1->workData;
    s64 result = 0;
    if (gfdTextureCheckPrepared(pTexture) & 1)
    {
        gfdTextureReleaseInside((gfdName *)pTexture);
        result = -1;
    }
    return result;
}
#else
INCLUDE_ASM(fldTextureTaskUpdate);
#endif

INCLUDE_ASM(fldGhostFilterStart);
INCLUDE_ASM(fldVltFilterTaskUpdate);
void fldGhostFilterFree(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(fldLocalEffHandleStart);
INCLUDE_ASM(fldLocalEffHandleEnd);
void fldLocalEffHandleSetAlpha(fldEffHandle *a0, char a1)
{
    a0->pState->state = a1;
}

#ifdef NON_MATCHING
// 2/3 words differ
const char *fldFieldDataPath(void)
{
    return (s64)"field/data/field.FGF";
}

#else
#ifdef NON_MATCHING
// 2/3 words differ
const char *fldFieldDataPath(void)
{
    return "field/data/field.FGF";
}
#else
INCLUDE_ASM(fldFieldDataPath);
#endif

#endif

INCLUDE_ASM(fldFieldDataLoad);
INCLUDE_ASM(j_gfdMemFree_15);
