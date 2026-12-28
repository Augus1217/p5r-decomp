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
mesAssist_F11130_ret_t *mesAssistFindSlot(mesAssistList_t *pList, s32 key)
{
    mesAssist_F11130_ret_t *pSlot = (mesAssist_F11130_ret_t *)&pList->pendingFlags;
    if ((pList->pendingFlags & 1) == 0 || pList->pendingKey != key)
    {
        pSlot = (mesAssist_F11130_ret_t *)&pList->sendFlags;
        if ((pList->sendFlags & 1) == 0 || pList->sendKey != key)
        {
            pSlot = (mesAssist_F11130_ret_t *)&pList->waitFlags;
            if ((pList->waitFlags & 1) == 0 || pList->waitKey != key)
            {
                if ((pList->ackFlags & 1) && pList->ackKey == key)
                    return (mesAssist_F11130_ret_t *)&pList->ackFlags;
                if ((pList->retryFlags & 1) && pList->retryKey == key)
                    return (mesAssist_F11130_ret_t *)&pList->retryFlags;
                if ((pList->errFlags & 1) && pList->errKey == key)
                    return (mesAssist_F11130_ret_t *)&pList->errFlags;
                if ((pList->stopFlags & 1) && pList->stopKey == key)
                    return (mesAssist_F11130_ret_t *)&pList->stopFlags;
                if ((pList->skipFlags & 1) && pList->skipKey == key)
                    return (mesAssist_F11130_ret_t *)&pList->skipFlags;
                if ((pList->endFlags & 1) && pList->endKey == key)
                    return (mesAssist_F11130_ret_t *)&pList->endFlags;
                if ((pList->doneFlags & 1) && pList->doneKey == key)
                    return (mesAssist_F11130_ret_t *)&pList->doneFlags;
                if ((pList->readyFlags & 1) && pList->readyKey == key)
                    return (mesAssist_F11130_ret_t *)&pList->readyFlags;
                pSlot = 0;
            }
        }
    }
    return pSlot;
}

#else
#ifdef NON_MATCHING
// 64/80 words differ
mesAssist_F11130_ret_t *mesAssistFindSlot(mesAssistList_t *pList, s32 key)
{
    mesAssist_F11130_ret_t *pSlot;

    pSlot = (mesAssist_F11130_ret_t *)&pList->pendingFlags;
    if (!(pList->pendingFlags & 1) || pList->pendingKey != key)
    {
        pSlot = (mesAssist_F11130_ret_t *)&pList->sendFlags;
        if (!(pList->sendFlags & 1) || pList->sendKey != key)
        {
            pSlot = (mesAssist_F11130_ret_t *)&pList->waitFlags;
            if (!(pList->waitFlags & 1) || pList->waitKey != key)
            {
                pSlot = NULL;
            }
        }
    }
    if (pSlot)
    {
        return pSlot;
    }
    if ((pList->ackFlags & 1) && pList->ackKey == key)
    {
        return (mesAssist_F11130_ret_t *)&pList->ackFlags;
    }
    if ((pList->retryFlags & 1) && pList->retryKey == key)
    {
        return (mesAssist_F11130_ret_t *)&pList->retryFlags;
    }
    if ((pList->errFlags & 1) && pList->errKey == key)
    {
        return (mesAssist_F11130_ret_t *)&pList->errFlags;
    }
    if ((pList->stopFlags & 1) && pList->stopKey == key)
    {
        return (mesAssist_F11130_ret_t *)&pList->stopFlags;
    }
    if ((pList->skipFlags & 1) && pList->skipKey == key)
    {
        return (mesAssist_F11130_ret_t *)&pList->skipFlags;
    }
    if ((pList->endFlags & 1) && pList->endKey == key)
    {
        return (mesAssist_F11130_ret_t *)&pList->endFlags;
    }
    if ((pList->doneFlags & 1) && pList->doneKey == key)
    {
        return (mesAssist_F11130_ret_t *)&pList->doneFlags;
    }
    if ((pList->readyFlags & 1) && pList->readyKey == key)
    {
        return (mesAssist_F11130_ret_t *)&pList->readyFlags;
    }
    return NULL;
}
#else
INCLUDE_ASM(mesAssistFindSlot);
#endif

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
s32 mesChkStateMessageAssist(void)
{
    return list_getItemNum((ilist_s *)mesAssistList->pList);
}

INCLUDE_ASM(mesChkStateMessageAssistEx);
void mesResetMessageAssist(void)
{
    mesAssistList->flags |= 2;
}

INCLUDE_ASM(mesAssistListResetSprite_NOTACTIVE);
INCLUDE_ASM(mesStopMessageAssist);
INCLUDE_ASM(itfMsgFindAssistIndex);
INCLUDE_ASM(itfMsgGetAssistId);
