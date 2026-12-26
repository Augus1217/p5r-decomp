#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x60.
typedef struct fldCrowdBillBoard_tag
{
    u8 unk0[84]; ///< 0x0
    f32 width; ///< 0x54
    f32 height; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} fldCrowdBillBoard;
SIZE_ASSERT(fldCrowdBillBoard, 96);
OFFSET_ASSERT(fldCrowdBillBoard, unk0, 0);
OFFSET_ASSERT(fldCrowdBillBoard, width, 84);
OFFSET_ASSERT(fldCrowdBillBoard, height, 88);
OFFSET_ASSERT(fldCrowdBillBoard, unk5c, 92);

/// Size 0x24.
typedef struct fldMsgCtx_tag
{
    u8 unk0[32]; ///< 0x0
    s32 kind; ///< 0x20
} fldMsgCtx;
SIZE_ASSERT(fldMsgCtx, 36);
OFFSET_ASSERT(fldMsgCtx, unk0, 0);
OFFSET_ASSERT(fldMsgCtx, kind, 32);

/// Size 0xB08.
typedef struct fldMsgEndCtx_tag
{
    u8 unk0[32]; ///< 0x0
    s32 messageId; ///< 0x20
    u8 unk24[2780]; ///< 0x24
    s32 flags; ///< 0xB00
    u8 unkb04[4]; ///< 0xB04
} fldMsgEndCtx;
SIZE_ASSERT(fldMsgEndCtx, 2824);
OFFSET_ASSERT(fldMsgEndCtx, unk0, 0);
OFFSET_ASSERT(fldMsgEndCtx, messageId, 32);
OFFSET_ASSERT(fldMsgEndCtx, unk24, 36);
OFFSET_ASSERT(fldMsgEndCtx, flags, 2816);
OFFSET_ASSERT(fldMsgEndCtx, unkb04, 2820);

/// Size 0x20.
typedef struct fldMsgStrCtx_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pMsgManager; ///< 0x18
} fldMsgStrCtx;
SIZE_ASSERT(fldMsgStrCtx, 32);
OFFSET_ASSERT(fldMsgStrCtx, unk0, 0);
OFFSET_ASSERT(fldMsgStrCtx, pMsgManager, 24);

/// Size 0xB20.
typedef struct fldMsgUpdateCtx_tag
{
    u8 unk0[32]; ///< 0x0
    s32 msgId; ///< 0x20
    u8 unk24[2780]; ///< 0x24
    s32 flags; ///< 0xB00
    u8 unkb04[20]; ///< 0xB04
    s32 result; ///< 0xB18
    u8 unkb1c[4]; ///< 0xB1C
} fldMsgUpdateCtx;
SIZE_ASSERT(fldMsgUpdateCtx, 2848);
OFFSET_ASSERT(fldMsgUpdateCtx, unk0, 0);
OFFSET_ASSERT(fldMsgUpdateCtx, msgId, 32);
OFFSET_ASSERT(fldMsgUpdateCtx, unk24, 36);
OFFSET_ASSERT(fldMsgUpdateCtx, flags, 2816);
OFFSET_ASSERT(fldMsgUpdateCtx, unkb04, 2820);
OFFSET_ASSERT(fldMsgUpdateCtx, result, 2840);
OFFSET_ASSERT(fldMsgUpdateCtx, unkb1c, 2844);

/// Size 0x164.
typedef struct fldSpdPlayerDataSize_tag
{
    u8 unk0[352]; ///< 0x0
    s32 dataSize; ///< 0x160
} fldSpdPlayerDataSize;
SIZE_ASSERT(fldSpdPlayerDataSize, 356);
OFFSET_ASSERT(fldSpdPlayerDataSize, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerDataSize, dataSize, 352);

/// Size 0x160.
typedef struct fldSpdPlayerData_tag
{
    u8 unk0[344]; ///< 0x0
    s64 pTable; ///< 0x158
} fldSpdPlayerData;
SIZE_ASSERT(fldSpdPlayerData, 352);
OFFSET_ASSERT(fldSpdPlayerData, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerData, pTable, 344);

/// Size 0xB20.
typedef struct fldSpdPlayerMessageStart_tag
{
    u8 unk0[32]; ///< 0x0
    s32 msgId; ///< 0x20
    u8 unk24[2780]; ///< 0x24
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0xB00
    u8 unkb04[20]; ///< 0xB04
    s32 msgIdCache; ///< 0xB18
    u8 unkb1c[4]; ///< 0xB1C
} fldSpdPlayerMessageStart;
SIZE_ASSERT(fldSpdPlayerMessageStart, 2848);
OFFSET_ASSERT(fldSpdPlayerMessageStart, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerMessageStart, msgId, 32);
OFFSET_ASSERT(fldSpdPlayerMessageStart, unk24, 36);
OFFSET_ASSERT(fldSpdPlayerMessageStart, flags, 2816);
OFFSET_ASSERT(fldSpdPlayerMessageStart, unkb04, 2820);
OFFSET_ASSERT(fldSpdPlayerMessageStart, msgIdCache, 2840);
OFFSET_ASSERT(fldSpdPlayerMessageStart, unkb1c, 2844);

/// Size 0xB20.
typedef struct fldSpdPlayerMessage_tag
{
    u8 unk0[32]; ///< 0x0
    s32 msgId; ///< 0x20
    u8 unk24[2804]; ///< 0x24
    s32 msgIdCache; ///< 0xB18
    u8 unkb1c[4]; ///< 0xB1C
} fldSpdPlayerMessage;
SIZE_ASSERT(fldSpdPlayerMessage, 2848);
OFFSET_ASSERT(fldSpdPlayerMessage, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerMessage, msgId, 32);
OFFSET_ASSERT(fldSpdPlayerMessage, unk24, 36);
OFFSET_ASSERT(fldSpdPlayerMessage, msgIdCache, 2840);
OFFSET_ASSERT(fldSpdPlayerMessage, unkb1c, 2844);

/// Size 0x18.
struct sub_E505C0_ret_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(sub_E505C0_ret_t, 24);
OFFSET_ASSERT(sub_E505C0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_E505C0_ret_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fldCrowdBillBoardSetWH(fldCrowdBillBoard *pBillBoard, f32 width, f32 height);
u32 fldMsgCtxGetId(fldMsgCtx *a0);
void fldSpdStartMessage(s64 a0, fldSpdPlayerMessageStart *a1, u32 a2, u32 a3, u32 a4);
gfdTask *fldMsgEnd(fldMsgEndCtx *pCtx);
gfdTask *fldMenuEnd(fldSpdPlayerFlag *pPlayer, bool bClose);
s32 fldSpdUpdateMessage(fldSpdPlayerMessage *pPlayer, u32 mode);
void fldMsgUpdate(fldMsgUpdateCtx *ctx, bool end, bool closeMenu);
s64 fldMsgGetString(fldMsgStrCtx *a0, u8 *a1, s64 a2);
sub_E505C0_ret_t *fldSpdGetData(fldSpdPlayerData *pPlayer);
s32 fldSpdGetDataSize(fldSpdPlayerDataSize *pPlayer);
extern s32 fldSpdMessageTypeTable[3] HIDDEN;
#ifdef __cplusplus
}
#endif
