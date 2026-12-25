#include "include_asm.h"
#include "app/field/panel/fldPanelWipe.h"
#include "app/field/fldObj_4.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/device/pakFile.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/field/panel/fldPanelMng.h"
#include "app/camp/cmpMain.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldPanelStartLoad);
INCLUDE_ASM(fldPanelModeGet);
INCLUDE_ASM(fldPanelCreateFixed);
INCLUDE_ASM(fldPanelCreateDaily);
INCLUDE_ASM(fldWipeTexSlotUpdate);
fldClearState *fldClearStateInit(fldClearState *a0)
{
    a0->clearColor = 0xFF000000;
    return a0;
}

INCLUDE_ASM(fldSccNeonInit);
u32 *fldSeqStart(fldSeq *pSeq, f32 time)
{
    s32 flags = pSeq->flags;
    pSeq->flags = flags | 0x100;
    pSeq->curTime = time;
    if (((pSeq->isBlocked | pSeq->isPaused) & 1) == 0) {
        pSeq->curStep = 0;
        pSeq->flags = (flags & 0xFFFFFEDF) | 0x20;
    }
    return (u32 *)&pSeq->flags;
}

bool fldSeqUpdate(fldSeqCtrl *a0)
{
    u8 blocked = a0->isBlocked | a0->isPaused;
    s32 flags = a0->flags;
    if ((blocked & 1) == 0 && (flags & 0x100)) {
        flags = (flags & 0xFFFFFEDF) | 0x20;
        a0->stepIndex = 0;
        a0->flags = flags;
    }
    return (flags & 0x120) == 0;
}

INCLUDE_ASM(fldWipeCrowdUpdate);
INCLUDE_ASM(fldWipeCrowdTexUpdate);
#ifdef NON_MATCHING
// 43/77 words differ
s32 fldWipeTexPairUpdate(fldWipeTexPair *a0)
{
    s32 texSize;
    s32 result;

    if (a0->flags & 2) {
        return 1;
    }
    if (a0->flags & 1) {
        if (a0->pTexture && !(gfdTextureCheckPrepared((gfdTexture *)a0->pTexture) & 1)) {
            return 0;
        }
        if (a0->pAsyncJob && !(gfdTextureCheckPrepared((gfdTexture *)a0->pAsyncJob) & 1)) {
            return 0;
        }
        if (a0->pTexture) {
            gfdTextureSetWrap((gfdTexture *)a0->pTexture, 2, 2);
        }
        if (a0->pAsyncJob) {
            gfdTextureSetWrap((gfdTexture *)a0->pAsyncJob, 2, 2);
        }
        if (a0->pPakFile) {
            freePakFile((PAK_FILE *)a0->pPakFile);
            a0->pPakFile = 0;
        }
        a0->flags |= 2;
        return 1;
    }
    result = readCheckPakFile((soundWidgetPakFile *)a0->pPakFile);
    if (result) {
        cnvPostoPtrPakFile_ret_t *pData = cnvPostoPtrPakFile((soundRoyalCardPakFile *)a0->pPakFile, 0, (s64)&texSize);
        a0->pTexture = (s64)gfdTextureCreateAsyncFromMemory((u8 *)pData, texSize, 1, 0);
        pData = cnvPostoPtrPakFile((soundRoyalCardPakFile *)a0->pPakFile, 1, (s64)&texSize);
        gfdTexture *pTex2 = gfdTextureCreateAsyncFromMemory((u8 *)pData, texSize, 1, 0);
        result = 0;
        a0->pAsyncJob = (s64)pTex2;
        a0->flags |= 1;
    }
    return result;
}

#else
INCLUDE_ASM(fldWipeTexPairUpdate);
#endif

INCLUDE_ASM(fldSccNeonUpdateDraw);
INCLUDE_ASM(fldScnChgResourceFree);
INCLUDE_ASM(fldScnChgTexTaskFree);
INCLUDE_ASM(fldWipeCrowdTexTaskFree);
INCLUDE_ASM(fldWipeCrowdTexFree);
INCLUDE_ASM(fldWipeBrushEnd);
bool fldFlagsIsActive(u32 *pFlags)
{
    if (*pFlags & 0x10000) {
        return (*pFlags & 0x4000) != 0;
    }
    return (*pFlags & 0x20) == 0;
}

INCLUDE_ASM(fldPanelUpdateLoadMode);
INCLUDE_ASM(fldPakSlotGet);
INCLUDE_ASM(fldCalendarPakUpdate);
INCLUDE_ASM(fldPakSlotIsReady);
INCLUDE_ASM(fldLocalClearNop);
INCLUDE_ASM(fldSlideBandCreate);
INCLUDE_ASM(fldSlideBandUpdate);
INCLUDE_ASM(fldScnChgParticleSpawn);
INCLUDE_ASM(fldScnChgRenderStateReset);
INCLUDE_ASM(fldSlideBandUpdateStep);
INCLUDE_ASM(fldWipeColorCalc);
INCLUDE_ASM(fldWipeBandDraw);
INCLUDE_ASM(fldWipeColorBlend);
INCLUDE_ASM(fldSpriteListDraw);
INCLUDE_ASM(fldRotSpriteListDraw);
INCLUDE_ASM(fldGetWipeKind);
INCLUDE_ASM(fldPanelWipeMeshLoad);
INCLUDE_ASM(fldPanelWipeIsReady);
void fldCaptureUpdate_1(fldCaptureBuffer *a0, long double a1)
{
    gfdTexture *pTexture = (gfdTexture *)a0->pTexture;
    if (pTexture == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        pTexture = gfdTextureCreateBlank(width, j_gfdDeviceGetHeight(), 4, 16);
        a0->pTexture = (s64)pTexture;
    }
    if ((a0->flags[0] & 1) == 0)
    {
        gfdRenderCaptureEx(87, pTexture, 0);
        *(u16 *)a0->flags |= 1;
    }
}

#ifdef NON_MATCHING
// 10/20 words differ
u64 *fldPanelEnqueue(fldPanelQueue *a0, f32 a1, u32 a2, char *a3, u32 a4)
{
    a0->timer = a1;
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
    pPacket->pCallback = (s64)fldPanelDrawWipe;
    pPacket->pData = (s64)a0;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}
#else
INCLUDE_ASM(fldPanelEnqueue);
#endif

INCLUDE_ASM(fldPanelDrawWipe);
gfdMesh *fldWipeMeshClone(fldWipeMeshes *a0)
{
    a0->pMesh = (s64)gfdMeshCloneAsync(fldPanelWipeMesh);
    gfdMesh *result = gfdMeshCloneAsync(fldPanelWipeMesh);
    a0->pMeshCopy = (s64)result;
    return result;
}

#ifdef NON_MATCHING
// 15/248 words differ
bool fldWipeMeshesReady(fldWipeMeshes *a0)
{
    bool result = false;
    if (!a0->pMesh || (gfdMeshCheckPrepared((gfdMesh *)a0->pMesh) & 1) != 0)
    {
        if (!a0->pMeshCopy || (gfdMeshCheckPrepared((gfdMesh *)a0->pMeshCopy) & 1) != 0)
        {
            return true;
        }
    }
    return result;
}
#else
INCLUDE_ASM(fldWipeMeshesReady);
#endif

INCLUDE_ASM(fldScnChangeSetupWipe);
u16 *fldPanelStart_0(fldPanelStampRange *a0)
{
    a0->value = 4;
    a0->modelNo |= 4;
    return &a0->modelNo;
}

bool fldPanelIsIdle_0(u8 * a1)
{
    return (*a1 & 4) == 0;
}

INCLUDE_ASM(fldPanelWipeUpdate);
void fldPanelRelease(fldPanelMeshTextureSet *a0)
{
    fldPanelMeshSlotRelease(&a0->slotA);
    fldPanelMeshSlotRelease(&a0->slotB);
    gfdCamera *pCamera = gfdSceneGetCamera((gfdScene *)gfdRenderGetState(1));
    gfdCameraCopy(pCamera, gfdSceneGetCamera((gfdScene *)gfdRenderGetState(0)));
    if (a0->pTexture)
    {
        gfdTextureRelease((gfdTexture *)a0->pTexture);
        a0->pTexture = 0;
    }
}

void fldPanelMeshSlotRelease(fldPanelMeshSlot *a0)
{
    if (a0->flags)
    {
        gfdSceneRemoveDelayed((gfdScene *)gfdRenderGetState(1), &a0->pMesh->object);
        gfdMeshSetNode(a0->pMesh, NULL);
        if (a0->pNode)
        {
            gfdNodeDetachChild(a0->pNode);
            gfdNodeReleaseDelayed(a0->pNode);
            a0->pNode = NULL;
        }
        a0->flags = 0;
    }
    if (a0->pMesh)
    {
        gfdMeshReleaseDelayed(a0->pMesh);
        a0->pMesh = NULL;
    }
}

bool fldWipeStepReady(fldWipeStep *a0)
{
    return (u16)a0->step > 1;
}

INCLUDE_ASM(fldGetMenuWipeId);
void fldMenuCaptureUpdate(fldMenuCapture *a0, long double a1)
{
    gfdTexture *pTexture = (gfdTexture *)a0->pTexture;
    if (pTexture == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        pTexture = gfdTextureCreateBlank(width, j_gfdDeviceGetHeight(), 4, 16);
        a0->pTexture = (s64)pTexture;
    }
    if ((a0->flags & 0x400) == 0)
    {
        gfdRenderCaptureEx(87, pTexture, 0);
        a0->flags |= 0x400;
    }
}

INCLUDE_ASM(fldMenuTextureDraw);
INCLUDE_ASM(fldMenuRenderStateSet);
INCLUDE_ASM(fldPanelDrawQuad);
#ifdef NON_MATCHING
// 8/20 words differ
u64 *fldDrawSubmit(fldDrawSubmitTask *a0, f32 a1, u32 a2, char *a3, u32 a4)
{
    a0->time = a1;
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
    pPacket->pCallback = (s64)fldDrawTaskFunc;
    pPacket->pData = (s64)a0;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}
#else
INCLUDE_ASM(fldDrawSubmit);
#endif

#ifdef NON_MATCHING
// 36/52 words differ
bool fldPanelWipeInit(fldPanelWipe *a0, s64 *a1)
{
    a0->pBgMesh = (s64)gfdMeshLoadAsyncFromFile("field/panel/wipe/dungeon/wipe_c0001_100_bg.GMD");
    a0->pNode = (s64)gfdNodeCreate();
    a0->pWipeAux = (s64)gfdMeshCloneAsync((gfdMesh *)j_cmpBGGetModelMesh());
    if (a0->pBlankTexture)
    {
        if (a0->pWipeTexture)
        {
            bool result = fldPnlMngExists();
            if (result)
            {
                a0->flags |= 0x40;
            }
            return result;
        }
    }
    else
    {
        u32 width = j_gfdDeviceGetWidthA();
        a0->pBlankTexture = (s64)gfdTextureCreateBlank(width, j_gfdDeviceGetHeight(), 4, 16);
        if (a0->pWipeTexture)
        {
            bool result = fldPnlMngExists();
            if (result)
            {
                a0->flags |= 0x40;
            }
            return result;
        }
    }
    u32 size = fldWipeTextureWorkSize();
    void *pWork = gfdMemAllocCore(size);
    a0->pWipeTexture = (s64)pWork;
    gfdDevMemSetZero(pWork, size);
    fldWipeTextureCreateNoBlank((fldWipeTexture *)a0->pWipeTexture);
    bool result = fldPnlMngExists();
    if (result)
    {
        a0->flags |= 0x40;
    }
    return result;
}
#else
INCLUDE_ASM(fldPanelWipeInit);
#endif
