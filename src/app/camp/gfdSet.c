#include "include_asm.h"
#include "app/camp/gfdSet.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "app/utility/utlTableInfo.h"

#ifdef NON_MATCHING
// 8/12 words differ
void gfdSetRenderScale(s32 scale)
{
    appResrcSysBase->renderScale = (f32)scale * 0.01f;
    appResrcSysBase->pad2BBC[0] = 1;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void gfdSetRenderScale(s32 scale)
{
    gfdGlobal *g = appResrcSysBase;

    g->renderScale = (f32)scale * 0.01f;
    g->pad2BBC[0] = 1;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void gfdSetRenderScale(s32 scale)
{
    f32 renderScale = (f32)scale * 0.01f;
    gfdGlobal *g = appResrcSysBase;

    g->renderScale = renderScale;
    g->pad2BBC[0] = 1;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void gfdSetRenderScale(s32 scale)
{
    f32 renderScale = (f32)scale * 0.01f;
    u8 dirty = 1;

    appResrcSysBase->renderScale = renderScale;
    appResrcSysBase->pad2BBC[0] = dirty;
}
#else
INCLUDE_ASM(gfdSetRenderScale);
#endif

#endif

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
#ifdef NON_MATCHING
// 1/12 words differ
void cmpGraphicsSetDofLevel(s32 level)
{
    gfdGlobal *g = appResrcSysBase;
    u32 index = level;

    if (index <= 2)
    {
        g->cmpGraphicsTarget = cmpDofLevelTable[index];
    }
    g->pad2BBC[0] = 1;
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
void cmpGraphicsSetDofLevel(s32 level)
{
    gfdGlobal *pGlobal = appResrcSysBase;

    if (level >= 0 && level < 3)
    {
        pGlobal->cmpGraphicsTarget = cmpDofLevelTable[level];
    }
    pGlobal->pad2BBC[0] = 1;
}
#else
INCLUDE_ASM(cmpGraphicsSetDofLevel);
#endif

#endif

#endif

#endif

INCLUDE_ASM(cmpListMenuInit);
u32 *cmpMenuTaskReleaseRefs(cmpListMenuObject *pObject)
{
    s64 count = pObject->pCur;

    pObject->pVtbl = (s64)&cmpListMenuVtblInfo[2];
    if (count != 0)
    {
        utlRefCounted2 **pItems = pObject->pTail - 1;

        do
        {
            utlRefCounted2 *pRef = pItems[count--];

            if (pRef != NULL)
                utlRefCountedRelease(pRef);
        } while (count != 0);
    }
    pObject->pCur = 0;
    if (pObject->flags >= 0)
    {
        cmpListMenuOwner *pMenu = pObject->pMenu;

        if (pMenu != NULL && pObject->pTail != NULL)
            pMenu->pItem->pCallback(pMenu, (s64)pObject->pTail);
        pObject->pTail = NULL;
        *(s64 *)&pObject->flags = 0x80000000LL;
    }
    if (pObject->pRefSave != NULL)
        utlRefCountedRelease(pObject->pRefSave);
    if (pObject->pRefAux != NULL)
        utlRefCountedRelease(pObject->pRefAux);
    if (pObject->pRefCore != NULL)
        utlRefCountedRelease(pObject->pRefCore);
    if (pObject->pRefRight != NULL)
        utlRefCountedRelease(pObject->pRefRight);
    if (pObject->pRefLeft != NULL)
        utlRefCountedRelease(pObject->pRefLeft);
    if (pObject->pRefTail != NULL)
        utlRefCountedRelease(pObject->pRefTail);
    if (pObject->pRefBody != NULL)
        utlRefCountedRelease(pObject->pRefBody);
    if (pObject->pRefHead != NULL)
        utlRefCountedRelease(pObject->pRefHead);
    if (pObject->pResult != NULL)
        return utlRefCountedRelease(pObject->pResult);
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
