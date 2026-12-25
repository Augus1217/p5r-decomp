#include "include_asm.h"
#include "app/field/fldCrowdUnit.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(fldCrowdUnitCheckIdOverlap);
INCLUDE_ASM(fldCrowdUnitListGetState);
f32 fldCrowdUnitListGetRangeX(fldCrowdLayoutSource *a0)
{
    return a0->minRange;
}

f32 fldCrowdUnitListGetRangeY(fldCrowdLayoutSource *a0)
{
    return a0->maxRange;
}

INCLUDE_ASM(fldCrowdUnitElemStableSort);
INCLUDE_ASM(fldCrowdUnitElemSortToBuf);
INCLUDE_ASM(fldCrowdUnitElemMergeInPlace);
INCLUDE_ASM(fldCrowdUnitRead);
INCLUDE_ASM(fldCrowdUnitReadSync);
INCLUDE_ASM(fldCrowdUnitFree);
INCLUDE_ASM(resrcCrowdUnitTableGetEntry);
INCLUDE_ASM(fldCrowdUnitCreateWork);
INCLUDE_ASM(fldCrowdUnitCreateObject);
s32 fldCrowdUnitSetupDefault(u32 *a1)
{
    *a1 |= 1;
    return 1;
}

INCLUDE_ASM(fldCrowdUnitSyncModel);
_VmathVector3 *fldCrowdUnitObjectGetTranslate(fldCrowdObject_t *pObject)
{
    if (pObject)
    {
        return gfdNodeGetTranslate(*(gfdNode **)pObject->cylinder.b);
    }
    return NULL;
}

INCLUDE_ASM(fldCutEdit_unitUpdate);
INCLUDE_ASM(fldCrowdUnitSetGraymobVisible);
INCLUDE_ASM(fldCrowdUnitSetAnim);
INCLUDE_ASM(fldCrowdUnitAlphaUpdate);
INCLUDE_ASM(fldCrowdUnitSetMaterialAlpha);
INCLUDE_ASM(fldCrowdUnitDetachObject);
INCLUDE_ASM(fldCrowdUnitObjectRead);
void fldCrowdUnitSetLoadFlag(u32 *a0, bool a1)
{
    *a0 = (*a0 & ~0x800u) | (a1 ? 0x800u : 0u);
}

INCLUDE_ASM(fldCrowdUnitObjectAddEPL);
INCLUDE_ASM(fldCrowdUnitObjectSync);
INCLUDE_ASM(fldCrowdUnitObjectRemove);
INCLUDE_ASM(fldCrowdUnitObjectDetachScene);
INCLUDE_ASM(fldCrowdUnitAttachSceneNode);
INCLUDE_ASM(fldCrowdUnitUpdateAnim);
INCLUDE_ASM(fldCrowdUnitObjectVisibleState);
INCLUDE_ASM(fldCrowdUnitElemSetFlag200);
INCLUDE_ASM(fldCrowdUnitElemSetVisible);
INCLUDE_ASM(fldCrowdUnitElemGetFlag40);
void fldCrowdUnitSetWait(u32 *a0, bool a1)
{
    *a0 = (*a0 & ~0x100u) | (a1 ? 0x100u : 0u);
}

s32 fldCrowdUnitGetActive(fldCrowdUnitActive *a0)
{
    return a0->active & 1;
}

INCLUDE_ASM(fldCrowdUnitIsDisplayed);
INCLUDE_ASM(fldCrowdUnitFadeIn);
INCLUDE_ASM(fldCrowdUnitStartFade);
INCLUDE_ASM(fldCrowdUnitFadeOut);
INCLUDE_ASM(fldCrowdUnitStartFadeOut);
INCLUDE_ASM(fldCrowdUnitGroupIsIdle);
INCLUDE_ASM(fldCrowdUnitElemStartFadeIn);
INCLUDE_ASM(fldCrowdUnitElemStartFadeOut);
INCLUDE_ASM(fldCrowdUnitElemSetFlag400);
INCLUDE_ASM(fldCrowdUnitElemStartAlphaIn);
INCLUDE_ASM(fldCrowdUnitElemStartAlphaOut);
INCLUDE_ASM(fldCrowdUnitObjectSetTranslate);
void fldCrowdUnitObjectSetRotate(fldCrowdObject_t *pObject, _VmathQuat *pDir)
{
    if (pObject)
    {
        gfdNodeSetRotate(*(gfdNode **)pObject->cylinder.b, pDir);
    }
}

INCLUDE_ASM(fldCrowdUnitObjectSetAnimation);
INCLUDE_ASM(fldCrowdUnitSetAnimTrack);
INCLUDE_ASM(fldCrowdUnitSetAllAlpha);
INCLUDE_ASM(fldCrowdUnitSetFlag2000);
INCLUDE_ASM(fldCrowdUnitObjectSetMaterialRGB);
INCLUDE_ASM(fldEPLTaskUpdate);
INCLUDE_ASM(fldLocalBufFree);
