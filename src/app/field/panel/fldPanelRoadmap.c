#include "include_asm.h"
#include "app/field/panel/fldPanelRoadmap.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/battle/btlAction_types.h"
#include "app/utility/utlTableInfo.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/field/panel/fldPanelWindow.h"
#include "app/field/panel/fldPanelRoadmapWindow.h"
#include "app/field/fldMisc.h"
#include "lib/nn/gfx/detail.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(fldPanelRoadmapGetIndependentHndl);
INCLUDE_ASM(fldPanelRoadmapGetTask);
#ifdef NON_MATCHING
// 6/15 words differ
gfdTask *fldPanelRoadmapFindActive(void)
{
    gfdTask *pTask = gfdTaskFindByName("road map(FLD)");
    if (pTask)
    {
        s64 flags = ((fldPanelRoadmapViewState *)pTask->workData)->flags;
        if (!(flags & 0x20) && !(flags & 0x4000000000))
        {
            return pTask;
        }
    }
    return NULL;
}

#else
gfdTask *fldPanelRoadmapFindActive(void)
{
    gfdTask *pTask = gfdTaskFindByName("road map(FLD)");

    if (pTask != NULL) {
        fldPanelRoadmapViewState *pView = (fldPanelRoadmapViewState *)pTask->workData;

        if ((pView->flags & 0x4000000020) == 0) {
            return pTask;
        }
    }
    return NULL;
}

#endif

INCLUDE_ASM(fldPanelRoadmapInit);
u32 *fldPanelRoadmapRelease(fldPanelRoadmapReleaseWork *pWork)
{
    fldPanelRoadmapMouse mouse;
    mouse.enabled = 0;
    mouse.pRefFlags = NULL;
    fldPanelRoadmapRefAssign(&pWork->drag, &mouse);
    if (mouse.pRefFlags)
    {
        utlRefCountedRelease((utlRefCounted2 *)mouse.pRefFlags);
    }
    utlRefCounted2 *pRef = (utlRefCounted2 *)pWork->pRef;
    pWork->pRef = 0;
    u32 *result = NULL;
    if (pRef)
    {
        result = utlRefCountedRelease(pRef);
    }
    pWork->hasRef = 0;
    return result;
}

INCLUDE_ASM(fldPanelRoadmapPollInput);
fldPanelRoadmapParts_t *fldPanelRoadmapGetPartsWork(fldPanelRoadmapObject *pObj)
{
    return (fldPanelRoadmapParts_t *)&pObj->pRef;
}

INCLUDE_ASM(fldPanelRoadmapRefAssign);
#ifdef NON_MATCHING
// 7/8 words differ
gfdTask *fldPanelRoadmapCreate(gfdTask *pParent)
{
    return fldPanelRoadmapCustomCreate(pParent, 0, 0, 0, 0, 0, 0, 0);
}

#else
INCLUDE_ASM(fldPanelRoadmapCreate);
#endif

INCLUDE_ASM(fldPanelRoadmapCustomCreate);
INCLUDE_ASM(roadmapUpdate);
INCLUDE_ASM(roadmapShutdown);
void fldPanelRoadmapDestroy(gfdTask *id)
{
    if (id)
    {
        gfdTaskKill(id);
    }
}

bool fldPanelRoadmapIsSyncDone(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (u32)(s64)pWorkData->pRes > 4;
}

s32 fldPanelRoadmapSyncSetupAll(gfdTask *pTask)
{
    fldPanelRoadmapRefreshView *pView = (fldPanelRoadmapRefreshView *)pTask->workData;
    if ((u32)pView->step < 7)
    {
        return 0;
    }
    if (pView->flags & 1)
    {
        return pView->style == pView->unk1f4;
    }
    return 0;
}

s32 fldPanelRoadmapIsReady(fldPanelMap *pMap)
{
    return pMap->pRecord->kind == 8;
}

INCLUDE_ASM(sub_C2F160);
INCLUDE_ASM(fldPanelRoadmapRequestEntry);
INCLUDE_ASM(fldPanelRoadmapRequestEntryRapid);
INCLUDE_ASM(fldPanelRoadmapRequestExit);
INCLUDE_ASM(fldPanelRoadmapRequestExitRapid);
bool fldPanelRoadmapIsAnimDone(gfdTask *pTask)
{
    fldPanelRoadmapRefreshView *pView = (fldPanelRoadmapRefreshView *)pTask->workData;
    gfdTask *pTarget = (gfdTask *)pView->pHeader;
    if ((((fldPanelRoadmapViewState *)pTarget->workData)->flags & 0xC04) == 4)
    {
        if ((((fldPanelRoadmapViewState *)pTask->workData)->flags & 0x48000000) != 0x8000000)
        {
            return false;
        }
    }
    return true;
}

INCLUDE_ASM(fldPanelRoadmapRequestWhole);
bool fldPanelRoadmapIsSynced(fldPanelRoadmapSyncedView *pSynced)
{
    fldPanelRoadmapViewState *pView = pSynced->pView;
    if (pView->pItem->count != 0)
    {
        if (!(fldPanelRoadmapWindowIsOpen() & 1) || !(fldPanelRoadmapWindowIsReady() & 1))
        {
            return false;
        }
        if ((pSynced->pView->flags & 0xC04) != 4)
        {
            return false;
        }
        if (pView->flags & 0x20000000)
        {
            return false;
        }
    }
    return true;
}

INCLUDE_ASM(fldPanelRoadmapWholeSet);
INCLUDE_ASM(fldPanelRoadmapScaleSet);
INCLUDE_ASM(fldPanelRoadmapCheckClose);
INCLUDE_ASM(fldPanelRoadmapSetArea);
INCLUDE_ASM(fldPanelRoadmapSyncParts);
INCLUDE_ASM(fldPanelRoadmapSelectSet);
INCLUDE_ASM(fldPanelRoadmapStart);
INCLUDE_ASM(fldPanelRoadmapSetLocation);
INCLUDE_ASM(fldPanelRoadmapGetLayerNum);
gfdTask *fldPanelRoadMapSetLayerNum(gfdTask *result, s32 layerNum)
{
    if (result)
    {
        fldPanelRoadmapRefreshView *pView = (fldPanelRoadmapRefreshView *)result->workData;
        if (pView->flags & 0x20)
        {
            pView->style = layerNum;
        }
    }
    return result;
}

#ifdef NON_MATCHING
// 9/12 words differ
void fldPanelRoadMapMask(gfdTask *id, char visible)
{
    if (id)
    {
        fldPanelRoadmapViewState *pView = (fldPanelRoadmapViewState *)id->workData;
        if (!(visible & 1))
        {
            pView->flags &= ~0x80;
            gfdTask_tag_48_t *pWorkData = id->workData;
            pWorkData->lifeTime = 0;
        }
        else
        {
            pView->flags |= 0x80;
        }
    }
}

#else
#ifdef NON_MATCHING
// 9/12 words differ
void fldPanelRoadMapMask(gfdTask *id, char visible)
{
    if (id == NULL) {
        return;
    }
    fldPanelRoadmapViewState *pView = (fldPanelRoadmapViewState *)id->workData;
    s64 flags = pView->flags;

    if (visible & 1) {
        pView->flags = flags | 0x80;
        return;
    }
    pView->flags = flags & ~0x80LL;
    id->workData->lifeTime = 0;
}

#else
INCLUDE_ASM(fldPanelRoadMapMask);
#endif

#endif

gfdTask *fldPanelRoadmapMaskSetClipRadius(gfdTask *pTask, f32 radius)
{
    if (pTask != NULL) {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        *(f32 *)&pWorkData->lifeTime = radius;
    }
    return pTask;
}

gfdTask *fldPanelRoadmapMaskSetClipCenter(gfdTask *result, u32 *pClipCenter)
{
    if (result)
    {
        fldPanelRoadmapRefreshView *pView = (fldPanelRoadmapRefreshView *)result->workData;
        const f32 *pCenter = (const f32 *)pClipCenter;
        pView->anchorX = pCenter[0];
        pView->anchorY = pCenter[1];
    }
    return result;
}

INCLUDE_ASM(removerUpdate);
void fldPanelRoadmapShutdown(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(fldPanelQuickRoadmapGetTaskHandle);
INCLUDE_ASM(fldPanelRoadmapLoadTable);
INCLUDE_ASM(fldPanelRoadmapFreeBuffers);
bool fldPanelRoadmapAllocBuffers(void)
{
    s32 size;

    if (fldPanelRoadmapPakFile)
    {
        if (!readCheckPakFile(fldPanelRoadmapPakFile))
        {
            return false;
        }
        cnvFileNameToPtrPakFile("resource/resrcMapTarget_SHIBUYA.bin", &size);
        fldPanelRoadmapShibuyaData[0] = gfdMemAllocCore(size);
        cnvFileNameToPtrPakFile("resource/resrcMapTarget_AOYAMA.bin", &size);
        fldPanelRoadmapShibuyaData[1] = gfdMemAllocCore(size);
        cnvFileNameToPtrPakFile("resource/resrcMapTarget_YONCHA.bin", &size);
        fldPanelRoadmapShibuyaData[2] = gfdMemAllocCore(size);
        cnvFileNameToPtrPakFile("resource/resrcMapTarget_SHINJUKU.bin", &size);
        fldPanelRoadmapShibuyaData[3] = gfdMemAllocCore(size);
        cnvFileNameToPtrPakFile("resource/resrcMapTarget_AKIBA.bin", &size);
        fldPanelRoadmapShibuyaData[4] = gfdMemAllocCore(size);
        cnvFileNameToPtrPakFile("resource/resrcMapTarget_KANDA.bin", &size);
        fldPanelRoadmapShibuyaData[5] = gfdMemAllocCore(size);
        freePakFile((PAK_FILE *)fldPanelRoadmapPakFile);
        fldPanelRoadmapPakFile = NULL;
    }
    return true;
}

INCLUDE_ASM(fldPanelRoadmapGetTask_0);
gfdTask *fldPanelQuickRoadmapCreate(gfdTask *pParent, s32 no)
{
    if (pRoadmapTask != NULL) {
        return NULL;
    }
    fldPanelRoadmapQuickDrawArg *pWork = (fldPanelRoadmapQuickDrawArg *)gfdMemAllocCore(16);

    gfdDevMemSetZero(pWork, 16);
    *(s32 *)&pWork->unk0[4] = no;
    pRoadmapTask = gfdTaskStartCore(pParent, "road map(FLD)", 3, 0, 0, 0, (s32 (*)(gfdTask *, f32))quickRoadmapUpdate, NULL, quickRoadmapShutdown, pWork, NULL);
    return pRoadmapTask;
}

INCLUDE_ASM(quickRoadmapUpdate);
void quickRoadmapShutdown(gfdTask *id)
{
    fldPanelRoadmapQuickDrawArg *pWork = (fldPanelRoadmapQuickDrawArg *)id->workData;
    if (pWork->pTexture)
    {
        gfdTextureReleaseInside((gfdName *)pWork->pTexture);
    }
    gfdMemFree(pWork);
    pRoadmapTask = NULL;
}

gfdTask *fldPanelTextureDrawCreate(gfdTask *pParent, s32 no)
{
    if (pTexDispTask__fldPanelRoadmap != NULL) {
        return NULL;
    }
    fldPanelRoadmapTexDrawArg *pWork = (fldPanelRoadmapTexDrawArg *)gfdMemAllocCore(16);

    gfdDevMemSetZero(pWork, 16);
    *(s32 *)&pWork->unk0[4] = no;
    pTexDispTask__fldPanelRoadmap = gfdTaskStartCore(pParent, "texture disp", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))texdispUpdate, NULL, fldPanelRoadmapDebugShutdown, pWork, NULL);
    return pTexDispTask__fldPanelRoadmap;
}

INCLUDE_ASM(texdispUpdate);
void fldPanelRoadmapDebugShutdown(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

void texRemover(void)
{
    if (pTexDispTask__fldPanelRoadmap)
    {
        fldPanelRoadmapTexDrawArg *pWork = (fldPanelRoadmapTexDrawArg *)pTexDispTask__fldPanelRoadmap->workData;
        gfdTexture *pTexture = (gfdTexture *)pWork->pTexRef;
        if (pTexture)
        {
            if (!(gfdTextureCheckPrepared(pTexture) & 1))
            {
                gfdTexture **ppTexture = (gfdTexture **)gfdMemAllocCore(8);
                *ppTexture = pTexture;
                gfdTaskStartCore(NULL, "remove tex", 9, 0, 0, 0, (s32 (*)(gfdTask *, f32))removerUpdate, NULL, fldPanelRoadmapShutdown, ppTexture, NULL);
            }
            else
            {
                gfdTextureReleaseInside((gfdName *)pTexture);
            }
        }
        gfdTaskKill(pTexDispTask__fldPanelRoadmap);
        pTexDispTask__fldPanelRoadmap = NULL;
    }
}


#ifdef NON_MATCHING
// 2/10 words differ
gfdTask *fldPanelRoadmapClearTarget(void)
{
    gfdTask *result;

    result = gfdTaskFindByName("road map(FLD)");
    if (result != NULL)
    {
        gfdTask_tag_48_t *pWorkData = result->workData;
        pWorkData->pMotion = NULL;
    }
    return result;
}

#else
INCLUDE_ASM(fldPanelRoadmapClearTarget);
#endif

INCLUDE_ASM(fldPanelRoadmapObjectDestroy);
INCLUDE_ASM(fldPanelRoadmapDelete);
INCLUDE_ASM(fldPanelRoadmapGetData);
void fldPanelRoadmapSetScatterVelocity(fldPanelRoadmapScatterWork *pWork, f32 ratio)
{
    pWork->frame = 0;
    pWork->state = 1;
    if (!(pWork->isInit & 1)) {
        *(s32 *)&pWork->isInit = 1;
        f32 speed = (f32)(fldMiscGetRandom(13) + 16);
        f32 angle = ((f32)fldMiscGetRandom(90) + 90.0f) * 0.017453292f;

        pWork->posX = j_cosf_got(angle) * speed;
        pWork->posY = j_sinf_got(angle) * speed * ratio;
    }
    if (!(pWork->flags & 1)) {
        *(s32 *)&pWork->flags = 786433;
        f32 speed = (f32)(fldMiscGetRandom(13) + 16);
        f32 angle = ((f32)fldMiscGetRandom(90) + 270.0f) * 0.017453292f;

        pWork->velX = j_cosf_got(angle) * speed;
        pWork->velY = j_sinf_got(angle) * speed * ratio;
    }
}

INCLUDE_ASM(fldPanelRoadmapGetPlaceName);
INCLUDE_ASM(fldPanelRoadmapGetSlotIndex);
INCLUDE_ASM(fldPanelRoadmapUpdateCursor);
INCLUDE_ASM(fldPanelRoadmapRefresh);
INCLUDE_ASM(fldPanelRoadmapDrawDayLight);
s64 fldPanelRoadmapSetRenderState()
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

INCLUDE_ASM(fldPanelRoadmapSortParts);
INCLUDE_ASM(fldPanelRoadmapMergeCopy);
INCLUDE_ASM(fldPanelRoadmapMergeInPlace);
INCLUDE_ASM(fldPanelRoadmapRender);
INCLUDE_ASM(fldPanelRoadmapUpdatePlayerPos);
INCLUDE_ASM(fldPanelRoadmapDrawRectParts);
INCLUDE_ASM(fldPanelRoadmapDrawTexParts);
INCLUDE_ASM(fldPanelRoadmapDrawMaskRects);
INCLUDE_ASM(fldPanelRoadmapDrawLayerParts);
INCLUDE_ASM(fldPanelRoadmapDrawAnimIconParts);
INCLUDE_ASM(fldPanelRoadmapDrawIconParts);
INCLUDE_ASM(fldPanelRoadmapDrawBreadCrumbs);
INCLUDE_ASM(fldPanelRoadmapDrawEnemies);
INCLUDE_ASM(fldPanelRoadmapDrawIcons);
INCLUDE_ASM(fldPanelRoadmapDrawPlayerSymbol);
INCLUDE_ASM(fldPanelRoadmapDrawSymbols);
INCLUDE_ASM(fldPanelRoadmapDrawRotSprite);
INCLUDE_ASM(fldPanelRoadmapDrawIcon);
INCLUDE_ASM(fldPanelRoadmapDrawSprite);
INCLUDE_ASM(fldPanelRoadmapClipPart);
INCLUDE_ASM(fldPanelRoadmapUpdateBlink);
INCLUDE_ASM(fldPanelRoadmapCheckPoint);
INCLUDE_ASM(mapPartsDrawOT_callback);
#ifdef NON_MATCHING
// 11/64 words differ
void quick_primitiveDrawOT_callback(void *data, fldPanelRoadmapQuickDrawArg *pArg)
{
    gfdRect rect;

    rect.w = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)((gfdTexture *)pArg->pTexture)->handle);
    rect.h = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)((gfdTexture *)pArg->pTexture)->handle);
    rect.x = ((f32)gfdDeviceRenderGetScreenWidth() - rect.w) * 0.5f;
    rect.y = ((f32)gfdDeviceRenderGetScreenHeight() - rect.h) * 0.5f;
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    shdPrimSprite2D(&fldPanelRoadmapQuickColor, &rect, &fldPanelRoadmapQuickRect, 0.0f, (gfdTexture *)pArg->pTexture, 0);
}

#else
#ifdef NON_MATCHING
// 11/64 words differ
void quick_primitiveDrawOT_callback(void *data, fldPanelRoadmapQuickDrawArg *pArg)
{
    gfdRect rect;
    f32 w = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)((gfdTexture *)pArg->pTexture)->handle);
    rect.w = w;
    f32 h = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)((gfdTexture *)pArg->pTexture)->handle);
    rect.h = h;
    rect.x = ((f32)gfdDeviceRenderGetScreenWidth() - w) * 0.5f;
    rect.y = ((f32)gfdDeviceRenderGetScreenHeight() - h) * 0.5f;
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    shdPrimSprite2D(&fldPanelRoadmapQuickColor, &rect, &fldPanelRoadmapQuickRect, 0.0f, (gfdTexture *)pArg->pTexture, 0);
}

#else
INCLUDE_ASM(quick_primitiveDrawOT_callback);
#endif

#endif

INCLUDE_ASM(texdisp_primitiveDrawOT_callback);
u32 *fldPanelRoadmapReleaseRefs(fldPanelRoadmapRefs *refs)
{
    utlRefCounted2 *pRef;

    pRef = refs->pTail;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pAux;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pCore;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pRight;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pLeft;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pBottom;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pTop;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pSide;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pMain;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pBase;
    if (pRef)
    {
        return utlRefCountedRelease(pRef);
    }
    return NULL;
}
