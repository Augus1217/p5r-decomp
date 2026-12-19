#include "include_asm.h"
#include "app/field/fldMap.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldMisc.h"

INCLUDE_ASM(fldMapHandleCreate);
INCLUDE_ASM(fldMapCreate);
INCLUDE_ASM(fldMapDummyCreate);
INCLUDE_ASM(fldMapClone);
INCLUDE_ASM(fldMapRelease);
INCLUDE_ASM(fldMapGetGridScale);
INCLUDE_ASM(fldMapGetPartsSize);
INCLUDE_ASM(fldMapCheckPosInUnit);
INCLUDE_ASM(fldMapGetCellX);
INCLUDE_ASM(fldMapGetCellZ);
INCLUDE_ASM(fldMapSetGridPos);
INCLUDE_ASM(fldMapGridCnvWorldPosREAL);
INCLUDE_ASM(fldMapCalcGridPos);
INCLUDE_ASM(fldMapGetGridX);
INCLUDE_ASM(fldMapGetGridZ);
INCLUDE_ASM(fldMapWorldPosCnvMaskX);
INCLUDE_ASM(fldMapWorldPosCnvMaskZ);
INCLUDE_ASM(fldMapFindCell);
INCLUDE_ASM(fldMapGetCellIndex);
INCLUDE_ASM(fldMapPartsGetIdxFromPos);
INCLUDE_ASM(fldMapUnitCnvMaskPos);
INCLUDE_ASM(fldMapMaskSetEnableEx);
INCLUDE_ASM(fldMapMaskCheckEnableEx);
INCLUDE_ASM(fldMapMaskCheckEnableFromLocateOfsEx);
INCLUDE_ASM(fldMapFootsInit);
INCLUDE_ASM(fldMapFootsUpdate);
INCLUDE_ASM(fldPCAddBreadCrumb);
void fldMemFreeClear(void **ptr)
{
    void *p = *ptr;

    if (p) {
        j_gfdMemFree_14((s64)p);
        *ptr = NULL;
    }
}

void fldWorkInit(s32 *work, s32 id)
{
    gfdDevMemSetZero(work + 4, 0x280);
    *work = id;
}

void fldWorkReset(u32 *a0)
{
    *a0 = 0;
}

INCLUDE_ASM(fldMapMaskFill);
INCLUDE_ASM(fldMapSearchRouteByPos);
INCLUDE_ASM(fldMapMakeWallGrid);
INCLUDE_ASM(fldMapSearchPath);
INCLUDE_ASM(fldEnemyFindNearCell);
INCLUDE_ASM(fldMapFindFarthestCell);
INCLUDE_ASM(fldMapFindRoute);
INCLUDE_ASM(fldMapGetCellNode);
INCLUDE_ASM(fldMapFloodFill);
