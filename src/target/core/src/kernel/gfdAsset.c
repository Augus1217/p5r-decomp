#include "include_asm.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdAssetRecordNew);
INCLUDE_ASM(gfdAssetCreateFromMemory);
void gfdAssetReleaseDelayed(gfdAsset *asset)
{
    gfdAssetReleaseInside(asset, gfdDelayedProcGetDelayFrame());
}

INCLUDE_ASM(gfdAssetReleaseInside);
void gfdAssetRelease(gfdAsset *pAsset)
{
    gfdAssetReleaseInside(pAsset, gfdDelayedProcGetDelayForceFrame());
}

INCLUDE_ASM(gfdAssetFindByName);
INCLUDE_ASM(gfdAssetFindByNameRef);
INCLUDE_ASM(gfdAssetStreamRead);
INCLUDE_ASM(gfdAssetStreamWrite);
INCLUDE_ASM(gfdAssetCloneHandle);
INCLUDE_ASM(gfdAssetReleaseHandle);
INCLUDE_ASM(gfdAssetRecordDestroy);
