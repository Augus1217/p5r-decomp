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
    gfdTask_tag_48_t *pWorkData = id->workData;
    fldUnitAnimUpdate((fldUnit_t *)&pWorkData[1].unk7ccc[4], deltaTime);
}

INCLUDE_ASM(fldNeighborSetResrc);
u32 fldPtrLoad(u32 *pTable)
{
    if (pTable) {
        return *pTable;
    }
    return 0;
}
