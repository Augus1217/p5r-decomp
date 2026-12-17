#include "include_asm.h"
#include "app/camp/gfdSet.h"

INCLUDE_ASM(gfdSetRenderScale); // void gfdSetRenderScale(int)
INCLUDE_ASM(gfdSetShadowQuality); // void gfdSetShadowQuality(__int64)
INCLUDE_ASM(cmpSetGamma); // void cmpSetGamma(float gamma)
INCLUDE_ASM(j_gfdSetTargetFps); // __int64 j_gfdSetTargetFps(__int64 a1)
INCLUDE_ASM(gfdSetAntiAliasQuality); // void gfdSetAntiAliasQuality(__int64)
INCLUDE_ASM(cmpGraphicsSetDofLevel); // void cmpGraphicsSetDofLevel(int level)
INCLUDE_ASM(cmpListMenuInit); // void cmpListMenuInit(cmpListMenuObject *, __int64)
INCLUDE_ASM(cmpMenuTaskReleaseRefs); // unsigned int *cmpMenuTaskReleaseRefs(cmpListMenuObject *)
u32 *cmpMenuTaskDestroy(void *a1)
{
    cmpListMenuObject *pObject = (cmpListMenuObject *)a1;
    u32 *result = cmpMenuTaskReleaseRefs(pObject);

    if (pObject != NULL)
        return ((u32 *(*)(cmpListMenuObjectOwner *, cmpListMenuObject *))pObject->pOwner->pItem->pCallback)(pObject->pOwner, pObject);
    return result;
}
