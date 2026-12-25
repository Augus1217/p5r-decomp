#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datPersona.h"

/// Size 0x38.
struct _fclCmbCpdBookData_t
{
    datPersonaWork psWork; ///< 0x0
    s32 money; ///< 0x30
    s16 flag; ///< 0x34
    s16 randVal; ///< 0x36
};
SIZE_ASSERT(_fclCmbCpdBookData_t, 56);
OFFSET_ASSERT(_fclCmbCpdBookData_t, psWork, 0);
OFFSET_ASSERT(_fclCmbCpdBookData_t, money, 48);
OFFSET_ASSERT(_fclCmbCpdBookData_t, flag, 52);
OFFSET_ASSERT(_fclCmbCpdBookData_t, randVal, 54);

/// Size 0x6584.
struct _fclCmbCpdBookList_t
{
    _fclCmbCpdBookData_t pList[464]; ///< 0x0
    s32 listNum; ///< 0x6580
};
SIZE_ASSERT(_fclCmbCpdBookList_t, 25988);
OFFSET_ASSERT(_fclCmbCpdBookList_t, pList, 0);
OFFSET_ASSERT(_fclCmbCpdBookList_t, listNum, 25984);

/// Size 0x58.
typedef struct fclCmbCpdWorkEntry_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pMenuInput; ///< 0x50
} fclCmbCpdWorkEntry;
SIZE_ASSERT(fclCmbCpdWorkEntry, 88);
OFFSET_ASSERT(fclCmbCpdWorkEntry, unk0, 0);
OFFSET_ASSERT(fclCmbCpdWorkEntry, pMenuInput, 80);

/// Size 0x6738.
typedef struct fclCmbCpdWork_tag
{
    s64 pTask; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pTalkRef; ///< 0x18
    fclCmbCpdWorkEntry *pEntry; ///< 0x20
    u8 unk28[4]; ///< 0x28
    s16 curMode; ///< 0x2C
    s16 prevMode; ///< 0x2E
    u8 unk30[220]; ///< 0x30
    s8 isActive; ///< 0x10C
    u8 unk10d[25867]; ///< 0x10D
    s64 pWipeList; ///< 0x6618
    s64 pMainList; ///< 0x6620
    s64 pSubList; ///< 0x6628
    s64 pFrameList; ///< 0x6630
    s64 pFadeInList; ///< 0x6638
    s64 pFadeOutList; ///< 0x6640
    u8 unk6648[88]; ///< 0x6648
    s64 pEntries[17]; ///< 0x66A0
    s64 unk6728; ///< 0x6728
    s64 unk6730; ///< 0x6730
} fclCmbCpdWork;
SIZE_ASSERT(fclCmbCpdWork, 26424);
OFFSET_ASSERT(fclCmbCpdWork, pTask, 0);
OFFSET_ASSERT(fclCmbCpdWork, unk8, 8);
OFFSET_ASSERT(fclCmbCpdWork, unk10, 16);
OFFSET_ASSERT(fclCmbCpdWork, pTalkRef, 24);
OFFSET_ASSERT(fclCmbCpdWork, pEntry, 32);
OFFSET_ASSERT(fclCmbCpdWork, unk28, 40);
OFFSET_ASSERT(fclCmbCpdWork, curMode, 44);
OFFSET_ASSERT(fclCmbCpdWork, prevMode, 46);
OFFSET_ASSERT(fclCmbCpdWork, unk30, 48);
OFFSET_ASSERT(fclCmbCpdWork, isActive, 268);
OFFSET_ASSERT(fclCmbCpdWork, unk10d, 269);
OFFSET_ASSERT(fclCmbCpdWork, pWipeList, 26136);
OFFSET_ASSERT(fclCmbCpdWork, pMainList, 26144);
OFFSET_ASSERT(fclCmbCpdWork, pSubList, 26152);
OFFSET_ASSERT(fclCmbCpdWork, pFrameList, 26160);
OFFSET_ASSERT(fclCmbCpdWork, pFadeInList, 26168);
OFFSET_ASSERT(fclCmbCpdWork, pFadeOutList, 26176);
OFFSET_ASSERT(fclCmbCpdWork, unk6648, 26184);
OFFSET_ASSERT(fclCmbCpdWork, pEntries, 26272);
OFFSET_ASSERT(fclCmbCpdWork, unk6728, 26408);
OFFSET_ASSERT(fclCmbCpdWork, unk6730, 26416);

/// Size 0x40.
typedef struct fclCmbLayout_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
} fclCmbLayout;
SIZE_ASSERT(fclCmbLayout, 64);
OFFSET_ASSERT(fclCmbLayout, unk0, 0);
OFFSET_ASSERT(fclCmbLayout, unk8, 8);
OFFSET_ASSERT(fclCmbLayout, unk10, 16);
OFFSET_ASSERT(fclCmbLayout, unk18, 24);
OFFSET_ASSERT(fclCmbLayout, unk20, 32);
OFFSET_ASSERT(fclCmbLayout, unk28, 40);
OFFSET_ASSERT(fclCmbLayout, unk30, 48);
OFFSET_ASSERT(fclCmbLayout, unk38, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbCpdStart(gfdTask *a1);
s64 fclCmbRootMenuUpdate(gfdTask *a1, long double a2) HIDDEN;
s64 fclCombineTopEnd(gfdTask *a0) HIDDEN;
s64 fclCmbCpdListUpdate(gfdTask *a1) HIDDEN;
u32 *fclCmbCpdAnimStart(u32 *result, s16 a1);
s64 fclCmbCpdInputUpdate(s64 a0, fclCmbCpdWork *a1, s32 a2, s32 a3, s32 a4, s32 a5) HIDDEN;
void fclCmbCpdCreateBookList(_fclCmbCpdBookList_t *pList, s32 type);
s64 fclCmbCpdFadeStart(fclCmbCpdWork *a0, s64 a1);
extern fclMsPanelAnimTarget fclCmbCpdSlotLayout HIDDEN;
extern fclMsPanelAnimTarget fclCmbCpdCursorLayout HIDDEN;
extern fclMsPanelAnimTarget fclCmbCpdMaskLayout HIDDEN;
extern fclCmbLayout fclCmbCpdCardLayout HIDDEN;
#ifdef __cplusplus
}
#endif
