#include "include_asm.h"
#include "target/core/src/utility/gfdCurveExt.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdCurveSetRelease);
INCLUDE_ASM(gfdCurveSetReleaseForced);
INCLUDE_ASM(gfdCurveSetClone);
INCLUDE_ASM(gfdEPLFadeRectUpdate);
#ifdef NON_MATCHING
// 13/23 words differ
gfdCurveSetLoaded *gfdCurveSetLoad(s64 source, u32 size)
{
    u32 params[4];
    *(s64 *)&params[2] = source;
    params[0] = 0;
    params[1] = size;
    gfdStream *stream = gfdStreamOpen(3, 1, (u64 *)params);
    gfdCurveSetLoaded *loaded = gfdCurveSetStreamRead(stream, 0, NULL, 0);
    gfdStreamClose(stream);
    return loaded;
}
#else
INCLUDE_ASM(gfdCurveSetLoad);
#endif

INCLUDE_ASM(gfdCurveSetStreamRead);
void gfdAssetOwnerDestroy(gfdCurveSet *owner)
{
    if (owner->pAsset)
    {
        gfdAssetRelease((gfdAsset *)owner->pAsset);
    }
    if (owner->pSubAsset)
    {
        gfdAssetRelease((gfdAsset *)owner->pSubAsset);
    }
    gfdChipFree(owner);
}
