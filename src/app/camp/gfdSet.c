#include "include_asm.h"
#include "app/camp/gfdSet.h"

INCLUDE_ASM(gfdSetRenderScale);
INCLUDE_ASM(gfdSetShadowQuality);
INCLUDE_ASM(cmpSetGamma);
INCLUDE_ASM(j_gfdSetTargetFps);
INCLUDE_ASM(gfdSetAntiAliasQuality);
INCLUDE_ASM(cmpGraphicsSetDofLevel);
INCLUDE_ASM(cmpListMenuInit);
INCLUDE_ASM(cmpMenuTaskReleaseRefs);

u32 *cmpMenuTaskDestroy(void *a1)
{
    cmpListMenuObject *pObject = (cmpListMenuObject *)a1;
    u32 *result = cmpMenuTaskReleaseRefs(pObject);

    if (pObject != NULL)
        return ((u32 *(*)(cmpListMenuObjectOwner *, cmpListMenuObject *))pObject->pOwner->pItem->pCallback)(pObject->pOwner, pObject);
    return result;
}
