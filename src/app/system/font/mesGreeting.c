#include "include_asm.h"
#include "app/system/font/mesGreeting.h"
#include "app/system/shared/shdList.h"
#include "app/system/font/mesAssist.h"
#include "app/sound/soundManager.h"
#include "app/system/font/itfMesManager.h"

INCLUDE_ASM(mesGreetingProcessStart);
INCLUDE_ASM(mesGreetingMessageCalc);
s32 mesGreetingCheck()
{
    return 1;
}

void mesGreetingNop()
{
}

void mesGreetingSetAssistValue(void *pData)
{
    mesGreetingAssistList->pData = (s64)pData;
}

INCLUDE_ASM(mesRequestMessageGreeting);
INCLUDE_ASM(mesSetPosLastMessageGreeting);
s32 mesChkStateMessageGreeting(void)
{
    return list_getItemNum((ilist_s *)mesGreetingAssistList->pList);
}

INCLUDE_ASM(mesChkStateMessageGreetingEx);
void mesResetMessageGreeting(void)
{
    mesGreetingAssistList->flags |= 2;
}

void mesGreetingListReset(void)
{
    iitem_s *pItem;
    iitem_s *pNext;
    list_getParentList_ret_t *pParent;

    pItem = list_getHead((ilist_s *)mesGreetingAssistList->pList);
    if (pItem == NULL) {
        return;
    }
    do {
        pParent = list_getParentList(pItem);
        pNext = pItem->pNext;
        if (!(pParent->flags & 2)) {
            list_deleteItem(pItem);
        }
        pItem = pNext;
    } while (pNext != NULL);
}

#ifdef NON_MATCHING
// 25/36 words differ
void mesStopMessageGreeting(void)
{
    iitem_s *pItem;
    list_getParentList_ret_t *pMsg;

    if (chkPlayingSndMng(2, 0, 0)) {
        stopSndMng(2, 0, 0);
    }
    pItem = list_getHead((ilist_s *)mesGreetingAssistList->pList);
    if (pItem == NULL) {
        return;
    }
    pMsg = list_getParentList(pItem);
    if (!(pMsg->flags & 2)) {
        return;
    }
    if (pMsg->msgState.gMsgID >= 0) {
        itfMesMngSetPhase(pMsg->msgState.gMsgID, 0);
        itfMesMngMsgWndCls(pMsg->msgState.gMsgID);
        pMsg->msgState.gMsgFlag = 0;
    }
    pMsg->flags |= 4;
}

#else
#ifdef NON_MATCHING
// 3/36 words differ
void mesStopMessageGreeting(void)
{
    if (chkPlayingSndMng(2, 0, 0))
    {
        stopSndMng(2, 0, 0);
    }
    iitem_s *pItem = list_getHead((ilist_s *)mesGreetingAssistList->pList);
    if (pItem != NULL)
    {
        list_getParentList_ret_t *pEntry = list_getParentList(pItem);
        s32 flags = pEntry->flags;
        if (flags & 2)
        {
            if (pEntry->msgState.gMsgID >= 0)
            {
                itfMesMngSetPhase(pEntry->msgState.gMsgID, 0);
                itfMesMngMsgWndCls(pEntry->msgState.gMsgID);
                flags = pEntry->flags;
                pEntry->msgState.gMsgFlag = 0;
            }
            pEntry->flags = flags | 4;
        }
    }
}
#else
INCLUDE_ASM(mesStopMessageGreeting);
#endif

#endif

#ifdef NON_MATCHING
// 25/36 words differ
void itfMesAssistEnd(void)
{
    iitem_s *pItem;
    list_getParentList_ret_t *pMsg;

    if (chkPlayingSndMng(2, 0, 0)) {
        stopSndMng(2, 0, 0);
    }
    pItem = list_getHead((ilist_s *)mesGreetingAssistList->pList);
    if (pItem == NULL) {
        return;
    }
    pMsg = list_getParentList(pItem);
    if (!(pMsg->flags & 2)) {
        return;
    }
    if (pMsg->msgState.gMsgID >= 0) {
        itfMesMngSetPhase(pMsg->msgState.gMsgID, 0);
        itfMesMngMsgWndCls(pMsg->msgState.gMsgID);
        pMsg->msgState.gMsgFlag = 0;
    }
    pMsg->flags |= 4;
}

#else
#ifdef NON_MATCHING
// 3/36 words differ
void itfMesAssistEnd(void)
{
    if (chkPlayingSndMng(2, 0, 0))
    {
        stopSndMng(2, 0, 0);
    }
    iitem_s *pItem = list_getHead((ilist_s *)mesGreetingAssistList->pList);
    if (pItem != NULL)
    {
        list_getParentList_ret_t *pEntry = list_getParentList(pItem);
        s32 flags = pEntry->flags;
        if (flags & 2)
        {
            if (pEntry->msgState.gMsgID >= 0)
            {
                itfMesMngSetPhase(pEntry->msgState.gMsgID, 0);
                itfMesMngMsgWndCls(pEntry->msgState.gMsgID);
                flags = pEntry->flags;
                pEntry->msgState.gMsgFlag = 0;
            }
            pEntry->flags = flags | 4;
        }
    }
}
#else
INCLUDE_ASM(itfMesAssistEnd);
#endif

#endif

INCLUDE_ASM(j_itfGreetingGetValue);
