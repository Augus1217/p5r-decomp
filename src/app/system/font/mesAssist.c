#include "include_asm.h"
#include "app/system/font/mesAssist.h"
#include "app/system/font/itfMsgProcWindow.h"
#include "app/system/shared/shdList.h"

INCLUDE_ASM(mesAssistProcessStart);
INCLUDE_ASM(mesAssistMessageCalc);
void *mesAssistGetSpriteWork(s32 slotId)
{
    mesAssist_F11130_ret_t *pSlot = mesAssistFindSlot((mesAssistList_t *)mesAssistList, slotId);

    if (pSlot)
    {
        if (pSlot->flags & 2)
        {
            return ((iitem_s *)pSlot)->pWork;
        }
        return NULL;
    }
    return pSlot;
}

#ifdef NON_MATCHING
// 64/79 words differ
mesAssist_F11130_ret_t *mesAssistFindSlot(mesAssistList_t *a0, s32 a1)
{
    mesAssist_F11130_ret_t *pSlot = (mesAssist_F11130_ret_t *)&a0->pendingFlags;
    if ((a0->pendingFlags & 1) == 0 || a0->pendingKey != a1)
    {
        pSlot = (mesAssist_F11130_ret_t *)&a0->sendFlags;
        if ((a0->sendFlags & 1) == 0 || a0->sendKey != a1)
        {
            pSlot = (mesAssist_F11130_ret_t *)&a0->waitFlags;
            if ((a0->waitFlags & 1) == 0 || a0->waitKey != a1)
            {
                if ((a0->ackFlags & 1) && a0->ackKey == a1)
                    return (mesAssist_F11130_ret_t *)&a0->ackFlags;
                if ((a0->retryFlags & 1) && a0->retryKey == a1)
                    return (mesAssist_F11130_ret_t *)&a0->retryFlags;
                if ((a0->errFlags & 1) && a0->errKey == a1)
                    return (mesAssist_F11130_ret_t *)&a0->errFlags;
                if ((a0->stopFlags & 1) && a0->stopKey == a1)
                    return (mesAssist_F11130_ret_t *)&a0->stopFlags;
                if ((a0->skipFlags & 1) && a0->skipKey == a1)
                    return (mesAssist_F11130_ret_t *)&a0->skipFlags;
                if ((a0->endFlags & 1) && a0->endKey == a1)
                    return (mesAssist_F11130_ret_t *)&a0->endFlags;
                if ((a0->doneFlags & 1) && a0->doneKey == a1)
                    return (mesAssist_F11130_ret_t *)&a0->doneFlags;
                if ((a0->readyFlags & 1) && a0->readyKey == a1)
                    return (mesAssist_F11130_ret_t *)&a0->readyFlags;
                pSlot = 0;
            }
        }
    }
    return pSlot;
}

#else
INCLUDE_ASM(mesAssistFindSlot);
#endif

INCLUDE_ASM(mesAssistGetSpriteFirst);
INCLUDE_ASM(mesAssistGetSpriteSecond);
INCLUDE_ASM(mesAssistGetEntry);
s32 mesSyncSpriteMessageAssist(void)
{
    return list_getHead((ilist_s *)mesAssistList->pQueue) == NULL;
}

void mesSetDataMessageAssist(void *pData)
{
    mesAssistList->pData = (s64)pData;
}

INCLUDE_ASM(mesAssistRequest);
INCLUDE_ASM(mesAssistRequestSimple);
#ifdef NON_MATCHING
// 9/40 words differ
s32 mesChkStateMessageAssist(void)
{
    return list_getItemNum((ilist_s *)mesAssistList->pList);
}
#else
INCLUDE_ASM(mesChkStateMessageAssist);
#endif

INCLUDE_ASM(mesChkStateMessageAssistEx);
void mesResetMessageAssist(void)
{
    mesAssistList->flags |= 2;
}

INCLUDE_ASM(mesAssistListResetSprite_NOTACTIVE);
INCLUDE_ASM(mesStopMessageAssist);
INCLUDE_ASM(itfMsgFindAssistIndex);
INCLUDE_ASM(itfMsgGetAssistId);
