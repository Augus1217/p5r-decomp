#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datPersona.h"

struct _fclCmbCpdBookData_t
{
    datPersonaWork_tag psWork;
    s32 money;
    s16 flag;
    s16 randVal;
};
SIZE_ASSERT(_fclCmbCpdBookData_t, 56);
OFFSET_ASSERT(_fclCmbCpdBookData_t, psWork, 0);
OFFSET_ASSERT(_fclCmbCpdBookData_t, money, 48);
OFFSET_ASSERT(_fclCmbCpdBookData_t, flag, 52);
OFFSET_ASSERT(_fclCmbCpdBookData_t, randVal, 54);

struct _fclCmbCpdBookList_t
{
    _fclCmbCpdBookData_t pList[464];
    s32 listNum;
};
SIZE_ASSERT(_fclCmbCpdBookList_t, 25988);
OFFSET_ASSERT(_fclCmbCpdBookList_t, pList, 0);
OFFSET_ASSERT(_fclCmbCpdBookList_t, listNum, 25984);

struct fclCmbCpdWorkEntry_tag
{
    u8 unk0[80];
    s64 pMenuInput;
};
SIZE_ASSERT(fclCmbCpdWorkEntry_tag, 88);
OFFSET_ASSERT(fclCmbCpdWorkEntry_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdWorkEntry_tag, pMenuInput, 80);

struct fclCmbCpdWork_tag
{
    s64 pTask;
    s64 unk8;
    u8 unk10[8];
    s64 pTalkRef;
    fclCmbCpdWorkEntry_tag *pEntry;
    u8 unk28[4];
    s16 curMode;
    s16 prevMode;
    u8 unk30[26088];
    s64 pWipeList;
    s64 pMainList;
    s64 pSubList;
    s64 pFrameList;
    s64 pFadeInList;
    s64 pFadeOutList;
    u8 unk6648[224];
    s64 unk6728;
    s64 unk6730;
};
SIZE_ASSERT(fclCmbCpdWork_tag, 26424);
OFFSET_ASSERT(fclCmbCpdWork_tag, pTask, 0);
OFFSET_ASSERT(fclCmbCpdWork_tag, unk8, 8);
OFFSET_ASSERT(fclCmbCpdWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCpdWork_tag, pTalkRef, 24);
OFFSET_ASSERT(fclCmbCpdWork_tag, pEntry, 32);
OFFSET_ASSERT(fclCmbCpdWork_tag, unk28, 40);
OFFSET_ASSERT(fclCmbCpdWork_tag, curMode, 44);
OFFSET_ASSERT(fclCmbCpdWork_tag, prevMode, 46);
OFFSET_ASSERT(fclCmbCpdWork_tag, unk30, 48);
OFFSET_ASSERT(fclCmbCpdWork_tag, pWipeList, 26136);
OFFSET_ASSERT(fclCmbCpdWork_tag, pMainList, 26144);
OFFSET_ASSERT(fclCmbCpdWork_tag, pSubList, 26152);
OFFSET_ASSERT(fclCmbCpdWork_tag, pFrameList, 26160);
OFFSET_ASSERT(fclCmbCpdWork_tag, pFadeInList, 26168);
OFFSET_ASSERT(fclCmbCpdWork_tag, pFadeOutList, 26176);
OFFSET_ASSERT(fclCmbCpdWork_tag, unk6648, 26184);
OFFSET_ASSERT(fclCmbCpdWork_tag, unk6728, 26408);
OFFSET_ASSERT(fclCmbCpdWork_tag, unk6730, 26416);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbCpdStart(gfdTask_tag *a1);
s64 fclCmbRootMenuUpdate(gfdTask_tag *a1, long double a1_);
s64 fclCombineTopEnd(gfdTask_tag *a0);
s64 fclCmbCpdListUpdate(gfdTask_tag *a1);
u32 *fclCmbCpdAnimStart(u32 *result, s16 a1, f64 a3, f64 a4, f64 a5, long double a6);
s64 fclCmbCpdInputUpdate(s64 a0, fclCmbCpdWork_tag *a1, s32 a2, s32 a3, s32 a4, s32 a5);
void fclCmbCpdCreateBookList(_fclCmbCpdBookList_t *pList, s32 type);
s64 fclCmbCpdFadeStart(fclCmbCpdWork_tag *a0, s64 a1, f64 a2, f64 a3, f64 a4, f64 a5);
#ifdef __cplusplus
}
#endif
