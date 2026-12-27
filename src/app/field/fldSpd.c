#include "include_asm.h"
#include "app/field/fldSpd.h"
#include "app/device/appSave.h"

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
INCLUDE_ASM(fldDrawLayers);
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
INCLUDE_ASM(fldSpdEndObjectAnim);
