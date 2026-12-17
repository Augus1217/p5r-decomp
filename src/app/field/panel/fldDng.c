#include "include_asm.h"
#include "app/field/panel/fldDng.h"

INCLUDE_ASM(fldDngFloorGenerate); // __int64 *fldDngFloorGenerate(fldDngFloorSpawn *)
INCLUDE_ASM(fldDngFloorInit); // void fldDngFloorInit(fldDngFloorInitWork *, fldDngFloorGenInfo *)
INCLUDE_ASM(fldDngWallMaskBuild); // __int64 fldDngWallMaskBuild(fldDngWallMaskWork *)
INCLUDE_ASM(fldDngAreaCopy); // void fldDngAreaCopy(fldDngAreaCopyWork *, fldDngAreaCopyInfo *)
INCLUDE_ASM(fldDngCellFlagUpdate); // void fldDngCellFlagUpdate(fldDngCellFlagWork *)
INCLUDE_ASM(fldDngDoorPlace); // void fldDngDoorPlace(fldDngDoorWork *)
INCLUDE_ASM(fldDngRoutePlan); // void fldDngRoutePlan(void *)
INCLUDE_ASM(fldDngMapBuild); // __int64 *fldDngMapBuild(fldDngMapBuildWork *, fldDngMapBuildInfo *)
INCLUDE_ASM(fldDngFloorCreate); // __int64 *fldDngFloorCreate(__int64 a1, fldDngMapBuildInfo *a2)
INCLUDE_ASM(fldDngCellListInsert); // void fldDngCellListInsert(fldDngCellListWork *, unsigned __int8, unsigned __int8)
INCLUDE_ASM(fldDngCellUpdateAll); // void fldDngCellUpdateAll(fldDngCellGrid *)
INCLUDE_ASM(fldMiscGetRandomSeed); // __int64 fldMiscGetRandomSeed()
