#include "include_asm.h"
#include "app/field/fldVideo.h"
#include "app/camp/cmpDraw.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/event/evtGet_2.h"
#include "app/utility/utlSpr.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "app/utility/utlTableInfo.h"
#include "app/facility/fldAward.h"
#include "app/graphics/fade/fade.h"
#include "app/field/fldMain.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdNode.h"

INCLUDE_ASM(fldVideoViewerStart);
INCLUDE_ASM(fldVideoViewerUpdate);
INCLUDE_ASM(fldNpcDataTaskDestroy);
INCLUDE_ASM(fldVideoViewerIsReady);
INCLUDE_ASM(fldEvtFileSetFlag);
INCLUDE_ASM(fldEvtFileRelease);
INCLUDE_ASM(evtFileEventUpdate);
INCLUDE_ASM(fldNpcFreeTaskWork);
u32 *fldMypalaceReleaseView(fldMypalaceViewRefs *a0)
{
    utlRefCounted2 *pRef = (utlRefCounted2 *)a0->pRefAux;
    s64 count;
    utlRefCounted2 **pNodes;

    a0->pRefAux = 0;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)a0->pRefLast;
    a0->pRefLast = 0;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    count = a0->pRefMain;
    if (count)
    {
        pNodes = (utlRefCounted2 **)a0->pNodeBase - 1;
        do
        {
            pRef = pNodes[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    pRef = (utlRefCounted2 *)a0->pRefExtra;
    a0->pRefMain = 0;
    a0->pRefExtra = 0;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)a0->pRefSub;
    a0->pRefSub = 0;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)a0->pCounter;
    a0->pCounter = 0;
    if (pRef)
    {
        return utlRefCountedRelease(pRef);
    }
    return nullptr;
}

INCLUDE_ASM(fldVideoViewerSyncSelect);
INCLUDE_ASM(subVideoViewerBindSwitch);
INCLUDE_ASM(fldMypalaceCreateSelectView);
INCLUDE_ASM(fldVideoViewerMouseInit);
INCLUDE_ASM(fldMypalaceInitVideoViewer);
INCLUDE_ASM(fldVideoViewerSetTexture);
INCLUDE_ASM(fldVideoViewerBindSwitches);
INCLUDE_ASM(subMypalaceUpdate);
INCLUDE_ASM(subVideoViewerWorkInit);
INCLUDE_ASM(subVideoViewerStart);
INCLUDE_ASM(fldMypalaceVideoViewerTaskUpdate);
INCLUDE_ASM(fldVideoViewerEnd);
INCLUDE_ASM(fclScript_START_VIDEO_VIEWER);
fldTypedObject::~fldTypedObject()
{
    if (m_pRef50)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRef50);
    }
    if (m_pRef48)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRef48);
    }
    if (m_pRef40)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRef40);
    }
    if (m_pRef38)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRef38);
    }
    if (m_unk30)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_unk30);
    }
    s64 count = m_unk18;
    if (count)
    {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_pArray - 1;
        do
        {
            utlRefCounted2 *pRef = pRefs[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    s32 state = *(s32 *)m_ArrayState;
    m_unk18 = 0;
    if (state >= 0)
    {
        if (m_pNode && m_pArray)
        {
            ((void (*)(fldTypedObjectFields *, s64))m_pNode->unk0->unk18)(m_pNode, m_pArray);
        }
        m_pArray = 0;
        *(s64 *)m_ArrayState = 0x80000000;
    }
}

#ifdef NON_MATCHING
// 4/20 words differ
u32 *fldTypedObjectDelete(fldTypedObject *a0)
{
    a0->~fldTypedObject();
    if (a0)
    {
        return ((u32 * (*)(fldTypedObjectOwner *, fldTypedObject *)) a0->m_pOwner->pSlot->pFunc)(a0->m_pOwner, a0);
    }
    return nullptr;
}
#else
INCLUDE_ASM(fldTypedObjectDelete);
#endif

INCLUDE_ASM(fldTypedObjectGetType);
INCLUDE_ASM(royalMypalaceMovieUpdate);
#ifdef NON_MATCHING
// 46/57 words differ
bool fldMypalaceAttachMovieModel(fldVideoViewerTitle *a0)
{
    fldMypalaceModelHandle *pModel;
    gfdNode *pRootNode;
    gfdNode *pNode;

    if ((IsFadeEnd() & 1) == 0)
    {
        return false;
    }
    if (a0->state == 9)
    {
        return (fldMypalaceCheckReady() & 1) != 0;
    }
    if (a0->state)
    {
        return true;
    }
    pModel = a0->pModel;
    if (pModel && (pModel->flags & 1) == 0)
    {
        return false;
    }
    fldMainDetachPlayerScene(0);
    if (a0->pModel)
    {
        pRootNode = (gfdNode *)gfdRenderGetState(0)->pRootNode;
        appResrcAttachMeshDefault(0, (appResrcUnit *)a0->pModel, 0);
        pNode = gfdNodeCreate();
        a0->pNode = (s64)pNode;
        gfdNodeAttachChild(pNode, (gfdNode *)appResrcGetNode((appResrcUnit *)a0->pModel));
        gfdNodeAttachChild(pRootNode, (gfdNode *)a0->pNode);
        appResrcAnimationSet((appResrcUnit *)a0->pModel, 0, 2, 1, 0.0f, 1.0f);
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 46/60 words differ
bool fldMypalaceAttachMovieModel(fldVideoViewerTitle *pTitle)
{
    if ((IsFadeEnd() & 1) == 0)
    {
        return false;
    }
    s32 state = pTitle->state;
    if (state == 9)
    {
        return (fldMypalaceCheckReady() & 1) != 0;
    }
    if (state != 0)
    {
        return true;
    }
    fldMypalaceModelHandle *pModel = pTitle->pModel;
    if (pModel != NULL && (pModel->flags & 1) == 0)
    {
        return false;
    }
    fldMainDetachPlayerScene(0);
    if (pTitle->pModel != NULL)
    {
        gfdNode *pRootNode = (gfdNode *)gfdRenderGetState(0)->pRootNode;
        appResrcAttachMeshDefault(0, (appResrcUnit *)pTitle->pModel, 0);
        gfdNode *pNode = gfdNodeCreate();
        pTitle->pNode = (s64)pNode;
        gfdNodeAttachChild(pNode, (gfdNode *)appResrcGetNode((appResrcUnit *)pTitle->pModel));
        gfdNodeAttachChild(pRootNode, (gfdNode *)pTitle->pNode);
        appResrcAnimationSet((appResrcUnit *)pTitle->pModel, 0, 2, 1, 0.0f, 1.0f);
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 46/60 words differ
bool fldMypalaceAttachMovieModel(fldVideoViewerTitle *pTitle)
{
    if ((IsFadeEnd() & 1) == 0)
    {
        return false;
    }
    s16 state = pTitle->state;
    if (state == 9)
    {
        return (fldMypalaceCheckReady() & 1) != 0;
    }
    if (state != 0)
    {
        return true;
    }
    fldMypalaceModelHandle *pModel = pTitle->pModel;
    if (pModel && (pModel->flags & 1) == 0)
    {
        return false;
    }
    fldMainDetachPlayerScene(0);
    if (pTitle->pModel)
    {
        gfdNode *pRootNode = (gfdNode *)gfdRenderGetState(0)->pRootNode;
        appResrcAttachMeshDefault(0, (appResrcUnit *)pTitle->pModel, 0);
        gfdNode *pNode = gfdNodeCreate();
        pTitle->pNode = (s64)pNode;
        gfdNodeAttachChild(pNode, (gfdNode *)appResrcGetNode((appResrcUnit *)pTitle->pModel));
        gfdNodeAttachChild(pRootNode, (gfdNode *)pTitle->pNode);
        appResrcAnimationSet((appResrcUnit *)pTitle->pModel, 0, 2, 1, 0.0f, 1.0f);
    }
    return true;
}
#else
INCLUDE_ASM(fldMypalaceAttachMovieModel);
#endif

#endif

#endif

INCLUDE_ASM(fldVideoViewerRequestImage);
void fldVideoViewerDrawFill(void *pTask, fldVideoViewerDrawParam *pParam)
{
    u32 kind = (u16)pParam->drawKind;

    if (kind - 29 <= 1)
    {
        cmpDrawResetStateCurrentPrio();
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    }
    else if ((~pParam->flags & 0x600) != 0)
    {
        return;
    }
    fclDrawFillRectZ(0xFF, 0.0f);
}

INCLUDE_ASM(subVideoViewerDraw);
#ifdef NON_MATCHING
// 13/35 words differ
sprWork_s *fldDrawWipeSprite(s64 a0, fldWipeSpriteWork *a1)
{
    cmpDrawResetStateCurrentPrio();
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    sprWork_s *pSpr = (sprWork_s *)evtGetWipeSpr();
    if (pSpr) {
        return (sprWork_s *)utlSprInitCenterShift((s64)pSpr, 17, -1, 3, 1763.0f, 999.0f, 0.0f, a1->scale);
    }
    return pSpr;
}

#else
INCLUDE_ASM(fldDrawWipeSprite);
#endif

INCLUDE_ASM(fldDrawWipeEffect);
INCLUDE_ASM(fldVideoViewerImageStart);
