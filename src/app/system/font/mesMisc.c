#include "include_asm.h"
#include "app/system/font/mesMisc.h"
#include "app/system/font/itfMsg.h"
#include "app/system/font/msgClipper.h"
#include "app/shared/shdPersona.h"
#include "app/system/font/itfMesManager.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(mesMiscInit);
#ifdef NON_MATCHING
// 4/8 words differ
void mesMsgStatusReset(mesMsgStatus_s *pStatus)
{
    if (pStatus != NULL)
    {
        pStatus[1].gMsgID = 1;
        pStatus[1].gMsgFlag = 1;
        pStatus[1].gMsgInvFlag = 0;
        pStatus[1].unk6[0] = 0;
        pStatus[1].unk6[1] = 0;
        pStatus->gSelMsgNo = -1;
        pStatus->gSelMsgPos = 1;
        pStatus->gLastSelMsgPos = 0;
        pStatus->unke[0] = 0;
        pStatus->unke[1] = 0;
        pStatus->gMsgFlag = 0;
        pStatus->gMsgInvFlag = 0;
        pStatus->gMsgID = -1;
    }
}

#else
#ifdef NON_MATCHING
// 7/7 words differ
void mesMsgStatusReset(mesMsgStatus_s *pStatus)
{
    if (pStatus != NULL)
    {
        pStatus->gMsgFlag = 0;
        pStatus->gMsgInvFlag = 0;
        pStatus->gMsgID = -1;
        pStatus->gSelMsgNo = -1;
        pStatus->gSelMsgPos = 1;
        pStatus->gLastSelMsgPos = 0;
        pStatus->unke[0] = 0;
        pStatus->unke[1] = 0;
        pStatus[1].gMsgID = 1;
        pStatus[1].gMsgFlag = 1;
        pStatus[1].gMsgInvFlag = 0;
        pStatus[1].unk6[0] = 0;
        pStatus[1].unk6[1] = 0;
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void mesMsgStatusReset(mesMsgStatus_s *pStatus)
{
    if (pStatus != NULL)
    {
        pStatus[0].gMsgFlag = 0;
        pStatus[0].gMsgInvFlag = 0;
        pStatus[0].gMsgID = -1;
        pStatus[0].gSelMsgNo = -1;
        pStatus[0].gSelMsgPos = 1;
        pStatus[0].gLastSelMsgPos = 0;
        pStatus[0].unke[0] = 0;
        pStatus[0].unke[1] = 0;
        pStatus[1].gMsgID = 1;
        pStatus[1].gMsgFlag = 1;
        pStatus[1].gMsgInvFlag = 0;
        pStatus[1].unk6[0] = 0;
        pStatus[1].unk6[1] = 0;
    }
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
void mesMsgStatusReset(mesMsgStatus_s *pStatus)
{
    if (pStatus != NULL)
    {
        pStatus->gMsgFlag = 0;
        pStatus->gMsgInvFlag = 0;
        pStatus->gMsgID = -1;
        pStatus->gSelMsgNo = -1;
        pStatus->gSelMsgPos = 1;
        pStatus->gLastSelMsgPos = 0;
        pStatus->unke[0] = 0;
        pStatus->unke[1] = 0;
        pStatus[1].gMsgID = 1;
        pStatus[1].gMsgFlag = 1;
        pStatus[1].gMsgInvFlag = 0;
        pStatus[1].unk6[0] = 0;
        pStatus[1].unk6[1] = 0;
    }
}
#else
INCLUDE_ASM(mesMsgStatusReset);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 29/84 words differ
char mesInitMessageGetId(void *pData)
{
    u32 slot;
    if (mesMiscWork.pSetInfo[0] == NULL)
    {
        slot = 0;
    }
    else if (mesMiscWork.pSetInfo[1] == NULL)
    {
        slot = 1;
    }
    else if (mesMiscWork.pSetInfo[2] == NULL)
    {
        slot = 2;
    }
    else if (mesMiscWork.pSetInfo[3] == NULL)
    {
        slot = 3;
    }
    else if (mesMiscWork.pSetInfo[4] == NULL)
    {
        slot = 4;
    }
    else if (mesMiscWork.pSetInfo[5] == NULL)
    {
        slot = 5;
    }
    else if (mesMiscWork.pSetInfo[6] == NULL)
    {
        slot = 6;
    }
    else if (mesMiscWork.pSetInfo[7] == NULL)
    {
        slot = 7;
    }
    else
    {
        return -1;
    }
    mesMessageSetInfo *pInfo = (mesMessageSetInfo *)gfdMemCalloc(1, 24);
    mesMiscWork.pSetInfo[slot] = pInfo;
    if (pInfo != NULL)
    {
        pInfo->count = 0;
        pInfo->mask = 0x1FFFFFFFFLL;
        pInfo->altMask = 0x100000001LL;
        pInfo->id = -1;
    }
    mesMiscWork.selectNo[slot] = -1;
    mesMiscWork.selectState[slot] = -1;
    if (pInfo == NULL)
    {
        return -1;
    }
    mesMiscWork.pSetInfo[slot]->id = itfMesMngInitialize((itfMesManager *)pData);
    itfMesManagerBeginWindow(mesMiscWork.pSetInfo[slot]->id, 0);
    return slot;
}
#else
INCLUDE_ASM(mesInitMessageGetId);
#endif

INCLUDE_ASM(mesGetMesTypeSetId);
s32 mesStartMessage(s32 MsgNo)
{
    mesMsgStatus_s *pStatus = (mesMsgStatus_s *)&mesMiscWork.activeIndex;
    if ((pStatus->gMsgID | MsgNo) < 0)
    {
        return 0;
    }
    itfMesManagerBeginWindow(pStatus->gMsgID, 0);
    itfMesMngMarkBitStat(pStatus->gMsgID, 0x200000);
    if (!itfMesMngRequestMessage(pStatus->gMsgID, MsgNo, 0))
    {
        return 0;
    }
    itfMesMngSetSelPhase(pStatus->gMsgID, -1);
    pStatus->gMsgFlag = 1;
    pStatus->gMsgInvFlag = 0;
    pStatus->gSelMsgNo = -1;
    pStatus->gSelMsgPos = 1;
    pStatus->gLastSelMsgPos = 0;
    pStatus->unke[0] = 0;
    pStatus->unke[1] = 0;
    pStatus[1].gMsgID = 1;
    pStatus[1].gMsgFlag = 1;
    pStatus[1].gMsgInvFlag = 0;
    pStatus[1].unk6[0] = 0;
    pStatus[1].unk6[1] = 0;
    return 1;
}

INCLUDE_ASM(mesMiscStartMessage);
INCLUDE_ASM(mesMiscStartMessageByType);
INCLUDE_ASM(mesMiscStartSlotMessage);
INCLUDE_ASM(mesMiscStartMessageDefault);
INCLUDE_ASM(mesMiscStartSlotMessageWait);
INCLUDE_ASM(mesMiscStartMessageWait);
INCLUDE_ASM(mesMiscStartSlotMessageSelect);
INCLUDE_ASM(mesMiscCreateSlotRequest);
void mesMiscSetSlotValue(u8 slot, char value)
{
    if (slot > 7)
    {
        return;
    }
    mesMessageUpdateState *pState = (mesMessageUpdateState *)mesMiscWork.pSetInfo[slot];
    if (pState != NULL && pState->msgId >= 0)
    {
        pState->selectValue = (s8)value;
    }
}

s32 mesGetSelMessagePosSetId(char Id)
{
    if ((u8)Id > 7)
    {
        return -1;
    }
    mesMessageSetInfo *pInfo = mesMiscWork.pSetInfo[(u8)Id];
    if (pInfo == NULL || pInfo->id < 0)
    {
        return -1;
    }
    return itfMesMngGetSelectNo(pInfo->id);
}

s32 mesGetLastSelMessagePosSetId(char Id)
{
    if ((u8)Id <= 7)
    {
        mesMessageSetInfo *pInfo = mesMiscWork.pSetInfo[(u8)Id];
        if (pInfo != NULL)
        {
            return pInfo->altMask;
        }
    }
    return -1;
}

s32 mesGetSelectMessageResult(char Id)
{
    if ((u8)Id > 7)
    {
        return -1;
    }
    return mesMiscWork.selectNo[(u8)Id];
}

s32 mesMiscGetSlotValue(char slot)
{
    if ((u8)slot > 7)
    {
        return -1;
    }
    return mesMiscWork.selectState[(u8)slot];
}


s32 mesMiscRequestSelect(u8 slot, s32 selectArg)
{
    if (slot > 7)
    {
        return 0;
    }
    mesMessageUpdateState *pState = (mesMessageUpdateState *)mesMiscWork.pSetInfo[slot];
    if (pState == NULL)
    {
        return 0;
    }
    if ((pState->msgId | selectArg) < 0)
    {
        return 0;
    }
    pState->selectArg = selectArg;
    pState->selectNo = itfMesMngGetSelectNo(pState->msgId);
    if (pState->msgId < 0)
    {
        pState->phase = -1;
    }
    else
    {
        pState->phase = itfMesManagerGetSelectState(pState->msgId);
    }
    mesMiscWork.cancelFlag = 0;
    return 1;
}

s32 mesMiscRequestSelectState(u8 slot, s32 selectArg)
{
    if (slot > 7)
    {
        return 0;
    }
    mesMessageUpdateState *pState = (mesMessageUpdateState *)mesMiscWork.pSetInfo[slot];
    if (pState == NULL)
    {
        return 0;
    }
    if (pState->msgId < 0)
    {
        return 0;
    }
    pState->state = 2;
    pState->selectArg = selectArg;
    pState->selectNo = itfMesMngGetSelectNo(pState->msgId);
    if (pState->msgId < 0)
    {
        pState->phase = -1;
    }
    else
    {
        pState->phase = itfMesManagerGetSelectState(pState->msgId);
    }
    mesMiscWork.cancelFlag = 0;
    return 1;
}

#ifdef NON_MATCHING
// 44/52 words differ
s32 mesMiscRequestSelectAndStart(u8 slot, s32 selectArg)
{
    if (slot > 7)
    {
        return 0;
    }
    mesMessageUpdateState *pState = (mesMessageUpdateState *)mesMiscWork.pSetInfo[slot];
    if (pState == NULL)
    {
        return 0;
    }
    s32 msgId = pState->msgId;
    if (msgId < 0)
    {
        return 0;
    }
    pState->state = 2;
    pState->selectArg = selectArg;
    pState->selectNo = itfMesMngGetSelectNo(msgId);
    s32 phase = -1;
    if (pState->msgId >= 0)
    {
        phase = itfMesManagerGetSelectState(pState->msgId);
    }
    pState->phase = phase;
    mesMiscWork.cancelFlag = 0;
    itfMesMngSetSelect(pState->msgId, pState->selectValue);
    itfMesMngRequestSelect(pState->msgId, pState->selectArg);
    pState->selectArg = -1;
    mesMiscWork.selectNo[slot] = 0;
    mesMiscWork.selectState[slot] = 0;
    return 1;
}
#else
INCLUDE_ASM(mesMiscRequestSelectAndStart);
#endif

s32 mesStartSelMessage(s32 SelMsgNo)
{
    return mesSetMessageInvalid(&mesMiscWork.activeIndex, SelMsgNo);
}


#ifdef NON_MATCHING
// 43/64 words differ
s32 mesSetMessageInvalid(mesMessageSetInfo *pInfo, s32 mode)
{
    if (pInfo == NULL)
    {
        return 0;
    }
    mesMessageUpdateState *pState = (mesMessageUpdateState *)pInfo;
    if (pState->msgId < 0)
    {
        return 0;
    }
    itfMesMngSetPhase(pState->msgId, 0);
    if (mode == 1)
    {
        itfMesMngMsgWndCls(pState->msgId);
        itfMesManagerFlagUpdate(pState->msgId, 1);
        itfMesMngMarkBitStat(pState->msgId, 0x800000);
        itfMesMngMarkBitStat(pState->msgId, 0x100000);
        pState->isReady = mode;
    }
    else if (mode == 0)
    {
        itfMesManagerFlagUpdate(pState->msgId, 0);
        itfMesMngClearBitStat(pState->msgId, 0x800000);
        itfMesMngClearBitStat(pState->msgId, 0x100000);
        pState->isReady = 0;
        itfMesMngSetPhase(pState->msgId, 1);
        pState->state = 1;
    }
    pState->state = 0;
    return 1;
}
#else
INCLUDE_ASM(mesSetMessageInvalid);
#endif

#ifdef NON_MATCHING
// 2/12 words differ
s32 mesEndMessageExSetId(char Id, s32 ClsMode)
{
    if ((u8)Id > 7)
    {
        return mesSetMessageInvalid(NULL, ClsMode);
    }
    return mesSetMessageInvalid(mesMiscWork.pSetInfo[(u8)Id], ClsMode);
}
#else
INCLUDE_ASM(mesEndMessageExSetId);
#endif

s32 mesEndMessageSetId(char Id)
{
    if ((u8)Id > 7)
    {
        return 0;
    }
    mesMessageUpdateState *pState = (mesMessageUpdateState *)mesMiscWork.pSetInfo[(u8)Id];
    if (pState == NULL || pState->msgId < 0)
    {
        return 0;
    }
    itfMesMngSetPhase(pState->msgId, 0);
    itfMesMngMsgWndCls(pState->msgId);
    itfMesManagerFlagUpdate((u32)pState->msgId, 1);
    itfMesMngMarkBitStat(pState->msgId, 0x800000);
    itfMesMngMarkBitStat(pState->msgId, 0x100000);
    *(s16 *)&pState->state = 256;
    return 1;
}

#ifdef NON_MATCHING
// 35/44 words differ
s32 mesEndSelMessageSetId(char Id)
{
    u8 slot = Id;
    if (slot > 7)
    {
        return 0;
    }
    mesMessageUpdateState *pState = (mesMessageUpdateState *)mesMiscWork.pSetInfo[slot];
    if (pState == NULL || pState->msgId < 0)
    {
        return 0;
    }
    itfMesMngRequestSelectRelease(pState->msgId);
    mesMessageUpdateState *pSel = (mesMessageUpdateState *)mesMiscWork.pSetInfo[slot];
    if (pSel != NULL)
    {
        itfMesMngClearBitStat(pSel->msgId, 0x800000);
        itfMesMngClearBitStat(pSel->msgId, 0x100000);
        pSel->isReady = 0;
        itfMesMngSetPhase(pSel->msgId, 1);
        pSel->state = 1;
    }
    pState->state = 0;
    return 1;
}

#else
INCLUDE_ASM(mesEndSelMessageSetId);
#endif

s32 mesDestroyMessage(void)
{
    if ((s32)mesMiscWork.activeIndex >= 0)
    {
        itfMesMngRelease(mesMiscWork.activeIndex);
        mesMiscWork.statusState = 0;
        mesMiscWork.statusEnabled = 0;
        mesMiscWork.activeIndex = -1;
    }
    return 1;
}

#ifdef NON_MATCHING
// 23/32 words differ
s32 mesDestroyMessageSetId(char Id)
{
    u8 slot = Id;
    if (slot > 7)
    {
        return 0;
    }
    s32 result = 0;
    mesMessageUpdateState *pState = (mesMessageUpdateState *)mesMiscWork.pSetInfo[slot];
    if (pState != NULL)
    {
        if (pState->msgId >= 0)
        {
            itfMesMngRelease(pState->msgId);
            pState->msgId = -1;
            *(s16 *)&pState->state = 0;
        }
        result = 1;
    }
    mesMessageSetInfo **ppSlot = &mesMiscWork.pSetInfo[slot];
    gfdMemFree(*ppSlot);
    *ppSlot = NULL;
    return result;
}

#else
INCLUDE_ASM(mesDestroyMessageSetId);
#endif

#ifdef NON_MATCHING
// 5/16 words differ
s32 mesMiscGetMessageState(void)
{
    if ((s32)mesMiscWork.activeIndex < 0)
    {
        return 0;
    }
    s32 state = (s8)mesMiscWork.statusState;
    if (state == 2 && mesMiscWork.statusEnabled != 0)
    {
        state = 0;
    }
    return state;
}

#else
INCLUDE_ASM(mesMiscGetMessageState);
#endif

#ifdef NON_MATCHING
// 11/20 words differ
s32 mesChkMessageSetId(char Id)
{
    if ((u8)Id > 7)
    {
        return 0;
    }
    mesMessageUpdateState *pState = (mesMessageUpdateState *)mesMiscWork.pSetInfo[(u8)Id];
    if (pState == NULL || pState->msgId < 0)
    {
        return 0;
    }
    u8 isReady = pState->isReady;
    s32 state = (s8)pState->state;
    return (state != 2 || isReady == 0) ? state : 0;
}

#else
INCLUDE_ASM(mesChkMessageSetId);
#endif

INCLUDE_ASM(mesChkSelMessage);
INCLUDE_ASM(mesMiscMessageUpdate);
INCLUDE_ASM(mesUpdateMessageEx);
INCLUDE_ASM(mesUpdateMessageExSetId);
INCLUDE_ASM(mesUpdateMessageSetId);
void mesSetMessageVar(s32 Index, char *pStr)
{
    itfMesMngSetVarImmediate(mesMiscWork.activeIndex, Index, pStr);
}

void mesSetMessageVarSetId(char Id, s32 Index, char *pStr)
{
    if ((u8)Id <= 7)
    {
        mesMessageSetInfo *pInfo = mesMiscWork.pSetInfo[(u8)Id];
        if (pInfo != NULL)
        {
            itfMesMngSetVarImmediate(pInfo->id, Index, pStr);
        }
    }
}

void mesSetMessageSetVarSetId(char Id, s32 Index, s32 num, s32 type)
{
    if ((u8)Id <= 7)
    {
        mesMessageSetInfo *pInfo = mesMiscWork.pSetInfo[(u8)Id];
        if (pInfo != NULL)
        {
            itfMesMngSetVar(pInfo->id, Index, num, type);
        }
    }
}

void mesSetSelCancell(void)
{
    mesMiscWork.cancelFlag = 1;
}

INCLUDE_ASM(mesSetSelDefKeySetID);
void mesMiscSetSelectNo(u8 slot, s32 selectNo)
{
    if (slot <= 7)
    {
        mesMessageSetInfo *pInfo = mesMiscWork.pSetInfo[slot];
        if (pInfo != NULL)
        {
            itfMesManagerSetSelectNo(pInfo->id, selectNo);
        }
    }
}

s32 mesMiscIsSelectReady(u8 slot)
{
    if (slot <= 7)
    {
        mesMessageSetInfo *pInfo = mesMiscWork.pSetInfo[slot];
        if (pInfo != NULL)
        {
            return itfMesManagerIsSelectReady(pInfo->id);
        }
    }
    return 0;
}

s32 mesMiscGetMessageId(char Id)
{
    if ((u8)Id > 7)
    {
        return -1;
    }
    mesMessageSetInfo *pInfo = mesMiscWork.pSetInfo[(u8)Id];
    if (pInfo == NULL)
    {
        return -1;
    }
    return pInfo->id;
}

s32 mesMiscGetMsgNoByLabel(u8 slot, const char *label)
{
    if (slot <= 7)
    {
        mesMessageSetInfo *pInfo = mesMiscWork.pSetInfo[slot];
        if (pInfo != NULL)
        {
            return itfMesMngGetMsgNoByLabel(pInfo->id, label);
        }
    }
    return -1;
}

INCLUDE_ASM(mesMiscProcGreeting);
INCLUDE_ASM(j_itfMsgGetTask);
#ifdef NON_MATCHING
// 1/2 words differ
s64 itfMsgSetFlagArg(s64 bClear)
{
    return itfMsgSetFlag(bClear & 1);
}

#else
INCLUDE_ASM(itfMsgSetFlagArg);
#endif

void itfSetWorkState(void)
{
    *(s32 *)pGlobalWork->workData = 4;
}
