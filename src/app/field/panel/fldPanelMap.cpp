#include "include_asm.h"
#include "app/field/panel/fldPanelMap.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/field/panel/fldSprite.h"
#include "app/field/panel/map/fldPanelMapPartsMng.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/graphics/polygon/polygon.h"
#include "app/field/panel/fldPanel.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/fldScr.h"
#include "app/graphics/polygon/polygon.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender_2.h"

INCLUDE_ASM(fldPanelMapRingDraw);
INCLUDE_ASM(fldPanelRoadmapLoadStep);
INCLUDE_ASM(fldLmapFree);
INCLUDE_ASM(fldPanelMapLmapRelease);
INCLUDE_ASM(fldPanelRoadmapInputSetup);
INCLUDE_ASM(fldPanelRoadmapKeysSetup);
INCLUDE_ASM(fldPanelMapGetSubWork);
u32 *fldPanelRoadmapBindingCopy(fldPanelRoadmapBinding *pDst, fldPanelRoadmapBindingSrc *pSrc)
{
    utlRefCounted2 *pRef;
    utlRefCounted2 *pOld;

    pDst->kindA = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRef;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pRefA;
    pDst->pRefA = (fldPanelRoadmapBindingRef *)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->kindB = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRef;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pRefB;
    pDst->pRefB = (fldPanelRoadmapBindingRef *)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->kindC = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRef;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pRefC;
    pDst->pRefC = (fldPanelRoadmapBindingRef *)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->kindD = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRef;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pRefD;
    pDst->pRefD = (fldPanelRoadmapBindingRef *)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->kindE = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRef;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pRefE;
    pDst->pRefE = (fldPanelRoadmapBindingRef *)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->kindF = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRef;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pRefF;
    pDst->pRefF = (fldPanelRoadmapBindingRef *)pRef;
    if (pOld)
    {
        return utlRefCountedRelease(pOld);
    }
    return nullptr;
}

INCLUDE_ASM(fldPanelMapCreate);
INCLUDE_ASM(_fldPanelMapUpdate);
INCLUDE_ASM(fldPanelMapShutdown);
s32 fldPanelMapReadSync(gfdTask *pTask)
{
    fldPanelMapView *pView = (fldPanelMapView *)pTask->workData;

    return pView->flags.b[2] & 1;
}

INCLUDE_ASM(fldPanelMapMaskFadeStartEx);
u32 fldPanelMapIsIdle(fldPanelMap *pMap)
{
    return (pMap->pRecord->flags & 1) ^ 1;
}


s32 fldPanelMapGetPartsInfo(gfdTask *pTask)
{
    fldPanelMapView *pView = (fldPanelMapView *)pTask->workData;

    if (pView->flags.b[0] & 1)
    {
        return fldListGetMaxByte((fldListNode *)pView->pList);
    }
    return 0;
}


INCLUDE_ASM(fldPanelMapInitRoadmapState);
INCLUDE_ASM(fldPanelMapReset);
INCLUDE_ASM(fldPanelMapRequestEntry);
INCLUDE_ASM(fldPanelMapStartEntry);
INCLUDE_ASM(fldPanelMapRequestExit);
INCLUDE_ASM(fldPanelMapRequestExitRapid);
void fldPanelMapRequestChange(gfdTask *a_id, u16 a_major, u16 a_minor)
{
    fldPanelMapView *pView = (fldPanelMapView *)a_id->workData;

    pView->major = a_major;
    pView->minor = a_minor;
    pView->state = 1;
    fldPanelMapPartsMng_Enumerate((fldMainWork_t **)pView->pList, a_major, a_minor);
    pView->flags.i32[0] = (pView->flags.i32[0] & 0xFFFEFFFE) | 1;
    if ((fldPanelMapPartsMng_Load((fldPanelMapPartsMng_t *)pView->pList) & 1) == 0)
    {
        pView->flags.i32[0] &= ~1;
    }
}

INCLUDE_ASM(fldPanelMapChangeParts);
INCLUDE_ASM(fldPanelMapInitView);
bool fldPanelMapIsVisible(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_map");
    if (pTask) {
        fldPanelMapView *pView = (fldPanelMapView *)pTask->workData;
        return pView->flags.b[1] & 1;
    }
    return false;
}

gfdTask *fldPanelMapGetTask(void)
{
    return gfdTaskFindByName("fld_panel_map");
}

#ifdef NON_MATCHING
// 18/32 words differ
gfdTask *fldPanelMapRequestSlide(u64 unused, u64 bSlideIn)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_map");
    fldPanelMapView *pView;
    s32 flags;

    if (!pTask)
    {
        return pTask;
    }
    pView = (fldPanelMapView *)pTask->workData;
    flags = pView->flags.i32[0];
    if ((u32)bSlideIn & 1)
    {
        if ((flags & 0x1000) || !(pView->alpha < 1.0f))
        {
            return pTask;
        }
        pView->slideFlags = 0;
        flags |= 0x1000;
    }
    else
    {
        if ((flags & 0x800) || !(pView->alpha > 0.87313f))
        {
            return pTask;
        }
        flags |= 0x800;
        pView->slideFlags = 0;
    }
    pView->flags.i32[0] = flags;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 21/42 words differ
gfdTask *fldPanelMapRequestSlide(u64 unused, bool bSlideIn)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_map");
    if (pTask) {
        fldPanelMapView *pView = (fldPanelMapView *)pTask->workData;
        s32 stateFlags = pView->flags.i32[0];
        if (bSlideIn) {
            if (!(stateFlags & 0x1000) && pView->alpha < 1.0f) {
                pView->slideFlags = 0;
                pView->flags.i32[0] = stateFlags | 0x1000;
            }
        } else if (!(stateFlags & 0x800) && pView->alpha > 0.87313f) {
            pView->flags.i32[0] = stateFlags | 0x800;
            pView->slideFlags = 0;
        }
    }
    return pTask;
}

#else
gfdTask *fldPanelMapRequestSlide(u64 unused, bool bSlideIn)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_map");

    if (pTask != nullptr)
    {
        fldPanelMapView *pView = (fldPanelMapView *)pTask->workData;
        s32 stateFlags = pView->flags.i32[0];
        s32 newFlags;

        if (bSlideIn)
        {
            if ((stateFlags & 0x1000) != 0 || !(pView->alpha < 1.0f))
            {
                return pTask;
            }
            pView->slideFlags = 0;
            newFlags = stateFlags | 0x1000;
        }
        else
        {
            if ((stateFlags & 0x800) != 0 || !(pView->alpha > 0.87313f))
            {
                return pTask;
            }
            newFlags = stateFlags | 0x800;
            pView->slideFlags = 0;
        }
        pView->flags.i32[0] = newFlags;
    }
    return pTask;
}

#endif

#endif

gfdTask *fldPanelMapClearParts(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_map");

    if (pTask)
    {
        fldPanelMapView *pView = (fldPanelMapView *)pTask->workData;

        pView->viewX = 0.0f;
        pView->viewY = 0.0f;
    }
    return pTask;
}

INCLUDE_ASM(_ZN18fldPanelMapHandlerD1Ev);
INCLUDE_ASM(_ZN18fldPanelMapHandlerD0Ev);
INCLUDE_ASM(fldPanelMapGetMapData);
INCLUDE_ASM(fldPanelMapRenderWhole);
INCLUDE_ASM(fldPanelMapDrawSymbols);
#ifdef NON_MATCHING
// 26/52 words differ
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH)
{
    gfdIm2DVertexG4 *pVerts = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 0);
    pVerts[0].x = 0.0f;
    pVerts[0].y = 0.0f;
    pVerts[0].z = 0.1f;
    pVerts[0].rgba = 0xFFFF;
    pVerts[1].x = a_fX + 0.0f;
    pVerts[1].y = 0.0f;
    pVerts[1].z = 0.1f;
    pVerts[1].rgba = 0xFFFF;
    pVerts[2].x = 0.0f;
    pVerts[2].y = a_fY + 0.0f;
    pVerts[2].z = 0.1f;
    pVerts[2].rgba = 0xFFFF;
    pVerts[3].x = a_fX + 0.0f;
    pVerts[3].y = a_fY + 0.0f;
    pVerts[3].z = 0.1f;
    pVerts[3].rgba = 0xFFFF;
    shdIm2DRenderPrimitiveG4(4, pVerts, 4, 1);
}

#else
#ifdef NON_MATCHING
// 25/52 words differ
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH)
{
    gfdIm2DVertexG4 *pVtx = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 0);
    pVtx[0].x = 0.0f;
    pVtx[0].y = 0.0f;
    pVtx[0].z = 0.1f;
    pVtx[0].rgba = 0xFFFF;
    pVtx[1].y = 0.0f;
    pVtx[1].z = 0.1f;
    pVtx[1].rgba = 0xFFFF;
    pVtx[2].x = 0.0f;
    pVtx[2].z = 0.1f;
    pVtx[2].rgba = 0xFFFF;
    pVtx[3].z = 0.1f;
    pVtx[3].rgba = 0xFFFF;
    pVtx[1].x = a_fX + 0.0f;
    pVtx[2].y = a_fY + 0.0f;
    pVtx[3].x = a_fX + 0.0f;
    pVtx[3].y = a_fY + 0.0f;
    shdIm2DRenderPrimitiveG4(4, pVtx, 4, 1);
}

#else
#ifdef NON_MATCHING
// 25/52 words differ
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH)
{
    gfdIm2DVertexG4 *pVertex = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 0);
    pVertex[0].x = 0.0f;
    pVertex[0].y = 0.0f;
    pVertex[0].z = 0.1f;
    pVertex[0].rgba = 0xFFFF;
    pVertex[1].z = 0.1f;
    pVertex[1].rgba = 0xFFFF;
    pVertex[1].y = 0.0f;
    pVertex[2].x = 0.0f;
    pVertex[2].rgba = 0xFFFF;
    pVertex[2].z = 0.1f;
    pVertex[3].z = 0.1f;
    pVertex[3].rgba = 0xFFFF;
    pVertex[2].y = a_fY + 0.0f;
    pVertex[3].y = a_fY + 0.0f;
    pVertex[1].x = a_fX + 0.0f;
    pVertex[3].x = a_fX + 0.0f;
    shdIm2DRenderPrimitiveG4(4, pVertex, 4, 1);
}

#else
#ifdef NON_MATCHING
// 25/52 words differ
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH)
{
    gfdIm2DVertexG4 *pVertex = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    f32 x;
    f32 y;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 0);
    x = a_fX + 0.0f;
    y = a_fY + 0.0f;
    pVertex[0].x = 0.0f;
    pVertex[0].y = 0.0f;
    pVertex[0].z = 0.1f;
    pVertex[0].rgba = 0xFFFF;
    pVertex[3].z = 0.1f;
    pVertex[3].rgba = 0xFFFF;
    pVertex[1].y = 0.0f;
    pVertex[1].z = 0.1f;
    pVertex[1].rgba = 0xFFFF;
    pVertex[2].x = 0.0f;
    pVertex[2].y = y;
    pVertex[3].x = x;
    pVertex[3].y = y;
    pVertex[1].x = x;
    pVertex[2].z = 0.1f;
    pVertex[2].rgba = 0xFFFF;
    shdIm2DRenderPrimitiveG4(4, pVertex, 4, 1);
}

#else
#ifdef NON_MATCHING
// 25/52 words differ
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH)
{
    gfdIm2DVertexG4 *pVerts = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 0);
    pVerts[0].x = 0.0f;
    pVerts[0].y = 0.0f;
    pVerts[0].z = 0.1f;
    pVerts[0].rgba = 0xFFFF;
    pVerts[1].x = a_fX + 0.0f;
    pVerts[1].y = 0.0f;
    pVerts[1].z = 0.1f;
    pVerts[1].rgba = 0xFFFF;
    pVerts[2].x = 0.0f;
    pVerts[2].y = a_fY + 0.0f;
    pVerts[2].z = 0.1f;
    pVerts[2].rgba = 0xFFFF;
    pVerts[3].x = a_fX + 0.0f;
    pVerts[3].y = a_fY + 0.0f;
    pVerts[3].z = 0.1f;
    pVerts[3].rgba = 0xFFFF;
    shdIm2DRenderPrimitiveG4(4, pVerts, 4, 1);
}

#else
#ifdef NON_MATCHING
// 15/52 words differ
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH)
{
    gfdIm2DVertexG4 *pVerts = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 0);
    pVerts[0].x = 0.0f;
    pVerts[0].y = 0.0f;
    pVerts[0].z = 0.1f;
    pVerts[0].rgba = 0xFFFF;
    pVerts[3].z = 0.1f;
    pVerts[3].rgba = 0xFFFF;
    pVerts[1].y = 0.0f;
    pVerts[1].z = 0.1f;
    pVerts[1].rgba = 0xFFFF;
    pVerts[2].x = 0.0f;
    pVerts[2].y = a_fY + 0.0f;
    pVerts[2].z = 0.1f;
    pVerts[2].rgba = 0xFFFF;
    pVerts[3].y = a_fY + 0.0f;
    pVerts[3].x = a_fX + 0.0f;
    pVerts[1].x = a_fX + 0.0f;
    shdIm2DRenderPrimitiveG4(4, pVerts, 4, 1);
}

#else
#ifdef NON_MATCHING
// 5/52 words differ
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH)
{
    gfdIm2DVertexG4 *pVtx = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 0);
    pVtx[0].x = 0.0f;
    pVtx[0].y = 0.0f;
    pVtx[0].z = 0.1f;
    pVtx[0].rgba = 0xFFFF;
    pVtx[3].z = 0.1f;
    pVtx[3].rgba = 0xFFFF;
    pVtx[1].y = 0.0f;
    pVtx[1].z = 0.1f;
    pVtx[1].rgba = 0xFFFF;
    f32 endX = a_fX + 0.0f;
    f32 endY = a_fY + 0.0f;
    pVtx[2].x = 0.0f;
    pVtx[2].y = endY;
    pVtx[3].x = endX;
    pVtx[3].y = endY;
    pVtx[1].x = endX;
    pVtx[2].z = 0.1f;
    pVtx[2].rgba = 0xFFFF;
    shdIm2DRenderPrimitiveG4(4, pVtx, 4, 1);
}

#else
#ifdef NON_MATCHING
// 5/52 words differ
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH)
{
    gfdIm2DVertexG4 *pVtx = static_cast<gfdIm2DVertexG4 *>(gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64));

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 0);
    f32 y = a_fY + 0.0f;
    f32 x = a_fX + 0.0f;
    pVtx[0].x = 0.0f;
    pVtx[0].y = 0.0f;
    pVtx[0].z = 0.1f;
    pVtx[0].rgba = 0xFFFF;
    pVtx[3].z = 0.1f;
    pVtx[3].rgba = 0xFFFF;
    pVtx[1].y = 0.0f;
    pVtx[1].z = 0.1f;
    pVtx[1].rgba = 0xFFFF;
    pVtx[2].x = 0.0f;
    pVtx[2].y = y;
    pVtx[3].x = x;
    pVtx[3].y = y;
    pVtx[1].x = x;
    pVtx[2].z = 0.1f;
    pVtx[2].rgba = 0xFFFF;
    shdIm2DRenderPrimitiveG4(4, pVtx, 4, 1);
}
#else
INCLUDE_ASM(zMask_beforeMask);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelMapUpdateAll);
INCLUDE_ASM(wholeMap_update);
INCLUDE_ASM(fldPanelMapDrawMaskTexture);
INCLUDE_ASM(fldPanelMapSetSprite);
INCLUDE_ASM(fldPanelMapMakeIconQuad);
INCLUDE_ASM(fldPanelMapDrawIcon);
INCLUDE_ASM(fldPanelMapFindUnitInMask);
INCLUDE_ASM(fldPanelMapCheckUnitInMask);
#ifdef NON_MATCHING
// 12/81 words differ
void fldPanelMapDrawMarker(fldPanelMapQuadOwner *pOwner, f32 *pPos, u32 color)
{
    polygonRectColor *pPlg = (polygonRectColor *)fldPanelGetPlgHandle((gfdTask *)pOwner->pTask, 0);

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    f32 x = pPos[0];
    f32 y = pPos[1];
    plgPrimDataDrawInternal(pPlg, 3, (u8)color, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.3f, 1.3f, 0.0f, 0.0f, 0.0f);
    x = pPos[0];
    y = pPos[1];
    plgPrimDataDrawInternal(pPlg, 3, color, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 3);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
}

#else
#ifdef NON_MATCHING
// 12/84 words differ
void fldPanelMapDrawMarker(fldPanelMapQuadOwner *pOwner, f32 *pPos, u32 color)
{
    polygonRectColor *pPlg = (polygonRectColor *)fldPanelGetPlgHandle((gfdTask *)pOwner->pTask, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    f32 x = pPos[0];
    f32 y = pPos[1];
    plgPrimDataDrawInternal(pPlg, 3, (u8)color, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.3f, 1.3f, 0.0f, 0.0f, 0.0f);
    x = pPos[0];
    y = pPos[1];
    plgPrimDataDrawInternal(pPlg, 3, color, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 3);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
}

#else
#ifdef NON_MATCHING
// 11/84 words differ
void fldPanelMapDrawMarker(fldPanelMapQuadOwner *pOwner, f32 *pPos, u32 color)
{
    polygonRectColor *pPlg = (polygonRectColor *)fldPanelGetPlgHandle((gfdTask *)pOwner->pTask, 0);
    f32 x;
    f32 y;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    x = pPos[0];
    y = pPos[1];
    plgPrimDataDrawInternal(pPlg, 3, (u8)color, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.3f, 1.3f, 0.0f, 0.0f, 0.0f);
    x = pPos[0];
    y = pPos[1];
    plgPrimDataDrawInternal(pPlg, 3, color, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 3);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
}

#else
#ifdef NON_MATCHING
// 76/84 words differ
void fldPanelMapDrawMarker(fldPanelMapQuadOwner *pOwner, f32 *pPos, u32 color)
{
    polygonRectColor *pHandle = (polygonRectColor *)fldPanelGetPlgHandle((gfdTask *)pOwner->pTask, 0);

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    f32 x = pPos[0];
    f32 y = pPos[1];
    plgPrimDataDrawInternal(pHandle, 3, (u8)color, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.3f, 1.3f, 0.0f, 0.0f, 0.0f);
    x = pPos[0];
    y = pPos[1];
    plgPrimDataDrawInternal(pHandle, 3, color, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 3);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
}

#else
#ifdef NON_MATCHING
// 11/84 words differ
void fldPanelMapDrawMarker(fldPanelMapQuadOwner *pOwner, f32 *pPos, u32 color)
{
    polygonRectColor *pPlg = (polygonRectColor *)fldPanelGetPlgHandle((gfdTask *)pOwner->pTask, 0);
    f32 x;
    f32 y;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    x = pPos[0];
    y = pPos[1];
    u32 shadowColor = (u8)color;
    plgPrimDataDrawInternal(pPlg, 3, shadowColor, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.3f, 1.3f, 0.0f, 0.0f, 0.0f);
    x = pPos[0];
    y = pPos[1];
    plgPrimDataDrawInternal(pPlg, 3, color, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 3);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
}

#else
#ifdef NON_MATCHING
// 59/84 words differ
void fldPanelMapDrawMarker(fldPanelMapQuadOwner *pOwner, f32 *pPos, u32 color)
{
    polygonRectColor *pHandle = reinterpret_cast<polygonRectColor *>(fldPanelGetPlgHandle(reinterpret_cast<gfdTask *>(pOwner->pTask), 0));

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    f32 x = pPos[0];
    f32 y = pPos[1];
    plgPrimDataDrawInternal(pHandle, 3, static_cast<u8>(color), shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.3f, 1.3f, 0.0f, 0.0f, 0.0f);
    x = pPos[0];
    y = pPos[1];
    plgPrimDataDrawInternal(pHandle, 3, color, shdPrimCurrentRenderPrio(), x, y, 0.2f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 3);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
}
#else
INCLUDE_ASM(fldPanelMapDrawMarker);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(mapAnim_update);
