#pragma once

#include "types.h"
#include "forward.h"
#include "app/utility/utlListCtrl.h"

/// Size 0x50.
typedef struct utlListBoxHandle_tag
{
    u8 unk0[72]; ///< 0x0
    utlListBoxWindowState *pWork; ///< 0x48
} utlListBoxHandle;
SIZE_ASSERT(utlListBoxHandle, 80);
OFFSET_ASSERT(utlListBoxHandle, unk0, 0);
OFFSET_ASSERT(utlListBoxHandle, pWork, 72);

/// Size 0xC.
struct utlListBoxItemDataFloat_t
{
    f32 DataValue; ///< 0x0
    f32 DataValueMin; ///< 0x4
    f32 DataValueMax; ///< 0x8
};
SIZE_ASSERT(utlListBoxItemDataFloat_t, 12);
OFFSET_ASSERT(utlListBoxItemDataFloat_t, DataValue, 0);
OFFSET_ASSERT(utlListBoxItemDataFloat_t, DataValueMin, 4);
OFFSET_ASSERT(utlListBoxItemDataFloat_t, DataValueMax, 8);

/// Size 0xC.
struct utlListBoxItemDataInt_t
{
    s32 DataValue; ///< 0x0
    s32 DataValueMin; ///< 0x4
    s32 DataValueMax; ///< 0x8
};
SIZE_ASSERT(utlListBoxItemDataInt_t, 12);
OFFSET_ASSERT(utlListBoxItemDataInt_t, DataValue, 0);
OFFSET_ASSERT(utlListBoxItemDataInt_t, DataValueMin, 4);
OFFSET_ASSERT(utlListBoxItemDataInt_t, DataValueMax, 8);

/// Size 0x90.
struct utlListBoxItemWork_s
{
    s32 Flag; ///< 0x0
    s32 Stat; ///< 0x4
    u8 Name[32]; ///< 0x8
    f32 NameWidth; ///< 0x28
    s32 DataType; ///< 0x2C
    u8 DataString[32]; ///< 0x30
    utlListBoxItemDataInt_t i; ///< 0x50
    utlListBoxItemDataFloat_t f; ///< 0x5C
    s32 DataDispType; ///< 0x68
    f32 DataWidth; ///< 0x6C
    f32 DataWidthMax; ///< 0x70
    u8 unk74[4]; ///< 0x74
    void *fnDecide; ///< 0x78
    void *fnCancel; ///< 0x80
    void *pUserData; ///< 0x88
};
SIZE_ASSERT(utlListBoxItemWork_s, 144);
OFFSET_ASSERT(utlListBoxItemWork_s, Flag, 0);
OFFSET_ASSERT(utlListBoxItemWork_s, Stat, 4);
OFFSET_ASSERT(utlListBoxItemWork_s, Name, 8);
OFFSET_ASSERT(utlListBoxItemWork_s, NameWidth, 40);
OFFSET_ASSERT(utlListBoxItemWork_s, DataType, 44);
OFFSET_ASSERT(utlListBoxItemWork_s, DataString, 48);
OFFSET_ASSERT(utlListBoxItemWork_s, i, 80);
OFFSET_ASSERT(utlListBoxItemWork_s, f, 92);
OFFSET_ASSERT(utlListBoxItemWork_s, DataDispType, 104);
OFFSET_ASSERT(utlListBoxItemWork_s, DataWidth, 108);
OFFSET_ASSERT(utlListBoxItemWork_s, DataWidthMax, 112);
OFFSET_ASSERT(utlListBoxItemWork_s, unk74, 116);
OFFSET_ASSERT(utlListBoxItemWork_s, fnDecide, 120);
OFFSET_ASSERT(utlListBoxItemWork_s, fnCancel, 128);
OFFSET_ASSERT(utlListBoxItemWork_s, pUserData, 136);

/// Size 0xA0.
typedef struct utlListBoxWindowState_tag
{
    f32 nameWidth; ///< 0x0
    f32 dataWidth; ///< 0x4
    u8 unk8[12]; ///< 0x8
    u8 visible; ///< 0x14
    u8 unk15[3]; ///< 0x15
    s32 windowMode; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pItemList; ///< 0x20
    utlListCtrlWork_s listCtrl; ///< 0x28
    u8 unk64[40]; ///< 0x64
    f32 windowWidth; ///< 0x8C
    f32 windowHeight; ///< 0x90
    f32 itemSpacing; ///< 0x94
    f32 itemHeight; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
} utlListBoxWindowState;
SIZE_ASSERT(utlListBoxWindowState, 160);
OFFSET_ASSERT(utlListBoxWindowState, nameWidth, 0);
OFFSET_ASSERT(utlListBoxWindowState, dataWidth, 4);
OFFSET_ASSERT(utlListBoxWindowState, unk8, 8);
OFFSET_ASSERT(utlListBoxWindowState, visible, 20);
OFFSET_ASSERT(utlListBoxWindowState, unk15, 21);
OFFSET_ASSERT(utlListBoxWindowState, windowMode, 24);
OFFSET_ASSERT(utlListBoxWindowState, unk1c, 28);
OFFSET_ASSERT(utlListBoxWindowState, pItemList, 32);
OFFSET_ASSERT(utlListBoxWindowState, listCtrl, 40);
OFFSET_ASSERT(utlListBoxWindowState, unk64, 100);
OFFSET_ASSERT(utlListBoxWindowState, windowWidth, 140);
OFFSET_ASSERT(utlListBoxWindowState, windowHeight, 144);
OFFSET_ASSERT(utlListBoxWindowState, itemSpacing, 148);
OFFSET_ASSERT(utlListBoxWindowState, itemHeight, 152);
OFFSET_ASSERT(utlListBoxWindowState, unk9c, 156);

/// Size 0x98.
struct utlListBoxWork_s
{
    u8 unk0[148]; ///< 0x0
    f32 itemSpacing; ///< 0x94
};
SIZE_ASSERT(utlListBoxWork_s, 152);
OFFSET_ASSERT(utlListBoxWork_s, unk0, 0);
OFFSET_ASSERT(utlListBoxWork_s, itemSpacing, 148);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *utlListBoxStartTask(gfdTask *a_ParentTaskID, s32 a_PosX, s32 a_PosY, u32 a_ColorType, char *a_szTitleName);
s64 utlListBoxUpdateTask(gfdTask *a0, long double a1) HIDDEN;
void utlListBoxShutdownTask(gfdTask *a_TaskID) HIDDEN;
void utlListBoxSetVisible(utlListBoxHandle *pHandle, bool bVisible);
bool utlListBoxAddItem(utlListBoxHandle *pHandle, u32 value, u8 *pName);
void utlListBoxUpdateItemDataWidthMax(utlListBoxWork_s *work, utlListBoxItemWork_s *item);
s64 utlListBoxAddItemTable(utlListBoxHandle *a0, s64 a1, u32 a3);
utlListBoxItemWork_s *utlListBoxSetItemDataString(utlListBoxHandle *a0, s64 a1, u8 *a2);
s64 utlListBoxSetItemDataBool(utlListBoxHandle *a0, s64 a1, char a2);
utlListBoxItemWork_s *utlListBoxSetItemDataInt(utlListBoxHandle *a0, s64 a1, s32 a2, s32 a3, s32 a4, s32 a5);
utlListBoxItemWork_s *utlListBoxSetItemDataFloat(utlListBoxHandle *a0, s64 a1, f32 a2, f32 a3, f32 a4);
s32 utlListBoxGetItemDataValueInt(utlListBoxHandle *a0, s64 a1);
s64 utlListBoxSetItemUserData(utlListBoxHandle *a0, s64 a1, s64 a2);
void gfdWidgetComboBoxRender(gfdRect *prio, void *pComboBox, gfdRect *pOwnerRect, gfdRect *pOwnRect);
void utlListBoxGetItemDataString(char *pBuf, utlListBoxItemWork_s *pItem);
#ifdef __cplusplus
}
#endif
