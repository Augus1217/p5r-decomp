#include "include_asm.h"
#include "app/field/panel/fldPanelWipe.h"
#include "app/field/fldObj_4.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/device/pakFile.h"
#include "target/core/src/graphics/gfdTexture.h"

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
INCLUDE_ASM(fldCaptureUpdate_1);
INCLUDE_ASM(fldPanelEnqueue);
INCLUDE_ASM(fldPanelDrawWipe);
gfdMesh *fldWipeMeshClone(fldWipeMeshes *a0)
{
    a0->pMesh = (s64)gfdMeshCloneAsync(fldPanelWipeMesh);
    gfdMesh *result = gfdMeshCloneAsync(fldPanelWipeMesh);
    a0->pMeshCopy = (s64)result;
    return result;
}

INCLUDE_ASM(fldWipeMeshesReady);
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
INCLUDE_ASM(fldPanelRelease);
INCLUDE_ASM(fldPanelMeshSlotRelease);
bool fldWipeStepReady(fldWipeStep *a0)
{
    return (u16)a0->step > 1;
}

INCLUDE_ASM(fldGetMenuWipeId);
INCLUDE_ASM(fldMenuCaptureUpdate);
INCLUDE_ASM(fldMenuTextureDraw);
INCLUDE_ASM(fldMenuRenderStateSet);
INCLUDE_ASM(fldPanelDrawQuad);
INCLUDE_ASM(fldDrawSubmit);
INCLUDE_ASM(fldPanelWipeInit);
