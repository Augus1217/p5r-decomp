#include "include_asm.h"
#include "app/system/font/mesMisc.h"
#include "app/system/font/itfMsg.h"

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
INCLUDE_ASM(mesMsgStatusReset);
#endif

#endif

INCLUDE_ASM(mesInitMessageGetId);
INCLUDE_ASM(mesGetMesTypeSetId);
INCLUDE_ASM(mesStartMessage);
INCLUDE_ASM(mesMiscStartMessage);
INCLUDE_ASM(mesMiscStartMessageByType);
INCLUDE_ASM(mesMiscStartSlotMessage);
INCLUDE_ASM(mesMiscStartMessageDefault);
INCLUDE_ASM(mesMiscStartSlotMessageWait);
INCLUDE_ASM(mesMiscStartMessageWait);
INCLUDE_ASM(mesMiscStartSlotMessageSelect);
INCLUDE_ASM(mesMiscCreateSlotRequest);
INCLUDE_ASM(mesMiscSetSlotValue);
INCLUDE_ASM(mesGetSelMessagePosSetId);
INCLUDE_ASM(mesGetLastSelMessagePosSetId);
INCLUDE_ASM(mesGetSelectMessageResult);
INCLUDE_ASM(mesMiscGetSlotValue);
INCLUDE_ASM(mesMiscRequestSelect);
INCLUDE_ASM(mesMiscRequestSelectState);
INCLUDE_ASM(mesMiscRequestSelectAndStart);
#ifdef NON_MATCHING
// 7/8 words differ
s32 mesStartSelMessage(s32 SelMsgNo)
{
    return mesSetMessageInvalid(&mesMiscWork.activeIndex, SelMsgNo);
}
#else
INCLUDE_ASM(mesStartSelMessage);
#endif

INCLUDE_ASM(mesSetMessageInvalid);
INCLUDE_ASM(mesEndMessageExSetId);
INCLUDE_ASM(mesEndMessageSetId);
INCLUDE_ASM(mesEndSelMessageSetId);
INCLUDE_ASM(mesDestroyMessage);
INCLUDE_ASM(mesDestroyMessageSetId);
INCLUDE_ASM(mesMiscGetMessageState);
INCLUDE_ASM(mesChkMessageSetId);
INCLUDE_ASM(mesChkSelMessage);
INCLUDE_ASM(mesMiscMessageUpdate);
INCLUDE_ASM(mesUpdateMessageEx);
INCLUDE_ASM(mesUpdateMessageExSetId);
INCLUDE_ASM(mesUpdateMessageSetId);
void mesSetMessageVar(s32 Index, char *pStr)
{
    itfMesMngSetVarImmediate(mesMiscWork.activeIndex, Index, pStr);
}

INCLUDE_ASM(mesSetMessageVarSetId);
INCLUDE_ASM(mesSetMessageSetVarSetId);
void mesSetSelCancell(void)
{
    mesMiscWork.cancelFlag = 1;
}

INCLUDE_ASM(mesSetSelDefKeySetID);
INCLUDE_ASM(mesMiscSetSelectNo);
INCLUDE_ASM(mesMiscIsSelectReady);
INCLUDE_ASM(mesMiscGetMessageId);
INCLUDE_ASM(mesMiscGetMsgNoByLabel);
INCLUDE_ASM(mesMiscProcGreeting);
INCLUDE_ASM(j_itfMsgGetTask);
#ifdef NON_MATCHING
// 1/2 words differ
s64 itfMsgSetFlagArg(s64 a1)
{
    return itfMsgSetFlag(a1 & 1);
}

#else
INCLUDE_ASM(itfMsgSetFlagArg);
#endif

INCLUDE_ASM(itfSetWorkState);
