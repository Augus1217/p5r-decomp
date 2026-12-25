#include "include_asm.h"
#include "app/field/fldNeighbor.h"
#include "app/field/fldUnit.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldNeighborInfoRelease);
INCLUDE_ASM(fldNeighborSetInitPosition);
INCLUDE_ASM(setDestination);
INCLUDE_ASM(fldNeighborMoveUpdate);
void fldNeighborAnimUpdate(gfdTask *id, f32 deltaTime)
{
    fldUnitAnimUpdate((fldUnit_t *)&id->workData[1].unk7ccc[4], deltaTime);
}

INCLUDE_ASM(fldNeighborSetResrc);
INCLUDE_ASM(fldPtrLoad);
