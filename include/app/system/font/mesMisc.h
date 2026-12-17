#pragma once

#include "types.h"
#include "forward.h"

struct mesMessageUpdateState_tag
{
    s32 msgId;
    u8 state;
    u8 isReady;
    u8 unk6[2];
    s32 selectArg;
    s32 selectValue;
    s32 selectNo;
    s32 phase;
    u8 unk18[132];
};
SIZE_ASSERT(mesMessageUpdateState_tag, 156);
OFFSET_ASSERT(mesMessageUpdateState_tag, msgId, 0);
OFFSET_ASSERT(mesMessageUpdateState_tag, state, 4);
OFFSET_ASSERT(mesMessageUpdateState_tag, isReady, 5);
OFFSET_ASSERT(mesMessageUpdateState_tag, unk6, 6);
OFFSET_ASSERT(mesMessageUpdateState_tag, selectArg, 8);
OFFSET_ASSERT(mesMessageUpdateState_tag, selectValue, 12);
OFFSET_ASSERT(mesMessageUpdateState_tag, selectNo, 16);
OFFSET_ASSERT(mesMessageUpdateState_tag, phase, 20);
OFFSET_ASSERT(mesMessageUpdateState_tag, unk18, 24);

struct mesMiscMessage_tag
{
    u8 managerId[4];
    s16 state;
    u8 unk6[2];
    s64 initA;
    s64 initB;
};
SIZE_ASSERT(mesMiscMessage_tag, 24);
OFFSET_ASSERT(mesMiscMessage_tag, managerId, 0);
OFFSET_ASSERT(mesMiscMessage_tag, state, 4);
OFFSET_ASSERT(mesMiscMessage_tag, unk6, 6);
OFFSET_ASSERT(mesMiscMessage_tag, initA, 8);
OFFSET_ASSERT(mesMiscMessage_tag, initB, 16);

struct mesMsgStatus_s
{
    s32 gMsgID;
    u8 gMsgFlag;
    u8 gMsgInvFlag;
    u8 unk6[2];
    s32 gSelMsgNo;
    u8 gSelMsgPos;
    u8 gLastSelMsgPos;
    u8 unke[2];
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
s64 mesMiscStartMessage(mesMiscMessage_tag *a0, u32 a1, s32 a2, char a3, char a4);
s64 mesMiscStartMessageByType(s64 a1, s64 a1_, s64 a3);
s64 mesMiscStartSlotMessage(s64 a1, s64 a1_, s64 a3);
s64 mesMiscStartMessageDefault(s64 a1, s64 a1_);
s64 mesMiscStartSlotMessageWait(s64 a1, s64 a1_, s64 a3);
s64 mesMiscStartMessageWait(s64 a1, s64 a1_, s64 a3);
s64 mesMiscStartSlotMessageSelect(s64 a1, s64 a1_, s64 a3);
void mesMiscCreateSlotRequest(s64 a1);
s64 mesMiscSetSlotValue(s64 slot, s64 value);
s32 mesGetSelMessagePosSetId(char Id);
s32 mesGetLastSelMessagePosSetId(char Id);
s32 mesGetSelectMessageResult(char Id);
s64 mesMiscGetSlotValue(s64 slot);
s32 mesMiscRequestSelect(u8 slot, s32 selectArg);
s32 mesMiscRequestSelectState(u8 slot, s32 selectArg);
s32 mesMiscRequestSelectAndStart(u8 slot, s32 selectArg);
s32 mesStartSelMessage(s32 SelMsgNo);
u32 *mesSetMessageInvalid(u32 *result, s32 a1);
s32 mesEndMessageExSetId(char Id, s32 ClsMode);
s32 mesEndMessageSetId(char Id);
s32 mesEndSelMessageSetId(char Id);
s32 mesDestroyMessage(void);
s32 mesDestroyMessageSetId(char Id);
s64 mesMiscGetMessageState(void);
s32 mesChkMessageSetId(char Id);
s64 mesChkSelMessage(s64 a1);
s64 mesMiscMessageUpdate(s64 arg);
s64 mesUpdateMessageEx(mesMessageUpdateState_tag *a0, u32 a1, s32 a2);
s64 mesUpdateMessageExSetId(s64 a1, s64 a1_);
s64 mesUpdateMessageSetId(s64 a1);
void mesSetMessageVar(s32 Index, char *pStr);
void mesSetMessageVarSetId(char Id, s32 Index, char *pStr);
void mesSetMessageSetVarSetId(char Id, s32 Index, s32 num, s32 type);
void mesSetSelCancell(void);
s64 mesSetSelDefKeySetID(s64 a1, s64 a1_, s64 a3);
void mesMiscSetSelectNo(u8 slot, s32 a1);
s32 mesMiscIsSelectReady(u8 slot);
s64 mesMiscGetMessageId(s64 a1);
s32 mesMiscGetMsgNoByLabel(u8 slot, const char *label);
s64 mesMiscProcGreeting(s64 slot);
s64 j_itfMsgGetTask(void);
s64 itfMsgSetFlagArg(s64 a1);
void itfSetWorkState(void);
#ifdef __cplusplus
}
#endif
