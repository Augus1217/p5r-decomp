#include "include_asm.h"
#include "app/field/fldSpd.h"

void fldSpdSetCallback(fldSpdPlayerCallbacks *player, s64 pfnCheck, s64 pfnApply, s64 pfnPrepare, s64 pfnPost, s64 ctx)
{
    player->pfnCheck = pfnCheck;
    player->pfnApply = pfnApply;
    player->pfnPrepare = pfnPrepare;
    player->pfnPost = pfnPost;
    player->pCtx = ctx;
}

s64 fldWorkSetLink(fldWork *work, s64 ctx)
{
    work->pCtx = ctx;
    return (s64)work;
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
#ifdef NON_MATCHING
// 1/9 words differ
s64 fldSpdRequestStart(fldSpdPlayerState *player)
{
    if (player->state != 1)
    {
        return 0;
    }
    player->state = 2;
    return 1;
}
#else
INCLUDE_ASM(fldSpdRequestStart);
#endif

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
INCLUDE_ASM(fldSpdCheckDone);
bool fldSpdCheckBusy(fldSpdPlayerBusy *player)
{
    return player->state < 5;
}

INCLUDE_ASM(fldSpdEndAllAnim);
INCLUDE_ASM(fldSpdEndObjectAnim);
