#pragma once

#include "types.h"
#include "forward.h"

struct iitem_s
{
    iitem_s_0_t *pList;
    iitem_s_8_t *pPrev;
    iitem_s_10_t *pNext;
    void *pWork;
};
SIZE_ASSERT(iitem_s, 32);
OFFSET_ASSERT(iitem_s, pList, 0);
OFFSET_ASSERT(iitem_s, pPrev, 8);
OFFSET_ASSERT(iitem_s, pNext, 16);
OFFSET_ASSERT(iitem_s, pWork, 24);

struct iitem_s_0_t
{
    u8 unk0[24];
    s64 pHandler;
};
SIZE_ASSERT(iitem_s_0_t, 32);
OFFSET_ASSERT(iitem_s_0_t, unk0, 0);
OFFSET_ASSERT(iitem_s_0_t, pHandler, 24);

struct iitem_s_10_t
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(iitem_s_10_t, 16);
OFFSET_ASSERT(iitem_s_10_t, unk0, 0);
OFFSET_ASSERT(iitem_s_10_t, value, 8);

struct iitem_s_8_t
{
    u8 unk0[24];
    iitem_s_8_t_18_t *unk18;
};
SIZE_ASSERT(iitem_s_8_t, 32);
OFFSET_ASSERT(iitem_s_8_t, unk0, 0);
OFFSET_ASSERT(iitem_s_8_t, unk18, 24);

struct iitem_s_8_t_18_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(iitem_s_8_t_18_t, 80);
OFFSET_ASSERT(iitem_s_8_t_18_t, unk0, 0);
OFFSET_ASSERT(iitem_s_8_t_18_t, unk48, 72);

struct ilist_s
{
    u8 Link[24];
    void *proc;
    void *pWork;
};
SIZE_ASSERT(ilist_s, 40);
OFFSET_ASSERT(ilist_s, Link, 0);
OFFSET_ASSERT(ilist_s, proc, 24);
OFFSET_ASSERT(ilist_s, pWork, 32);

struct list_getParentList_ret_t
{
    u8 unk0[4];
    s32 mode;
    s32 mesId;
    u8 flags;
    u8 unkd[35];
    s64 pMesManager;
    u8 unk38[8];
    s64 pMesOwner;
    list_getParentList_ret_t_48_t *unk48;
    u8 unk50[56];
    s16 order;
    u8 unk8a[6];
    s16 status;
    u8 unk92[390];
    s16 listNum;
    u8 unk21a[542];
    s32 listId;
    u8 pad_43c[4];
};
SIZE_ASSERT(list_getParentList_ret_t, 1088);
OFFSET_ASSERT(list_getParentList_ret_t, unk0, 0);
OFFSET_ASSERT(list_getParentList_ret_t, mode, 4);
OFFSET_ASSERT(list_getParentList_ret_t, mesId, 8);
OFFSET_ASSERT(list_getParentList_ret_t, flags, 12);
OFFSET_ASSERT(list_getParentList_ret_t, unkd, 13);
OFFSET_ASSERT(list_getParentList_ret_t, pMesManager, 48);
OFFSET_ASSERT(list_getParentList_ret_t, unk38, 56);
OFFSET_ASSERT(list_getParentList_ret_t, pMesOwner, 64);
OFFSET_ASSERT(list_getParentList_ret_t, unk48, 72);
OFFSET_ASSERT(list_getParentList_ret_t, unk50, 80);
OFFSET_ASSERT(list_getParentList_ret_t, order, 136);
OFFSET_ASSERT(list_getParentList_ret_t, unk8a, 138);
OFFSET_ASSERT(list_getParentList_ret_t, status, 144);
OFFSET_ASSERT(list_getParentList_ret_t, unk92, 146);
OFFSET_ASSERT(list_getParentList_ret_t, listNum, 536);
OFFSET_ASSERT(list_getParentList_ret_t, unk21a, 538);
OFFSET_ASSERT(list_getParentList_ret_t, listId, 1080);

struct list_getParentList_ret_t_48_t
{
    u8 unk0[64];
    s64 unk40;
};
SIZE_ASSERT(list_getParentList_ret_t_48_t, 72);
OFFSET_ASSERT(list_getParentList_ret_t_48_t, unk0, 0);
OFFSET_ASSERT(list_getParentList_ret_t_48_t, unk40, 64);

struct list_getWork_ret_t
{
    u8 unk0[16];
    s64 pWorkData;
    s64 unk18;
    u8 unk20[296];
    s32 unk148;
    u8 unk14c[8];
    s32 workIndex;
};
SIZE_ASSERT(list_getWork_ret_t, 344);
OFFSET_ASSERT(list_getWork_ret_t, unk0, 0);
OFFSET_ASSERT(list_getWork_ret_t, pWorkData, 16);
OFFSET_ASSERT(list_getWork_ret_t, unk18, 24);
OFFSET_ASSERT(list_getWork_ret_t, unk20, 32);
OFFSET_ASSERT(list_getWork_ret_t, unk148, 328);
OFFSET_ASSERT(list_getWork_ret_t, unk14c, 332);
OFFSET_ASSERT(list_getWork_ret_t, workIndex, 340);

#ifdef __cplusplus
extern "C" {
#endif
ilist_s *list_create(s32 size, void *proc);
void list_release(ilist_s *plist);
s64 list_deleteAll_0(ilist_s *a0);
list_getWork_ret_t *list_getWork(ilist_s *plist);
iitem_s *list_add(ilist_s *plist, s32 size);
iitem_s *list_getRear(ilist_s *plist);
s64 shdListInvokeCallbackAt(ilist_s *a0, u64 a1);
iitem_s *list_getItem(ilist_s *plist, s32 num);
s64 list_deleteItem(iitem_s *a0);
iitem_s *list_getHead(ilist_s *plist);
s64 list_getItemNum(ilist_s *a0);
s32 list_getNo(ilist_s *plist, iitem_s *pitem);
list_getParentList_ret_t *list_getParentList(iitem_s *a0);
void itfItemSetWork(iitem_s *a0, s64 a1);
#ifdef __cplusplus
}
#endif
