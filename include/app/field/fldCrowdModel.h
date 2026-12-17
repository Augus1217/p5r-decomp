#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"

struct fldCrowdBillBoard_tag
{
    u8 unk0[84];
    f32 width;
    f32 height;
    u8 unk5c[4];
};
SIZE_ASSERT(fldCrowdBillBoard_tag, 96);
OFFSET_ASSERT(fldCrowdBillBoard_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdBillBoard_tag, width, 84);
OFFSET_ASSERT(fldCrowdBillBoard_tag, height, 88);
OFFSET_ASSERT(fldCrowdBillBoard_tag, unk5c, 92);

struct fldMsgCtx_tag
{
    u8 unk0[32];
    s32 kind;
};
SIZE_ASSERT(fldMsgCtx_tag, 36);
OFFSET_ASSERT(fldMsgCtx_tag, unk0, 0);
OFFSET_ASSERT(fldMsgCtx_tag, kind, 32);

struct fldMsgEndCtx_tag
{
    u8 unk0[32];
    s32 messageId;
    u8 unk24[2780];
    s32 flags;
    u8 unkb04[4];
};
SIZE_ASSERT(fldMsgEndCtx_tag, 2824);
OFFSET_ASSERT(fldMsgEndCtx_tag, unk0, 0);
OFFSET_ASSERT(fldMsgEndCtx_tag, messageId, 32);
OFFSET_ASSERT(fldMsgEndCtx_tag, unk24, 36);
OFFSET_ASSERT(fldMsgEndCtx_tag, flags, 2816);
OFFSET_ASSERT(fldMsgEndCtx_tag, unkb04, 2820);

struct fldMsgStrCtx_tag
{
    u8 unk0[24];
    s64 pMsgManager;
};
SIZE_ASSERT(fldMsgStrCtx_tag, 32);
OFFSET_ASSERT(fldMsgStrCtx_tag, unk0, 0);
OFFSET_ASSERT(fldMsgStrCtx_tag, pMsgManager, 24);

struct fldMsgUpdateCtx_tag
{
    u8 unk0[32];
    s32 msgId;
    u8 unk24[2780];
    s32 flags;
    u8 unkb04[20];
    s32 result;
    u8 unkb1c[4];
};
SIZE_ASSERT(fldMsgUpdateCtx_tag, 2848);
OFFSET_ASSERT(fldMsgUpdateCtx_tag, unk0, 0);
OFFSET_ASSERT(fldMsgUpdateCtx_tag, msgId, 32);
OFFSET_ASSERT(fldMsgUpdateCtx_tag, unk24, 36);
OFFSET_ASSERT(fldMsgUpdateCtx_tag, flags, 2816);
OFFSET_ASSERT(fldMsgUpdateCtx_tag, unkb04, 2820);
OFFSET_ASSERT(fldMsgUpdateCtx_tag, result, 2840);
OFFSET_ASSERT(fldMsgUpdateCtx_tag, unkb1c, 2844);

struct fldSpdPlayerDataSize_tag
{
    u8 unk0[352];
    s32 dataSize;
};
SIZE_ASSERT(fldSpdPlayerDataSize_tag, 356);
OFFSET_ASSERT(fldSpdPlayerDataSize_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerDataSize_tag, dataSize, 352);

struct fldSpdPlayerData_tag
{
    u8 unk0[344];
    s64 pTable;
};
SIZE_ASSERT(fldSpdPlayerData_tag, 352);
OFFSET_ASSERT(fldSpdPlayerData_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerData_tag, pTable, 344);

struct fldSpdPlayerMessageStart_tag
{
    u8 unk0[32];
    s32 msgId;
    u8 unk24[2780];
    _B6733AC314D88DA0C444A622E59D68DE flags;
    u8 unkb04[20];
    s32 msgIdCache;
    u8 unkb1c[4];
};
SIZE_ASSERT(fldSpdPlayerMessageStart_tag, 2848);
OFFSET_ASSERT(fldSpdPlayerMessageStart_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerMessageStart_tag, msgId, 32);
OFFSET_ASSERT(fldSpdPlayerMessageStart_tag, unk24, 36);
OFFSET_ASSERT(fldSpdPlayerMessageStart_tag, flags, 2816);
OFFSET_ASSERT(fldSpdPlayerMessageStart_tag, unkb04, 2820);
OFFSET_ASSERT(fldSpdPlayerMessageStart_tag, msgIdCache, 2840);
OFFSET_ASSERT(fldSpdPlayerMessageStart_tag, unkb1c, 2844);

struct fldSpdPlayerMessage_tag
{
    u8 unk0[32];
    s32 msgId;
    u8 unk24[2804];
    s32 msgIdCache;
    u8 unkb1c[4];
};
SIZE_ASSERT(fldSpdPlayerMessage_tag, 2848);
OFFSET_ASSERT(fldSpdPlayerMessage_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerMessage_tag, msgId, 32);
OFFSET_ASSERT(fldSpdPlayerMessage_tag, unk24, 36);
OFFSET_ASSERT(fldSpdPlayerMessage_tag, msgIdCache, 2840);
OFFSET_ASSERT(fldSpdPlayerMessage_tag, unkb1c, 2844);

struct sub_E505C0_ret_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(sub_E505C0_ret_t, 24);
OFFSET_ASSERT(sub_E505C0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_E505C0_ret_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fldCrowdBillBoardSetWH(fldCrowdBillBoard_tag *a0, f32 width, f32 height);
u32 fldMsgCtxGetId(fldMsgCtx_tag *a0);
void fldSpdStartMessage(s64 a0, fldSpdPlayerMessageStart_tag *a1, u32 a2, u32 a3, u32 a4);
gfdTask_tag *fldMsgEnd(fldMsgEndCtx_tag *a0);
gfdTask_tag *fldMenuEnd(fldSpdPlayerFlag_tag *a0, char a1);
s64 fldSpdUpdateMessage(fldSpdPlayerMessage_tag *a0, u32 a1);
void fldMsgUpdate(fldMsgUpdateCtx_tag *ctx, char end, char closeMenu);
s64 fldMsgGetString(fldMsgStrCtx_tag *a0, u8 *a1, s64 a2);
sub_E505C0_ret_t *fldSpdGetData(fldSpdPlayerData_tag *a0);
s64 fldSpdGetDataSize(fldSpdPlayerDataSize_tag *a0);
#ifdef __cplusplus
}
#endif
