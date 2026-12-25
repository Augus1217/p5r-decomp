#include "include_asm.h"
#include "app/system/shared/shdList.h"

INCLUDE_ASM(list_create);
INCLUDE_ASM(list_release);
INCLUDE_ASM(list_deleteAll_0);
list_getWork_ret_t *list_getWork(ilist_s *plist)
{
    return plist->pWork;
}

INCLUDE_ASM(list_add);
INCLUDE_ASM(list_getRear);
INCLUDE_ASM(shdListInvokeCallbackAt);
INCLUDE_ASM(list_getItem);
INCLUDE_ASM(list_deleteItem);
INCLUDE_ASM(list_getHead);
INCLUDE_ASM(list_getItemNum);
INCLUDE_ASM(list_getNo);
list_getParentList_ret_t *list_getParentList(iitem_s *a0)
{
    return a0->pWork;
}

void itfItemSetWork(iitem_s *item, void *work)
{
    item->pWork = work;
}
