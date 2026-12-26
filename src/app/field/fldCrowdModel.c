#include "include_asm.h"
#include "app/field/fldCrowdModel.h"
#include "app/system/font/mesMisc.h"
#include "app/field/fldSpd.h"

void fldCrowdBillBoardSetWH(fldCrowdBillBoard *pBillBoard, f32 width, f32 height)
{
    if (pBillBoard != NULL)
    {
        pBillBoard->width = width;
        pBillBoard->height = height;
    }
}

INCLUDE_ASM(fldMsgCtxGetId);
INCLUDE_ASM(fldSpdStartMessage);
#ifdef NON_MATCHING
// 1/15 words differ
gfdTask *fldMsgEnd(fldMsgEndCtx *pCtx)
{
    mesEndMessageExSetId(pCtx->messageId, 1);
    gfdTask *result = (gfdTask *)itfMsgSetFlagArg(0);
    pCtx->flags &= ~0x400;
    return result;
}

#else
INCLUDE_ASM(fldMsgEnd);
#endif

#ifdef NON_MATCHING
// 1/12 words differ
gfdTask *fldMenuEnd(fldSpdPlayerFlag *pPlayer, bool bClose)
{
    u32 close = bClose & 1;
    gfdTask *result = (gfdTask *)itfMsgSetFlagArg(close);
    pPlayer->flags &= ~0x400;
    return result;
}

#else
INCLUDE_ASM(fldMenuEnd);
#endif

s32 fldSpdUpdateMessage(fldSpdPlayerMessage *pPlayer, u32 mode)
{
    u32 msgId = pPlayer->msgId;
    pPlayer->msgIdCache = msgId;
    mesUpdateMessageExSetId(msgId, mode);
    if (mesChkMessageSetId(msgId)) {
        return 0;
    }
    if (mode == 1) {
        mesEndMessageExSetId(msgId, 1);
        pPlayer->msgIdCache = -1;
        return mode;
    }
    return 1;
}


#ifdef NON_MATCHING
// 3/28 words differ
void fldMsgUpdate(fldMsgUpdateCtx *ctx, bool end, bool closeMenu)
{
    u32 msgId = ctx->msgId;
    ctx->result = msgId;
    mesUpdateMessageExSetId(msgId, 0);
    if (end & 1) {
        mesEndMessageExSetId(msgId, 1);
        ctx->result = -1;
        if (closeMenu & 1) {
            itfMsgSetFlagArg(0);
            ctx->flags &= ~0x400;
        }
    }
}

#else
INCLUDE_ASM(fldMsgUpdate);
#endif

INCLUDE_ASM(fldMsgGetString);
sub_E505C0_ret_t *fldSpdGetData(fldSpdPlayerData *pPlayer)
{
    return (sub_E505C0_ret_t *)pPlayer->pTable;
}

s32 fldSpdGetDataSize(fldSpdPlayerDataSize *pPlayer)
{
    return pPlayer->dataSize;
}
