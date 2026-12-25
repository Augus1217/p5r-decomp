#include "include_asm.h"
#include "app/field/fldCrowdModel.h"
#include "app/system/font/mesMisc.h"
#include "app/field/fldSpd.h"

void fldCrowdBillBoardSetWH(fldCrowdBillBoard *a0, f32 width, f32 height)
{
    if (a0 != NULL)
    {
        a0->width = width;
        a0->height = height;
    }
}

INCLUDE_ASM(fldMsgCtxGetId);
INCLUDE_ASM(fldSpdStartMessage);
#ifdef NON_MATCHING
// 1/15 words differ
gfdTask *fldMsgEnd(fldMsgEndCtx *a0)
{
    mesEndMessageExSetId(a0->messageId, 1);
    gfdTask *result = (gfdTask *)itfMsgSetFlagArg(0);
    a0->flags &= ~0x400;
    return result;
}

#else
INCLUDE_ASM(fldMsgEnd);
#endif

#ifdef NON_MATCHING
// 1/12 words differ
gfdTask *fldMenuEnd(fldSpdPlayerFlag *a0, bool a1)
{
    u32 close = a1 & 1;
    gfdTask *result = (gfdTask *)itfMsgSetFlagArg(close);
    a0->flags &= ~0x400;
    return result;
}

#else
INCLUDE_ASM(fldMenuEnd);
#endif

s32 fldSpdUpdateMessage(fldSpdPlayerMessage *a0, u32 a1)
{
    u32 msgId = a0->msgId;
    a0->msgIdCache = msgId;
    mesUpdateMessageExSetId(msgId, a1);
    if (mesChkMessageSetId(msgId)) {
        return 0;
    }
    if (a1 == 1) {
        mesEndMessageExSetId(msgId, 1);
        a0->msgIdCache = -1;
        return a1;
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
sub_E505C0_ret_t *fldSpdGetData(fldSpdPlayerData *a0)
{
    return (sub_E505C0_ret_t *)a0->pTable;
}

s32 fldSpdGetDataSize(fldSpdPlayerDataSize *a0)
{
    return a0->dataSize;
}
