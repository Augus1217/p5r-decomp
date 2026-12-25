#include "include_asm.h"
#include "app/camp/gfdSet.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "app/utility/utlTableInfo.h"

#ifdef NON_MATCHING
// 8/12 words differ
void gfdSetRenderScale(s32 a0)
{
    appResrcSysBase->unk2BC4 = (f32)a0 * 0.01f;
    appResrcSysBase->pad2BBC[0] = 1;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void gfdSetRenderScale(s32 scale)
{
    gfdGlobal *g = appResrcSysBase;

    g->unk2BC4 = (f32)scale * 0.01f;
    g->pad2BBC[0] = 1;
}
#else
INCLUDE_ASM(gfdSetRenderScale);
#endif

#endif

INCLUDE_ASM(gfdSetShadowQuality);
void cmpSetGamma(f32 gamma)
{
    gfdDeviceRenderSetGamma(gamma);
}

INCLUDE_ASM(j_gfdSetTargetFps);
INCLUDE_ASM(gfdSetAntiAliasQuality);
#ifdef NON_MATCHING
// 1/12 words differ
void cmpGraphicsSetDofLevel(s32 level)
{
    gfdGlobal *g = appResrcSysBase;

    if ((u32)level < 3) {
        g->cmpGraphicsTarget = *(cmpDofLevelTable + level);
    }
    g->pad2BBC[0] = 1;
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
void cmpGraphicsSetDofLevel(s32 level)
{
    gfdGlobal *g = appResrcSysBase;
    s32 *table = cmpDofLevelTable;

    if ((u32)level > 2u) {
        g->pad2BBC[0] = 1;
        return;
    }
    g->cmpGraphicsTarget = table[level];
    g->pad2BBC[0] = 1;
}
#else
INCLUDE_ASM(cmpGraphicsSetDofLevel);
#endif

#endif

INCLUDE_ASM(cmpListMenuInit);
u32 *cmpMenuTaskReleaseRefs(cmpListMenuObject *a0)
{
    s64 count = a0->pCur;

    a0->pVtbl = (s64)&cmpListMenuVtblInfo[2];
    if (count != 0)
    {
        utlRefCounted2 **pItems = a0->pTail - 1;

        do
        {
            utlRefCounted2 *pRef = pItems[count--];

            if (pRef != NULL)
                utlRefCountedRelease(pRef);
        } while (count != 0);
    }
    a0->pCur = 0;
    if (a0->flags >= 0)
    {
        cmpListMenuOwner *pMenu = a0->pMenu;

        if (pMenu != NULL && a0->pTail != NULL)
            pMenu->pItem->pCallback(pMenu, (s64)a0->pTail);
        a0->pTail = NULL;
        *(s64 *)&a0->flags = 0x80000000LL;
    }
    if (a0->pRefSave != NULL)
        utlRefCountedRelease(a0->pRefSave);
    if (a0->pRefAux != NULL)
        utlRefCountedRelease(a0->pRefAux);
    if (a0->pRefCore != NULL)
        utlRefCountedRelease(a0->pRefCore);
    if (a0->pRefRight != NULL)
        utlRefCountedRelease(a0->pRefRight);
    if (a0->pRefLeft != NULL)
        utlRefCountedRelease(a0->pRefLeft);
    if (a0->pRefTail != NULL)
        utlRefCountedRelease(a0->pRefTail);
    if (a0->pRefBody != NULL)
        utlRefCountedRelease(a0->pRefBody);
    if (a0->pRefHead != NULL)
        utlRefCountedRelease(a0->pRefHead);
    if (a0->pResult != NULL)
        return utlRefCountedRelease(a0->pResult);
    return NULL;
}

u32 *cmpMenuTaskDestroy(void *a1)
{
    cmpListMenuObject *pObject = (cmpListMenuObject *)a1;
    u32 *result = cmpMenuTaskReleaseRefs(pObject);

    if (pObject != NULL)
        return ((u32 *(*)(cmpListMenuObjectOwner *, cmpListMenuObject *))pObject->pOwner->pItem->pCallback)(pObject->pOwner, pObject);
    return result;
}
