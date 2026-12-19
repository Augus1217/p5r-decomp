#include "include_asm.h"
#include "app/system/font/mesMisc.h"
#include "app/system/font/itfMsg.h"

INCLUDE_ASM(mesMiscInit);
INCLUDE_ASM(mesMsgStatusReset);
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
INCLUDE_ASM(mesStartSelMessage);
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
INCLUDE_ASM(mesSetMessageVar);
INCLUDE_ASM(mesSetMessageVarSetId);
INCLUDE_ASM(mesSetMessageSetVarSetId);
INCLUDE_ASM(mesSetSelCancell);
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
