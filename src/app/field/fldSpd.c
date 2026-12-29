#include "include_asm.h"
#include "app/field/fldSpd.h"
#include "app/device/appSave.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"

void fldSpdSetCallback(fldSpdPlayerCallbacks *player, s64 pfnCheck, s64 pfnApply, s64 pfnPrepare, s64 pfnPost, s64 ctx)
{
    player->pfnCheck = pfnCheck;
    player->pfnApply = pfnApply;
    player->pfnPrepare = pfnPrepare;
    player->pfnPost = pfnPost;
    player->pCtx = ctx;
}

fldWork *fldWorkSetLink(fldWork *work, fldCtx *ctx)
{
    work->pCtx = (s64)ctx;
    return work;
}

void fldSpdSetFlag10(fldSpdPlayerFlag *player)
{
    player->flags |= 0x10;
}

void fldSpdSetFlag20(fldSpdPlayerFlag *player)
{
    player->flags |= 0x20;
}

INCLUDE_ASM(fldSpdLoadUpdate);
INCLUDE_ASM(fldSpdInitObject);
INCLUDE_ASM(fldSpdStartAll);
INCLUDE_ASM(padResetTargetTaskID);
bool fldSpdRequestStart(fldSpdPlayerState *player)
{
    if (player->state != 1)
    {
        return false;
    }
    player->state = 2;
    return true;
}

bool fldObjIsMultiple(fldCtx *ctx)
{
    return ctx->mode > 1;
}

INCLUDE_ASM(fldSpdUpdate);
INCLUDE_ASM(fldSpdLinkObject);
INCLUDE_ASM(fldSpdUpdateList);
INCLUDE_ASM(fldObjDrawChildren);
INCLUDE_ASM(fldObjDraw);
void fldDrawLayers(fldCtx *ctx)
{
    fldLayer *pLayer;
    fldCtxLargeBlock *pBlock;
    fldSpdObject *pLink;

    if (ctx->mode >= 2 && (ctx->stateFlags & 8) == 0)
    {
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
        gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
        for (pLayer = ctx->pLayerList; pLayer != NULL; pLayer = pLayer->pNext)
        {
            fldObjDrawChildren(ctx, (fldObj *)pLayer);
            for (pLink = pLayer->pDrawLinksAux; pLink != NULL; pLink = pLink->pList)
            {
                fldObjDraw(ctx, (fldObj *)pLink, 1);
            }
            for (pLink = pLayer->pDrawLinks; pLink != NULL; pLink = pLink->pList)
            {
                fldObjDraw(ctx, (fldObj *)pLink, 1);
            }
            for (pLink = pLayer->pDrawLinksSub; pLink != NULL; pLink = pLink->pList)
            {
                fldObjDraw(ctx, (fldObj *)pLink, 1);
            }
        }
        for (pBlock = ctx->pLargeBlockList; pBlock != NULL; pBlock = pBlock->pNext)
        {
            fldObjDraw(ctx, (fldObj *)pBlock, 1);
        }
    }
}

INCLUDE_ASM(fldSpdStartObject);
s32 fldSpdCheckDone(fldSpdPlayerDone *pDone)
{
    if (pDone->state < 3) {
        return 1;
    }
    return (pDone->flags >> 2) & 1;
}

bool fldSpdCheckBusy(fldSpdPlayerBusy *player)
{
    return player->state < 5;
}

INCLUDE_ASM(fldSpdEndAllAnim);
void fldSpdEndObjectAnim(fldSpdPlayerBody *pBody, fldSpdObject *pObj)
{
    fldSpdKeyFrameEntry *pKeys;
    s64 materialNum;
    fldSpdKeyFrameEntry *pKey;
    u32 *pFlags;

    if (!pObj->pData) {
        return;
    }
    if (pObj->animSlot) {
        return;
    }
    pKeys = pObj->pObject;
    materialNum = pObj->materialNum;
    if (pBody->pfnCheck) {
        if ((pBody->pfnCheck(pBody->pCtx, pObj) & 1) == 0) {
            return;
        }
    }
    pKey = &pKeys[materialNum - 1];
    pFlags = &pKey->flags;
    if (*pFlags & 0x80) {
        pObj->flags |= 4;
    } else if (*pFlags & 0x100) {
        pObj->flags &= ~4;
    }
    if (*pFlags & 0x800) {
        pObj->velX = pKey->endX;
        pObj->velY = pKey->endY;
        pObj->velZ = pKey->endZ;
    }
    s32 dataKind = pObj->pData->dataKind;
    pObj->pData = NULL;
    pObj->animSlot = dataKind;
    fldSpdSetObjectAnim(pBody, pObj, 1, 1);
}
