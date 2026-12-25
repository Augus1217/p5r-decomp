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

INCLUDE_ASM(mesGreetingNop);
void mesGreetingSetAssistValue(void *pData)
{
    mesGreetingAssistList->pData = (s64)pData;
}

INCLUDE_ASM(mesRequestMessageGreeting);
INCLUDE_ASM(mesSetPosLastMessageGreeting);
#ifdef NON_MATCHING
// 9/40 words differ
s32 mesChkStateMessageGreeting(void)
{
    return list_getItemNum((ilist_s *)mesGreetingAssistList->pList);
}
#else
INCLUDE_ASM(mesChkStateMessageGreeting);
#endif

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

INCLUDE_ASM(mesStopMessageGreeting);
INCLUDE_ASM(itfMesAssistEnd);
INCLUDE_ASM(j_itfGreetingGetValue);
