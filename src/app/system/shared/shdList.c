#include "include_asm.h"
#include "app/system/shared/shdList.h"

INCLUDE_ASM(list_create); // ilist_s *list_create(int size, void *proc)
INCLUDE_ASM(list_release); // void list_release(ilist_s *plist)
INCLUDE_ASM(list_deleteAll_0); // __int64 list_deleteAll_0(ilist_s *)
INCLUDE_ASM(list_getWork); // list_getWork_ret_t *list_getWork(ilist_s *plist)
INCLUDE_ASM(list_add); // iitem_s *list_add(ilist_s *plist, int size)
INCLUDE_ASM(list_getRear); // iitem_s *list_getRear(ilist_s *plist)
INCLUDE_ASM(shdListInvokeCallbackAt); // __int64 shdListInvokeCallbackAt(ilist_s *, _QWORD)
INCLUDE_ASM(list_getItem); // iitem_s *list_getItem(ilist_s *plist, int num)
INCLUDE_ASM(list_deleteItem); // __int64 list_deleteItem(iitem_s *)
INCLUDE_ASM(list_getHead); // iitem_s *list_getHead(ilist_s *plist)
INCLUDE_ASM(list_getItemNum); // __int64 list_getItemNum(ilist_s *)
INCLUDE_ASM(list_getNo); // int list_getNo(ilist_s *plist, iitem_s *pitem)
INCLUDE_ASM(list_getParentList); // list_getParentList_ret_t *list_getParentList(iitem_s *)
INCLUDE_ASM(itfItemSetWork); // void itfItemSetWork(iitem_s *, __int64)
