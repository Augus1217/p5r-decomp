#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct mesMessageSetInfo_tag
{
    s32 id; ///< 0x0
    s16 count; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s64 mask; ///< 0x8
    s64 altMask; ///< 0x10
} mesMessageSetInfo;
SIZE_ASSERT(mesMessageSetInfo, 24);
OFFSET_ASSERT(mesMessageSetInfo, id, 0);
OFFSET_ASSERT(mesMessageSetInfo, count, 4);
OFFSET_ASSERT(mesMessageSetInfo, unk6, 6);
OFFSET_ASSERT(mesMessageSetInfo, mask, 8);
OFFSET_ASSERT(mesMessageSetInfo, altMask, 16);

/// Size 0x9C.
typedef struct mesMessageUpdateState_tag
{
    s32 msgId; ///< 0x0
    u8 state; ///< 0x4
    u8 isReady; ///< 0x5
    u8 unk6[2]; ///< 0x6
    s32 selectArg; ///< 0x8
    s32 selectValue; ///< 0xC
    s32 selectNo; ///< 0x10
    s32 phase; ///< 0x14
    u8 unk18[132]; ///< 0x18
} mesMessageUpdateState;
SIZE_ASSERT(mesMessageUpdateState, 156);
OFFSET_ASSERT(mesMessageUpdateState, msgId, 0);
OFFSET_ASSERT(mesMessageUpdateState, state, 4);
OFFSET_ASSERT(mesMessageUpdateState, isReady, 5);
OFFSET_ASSERT(mesMessageUpdateState, unk6, 6);
OFFSET_ASSERT(mesMessageUpdateState, selectArg, 8);
OFFSET_ASSERT(mesMessageUpdateState, selectValue, 12);
OFFSET_ASSERT(mesMessageUpdateState, selectNo, 16);
OFFSET_ASSERT(mesMessageUpdateState, phase, 20);
OFFSET_ASSERT(mesMessageUpdateState, unk18, 24);

/// Size 0x18.
typedef struct mesMiscMessage_tag
{
    u8 managerId[4]; ///< 0x0
    s16 state; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s64 initA; ///< 0x8
    s64 initB; ///< 0x10
} mesMiscMessage;
SIZE_ASSERT(mesMiscMessage, 24);
OFFSET_ASSERT(mesMiscMessage, managerId, 0);
OFFSET_ASSERT(mesMiscMessage, state, 4);
OFFSET_ASSERT(mesMiscMessage, unk6, 6);
OFFSET_ASSERT(mesMiscMessage, initA, 8);
OFFSET_ASSERT(mesMiscMessage, initB, 16);

/// Size 0xA0.
typedef struct mesMiscWork_tag
{
    u8 cancelFlag; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u32 activeIndex; ///< 0x4
    u8 statusState; ///< 0x8
    u8 statusEnabled; ///< 0x9
    u8 unkba[10]; ///< 0xA
    s32 limitMin; ///< 0x14
    s32 limitMax; ///< 0x18
    s32 selectNo[8]; ///< 0x1C
    s32 selectState[8]; ///< 0x3C
    u8 unk5c[4]; ///< 0x5C
    mesMessageSetInfo *pSetInfo[8]; ///< 0x60
} mesMiscWork_t;
SIZE_ASSERT(mesMiscWork_t, 160);
OFFSET_ASSERT(mesMiscWork_t, cancelFlag, 0);
OFFSET_ASSERT(mesMiscWork_t, unk1, 1);
OFFSET_ASSERT(mesMiscWork_t, activeIndex, 4);
OFFSET_ASSERT(mesMiscWork_t, statusState, 8);
OFFSET_ASSERT(mesMiscWork_t, statusEnabled, 9);
OFFSET_ASSERT(mesMiscWork_t, unkba, 10);
OFFSET_ASSERT(mesMiscWork_t, limitMin, 20);
OFFSET_ASSERT(mesMiscWork_t, limitMax, 24);
OFFSET_ASSERT(mesMiscWork_t, selectNo, 28);
OFFSET_ASSERT(mesMiscWork_t, selectState, 60);
OFFSET_ASSERT(mesMiscWork_t, unk5c, 92);
OFFSET_ASSERT(mesMiscWork_t, pSetInfo, 96);

/// Size 0x10.
struct mesMsgStatus_s
{
    s32 gMsgID; ///< 0x0
    u8 gMsgFlag; ///< 0x4
    u8 gMsgInvFlag; ///< 0x5
    u8 unk6[2]; ///< 0x6
    s32 gSelMsgNo; ///< 0x8
    u8 gSelMsgPos; ///< 0xC
    u8 gLastSelMsgPos; ///< 0xD
    u8 unke[2]; ///< 0xE
};
SIZE_ASSERT(mesMsgStatus_s, 16);
OFFSET_ASSERT(mesMsgStatus_s, gMsgID, 0);
OFFSET_ASSERT(mesMsgStatus_s, gMsgFlag, 4);
OFFSET_ASSERT(mesMsgStatus_s, gMsgInvFlag, 5);
OFFSET_ASSERT(mesMsgStatus_s, unk6, 6);
OFFSET_ASSERT(mesMsgStatus_s, gSelMsgNo, 8);
OFFSET_ASSERT(mesMsgStatus_s, gSelMsgPos, 12);
OFFSET_ASSERT(mesMsgStatus_s, gLastSelMsgPos, 13);
OFFSET_ASSERT(mesMsgStatus_s, unke, 14);

#ifdef __cplusplus
extern "C" {
#endif
void mesMiscInit(void);
void mesMsgStatusReset(mesMsgStatus_s *pStatus);
char mesInitMessageGetId(void *pData);
s32 mesGetMesTypeSetId(char Id, s32 MsgNo);
s32 mesStartMessage(s32 MsgNo);
s64 mesMiscStartMessage(mesMiscMessage *a0, u32 a1, s32 a2, char a3, char a4);
s64 mesMiscStartMessageByType(s32 id, s32 a1, s32 type);
s64 mesMiscStartSlotMessage(s64 a1, s64 a2, s64 a3);
s64 mesMiscStartMessageDefault(s64 a1, s64 a2);
s32 mesMiscStartSlotMessageWait(s64 a1, s64 a2, s64 a3);
s64 mesMiscStartMessageWait(s64 a1, s64 a2, s64 a3);
s32 mesMiscStartSlotMessageSelect(s64 a1, s64 a2, s64 a3);
void mesMiscCreateSlotRequest(s64 a1);
void mesMiscSetSlotValue(u8 slot, char value);
s32 mesGetSelMessagePosSetId(char Id);
s32 mesGetLastSelMessagePosSetId(char Id);
s32 mesGetSelectMessageResult(char Id);
s32 mesMiscGetSlotValue(char Id);
s32 mesMiscRequestSelect(u8 slot, s32 selectArg);
s32 mesMiscRequestSelectState(u8 slot, s32 selectArg);
s32 mesMiscRequestSelectAndStart(u8 slot, s32 selectArg);
s32 mesStartSelMessage(s32 SelMsgNo);
s32 mesSetMessageInvalid(mesMessageSetInfo *pInfo, s32 mode);
s32 mesEndMessageExSetId(char Id, s32 ClsMode);
s32 mesEndMessageSetId(char Id);
s32 mesEndSelMessageSetId(char Id);
s32 mesDestroyMessage(void);
s32 mesDestroyMessageSetId(char Id);
s32 mesMiscGetMessageState(void);
s32 mesChkMessageSetId(char Id);
s32 mesChkSelMessage(s64 a1);
s64 mesMiscMessageUpdate(s64 arg);
s64 mesUpdateMessageEx(mesMessageUpdateState *a0, u32 a1, s32 a2);
s64 mesUpdateMessageExSetId(s32 id, s32 mode);
s64 mesUpdateMessageSetId(s64 a1);
void mesSetMessageVar(s32 Index, char *pStr);
void mesSetMessageVarSetId(char Id, s32 Index, char *pStr);
void mesSetMessageSetVarSetId(char Id, s32 Index, s32 num, s32 type);
void mesSetSelCancell(void);
s64 mesSetSelDefKeySetID(u32 id, s32 a1, u32 a3);
void mesMiscSetSelectNo(u8 slot, s32 selectNo);
s32 mesMiscIsSelectReady(u8 slot);
s32 mesMiscGetMessageId(char Id);
s32 mesMiscGetMsgNoByLabel(u8 slot, const char *label);
s64 mesMiscProcGreeting(u32 slot);
s64 j_itfMsgGetTask(void);
s64 itfMsgSetFlagArg(s64 bClear);
void itfSetWorkState(void);
extern mesMiscWork_t mesMiscWork HIDDEN;
#ifdef __cplusplus
}
#endif
