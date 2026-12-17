#include "include_asm.h"
#include "app/field/panel/fldDng.h"

INCLUDE_ASM(fldDngFloorGenerate); // __int64 *fldDngFloorGenerate(fldDngFloorSpawn_tag *)
INCLUDE_ASM(fldDngFloorInit); // void fldDngFloorInit(fldDngFloorInitWork_tag *, fldDngFloorGenInfo_tag *)
INCLUDE_ASM(fldDngWallMaskBuild); // __int64 fldDngWallMaskBuild(fldDngWallMaskWork_tag *)
INCLUDE_ASM(fldDngAreaCopy); // void fldDngAreaCopy(fldDngAreaCopyWork_tag *, fldDngAreaCopyInfo_tag *)
INCLUDE_ASM(fldDngCellFlagUpdate); // void fldDngCellFlagUpdate(fldDngCellFlagWork_tag *)
INCLUDE_ASM(fldDngDoorPlace); // void fldDngDoorPlace(fldDngDoorWork_tag *)
INCLUDE_ASM(fldDngRoutePlan); // void fldDngRoutePlan(void *)
INCLUDE_ASM(fldDngMapBuild); // __int64 *fldDngMapBuild(fldDngMapBuildWork_tag *, fldDngMapBuildInfo_tag *)
INCLUDE_ASM(fldDngFloorCreate); // __int64 *fldDngFloorCreate(__int64 a1, fldDngMapBuildInfo_tag *a2)
INCLUDE_ASM(fldDngCellListInsert); // void fldDngCellListInsert(fldDngCellListWork_tag *, unsigned __int8, unsigned __int8)
INCLUDE_ASM(fldDngCellUpdateAll); // void fldDngCellUpdateAll(fldDngCellGrid_tag *)
INCLUDE_ASM(fldMiscGetRandomSeed); // __int64 fldMiscGetRandomSeed()
