#include "include_asm.h"
#include "app/resource/resrcLOD.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "app/field/fldProperty.h"

gfdItemArray *resrcLodCollect(gfdNode *a0)
{
    gfdItemArray *items = gfdItemArrayCreateHint(5, 128, NULL, 0xFF000007);

    collectHierarchyRecursive_1(a0, items, 1);
    if (items->count != 0) {
        return items;
    }
    gfdItemArrayRelease(items);
    return NULL;
}

INCLUDE_ASM(collectHierarchyRecursive_1);
INCLUDE_ASM(resrcLodUpdate);
INCLUDE_ASM(collectLodObjectRecursive);
s64 sortOrder(resrcLodDistance *a0, resrcLodDistanceB *a1)
{
    return (u32)(s32)(a0->distance - a1->distance);
}

INCLUDE_ASM(resrcLODSetHierarchyAlpha);
