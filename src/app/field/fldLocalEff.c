#include "include_asm.h"
#include "app/field/fldLocalEff.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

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
INCLUDE_ASM(fldFlashbackInit);
#endif

INCLUDE_ASM(fldModelSetMeshFlags);
INCLUDE_ASM(fldTextureTaskUpdate);
INCLUDE_ASM(fldGhostFilterStart);
INCLUDE_ASM(fldVltFilterTaskUpdate);
INCLUDE_ASM(fldGhostFilterFree);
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
INCLUDE_ASM(fldFieldDataPath);
#endif

INCLUDE_ASM(fldFieldDataLoad);
INCLUDE_ASM(j_gfdMemFree_15);
