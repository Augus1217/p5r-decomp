#pragma once

#include "types.h"
#include "forward.h"

struct utlListBoxHandle_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(utlListBoxHandle_tag, 80);
OFFSET_ASSERT(utlListBoxHandle_tag, unk0, 0);
OFFSET_ASSERT(utlListBoxHandle_tag, pWork, 72);

struct utlListBoxItemDataFloat_t
{
    f32 DataValue;
    f32 DataValueMin;
    f32 DataValueMax;
};
SIZE_ASSERT(utlListBoxItemDataFloat_t, 12);
OFFSET_ASSERT(utlListBoxItemDataFloat_t, DataValue, 0);
OFFSET_ASSERT(utlListBoxItemDataFloat_t, DataValueMin, 4);
OFFSET_ASSERT(utlListBoxItemDataFloat_t, DataValueMax, 8);

struct utlListBoxItemDataInt_t
{
    s32 DataValue;
    s32 DataValueMin;
    s32 DataValueMax;
};
SIZE_ASSERT(utlListBoxItemDataInt_t, 12);
OFFSET_ASSERT(utlListBoxItemDataInt_t, DataValue, 0);
OFFSET_ASSERT(utlListBoxItemDataInt_t, DataValueMin, 4);
OFFSET_ASSERT(utlListBoxItemDataInt_t, DataValueMax, 8);

struct utlListBoxItemWork_s
{
    s32 Flag;
    s32 Stat;
    u8 Name[32];
    f32 NameWidth;
    s32 DataType;
    u8 DataString[32];
    utlListBoxItemDataInt_t i;
    utlListBoxItemDataFloat_t f;
    s32 DataDispType;
    f32 DataWidth;
    f32 DataWidthMax;
    u8 unk74[4];
    void *fnDecide;
    void *fnCancel;
    void *pUserData;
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

struct utlListBoxTextArg_tag
{
    u8 unk0[44];
    s32 mode;
    u8 unk30[32];
    s32 textOffset;
    s32 textLimit;
    s32 textFlags;
    f32 unk5c;
    u8 unk60[8];
    s32 textCount;
};
SIZE_ASSERT(utlListBoxTextArg_tag, 108);
OFFSET_ASSERT(utlListBoxTextArg_tag, unk0, 0);
OFFSET_ASSERT(utlListBoxTextArg_tag, mode, 44);
OFFSET_ASSERT(utlListBoxTextArg_tag, unk30, 48);
OFFSET_ASSERT(utlListBoxTextArg_tag, textOffset, 80);
OFFSET_ASSERT(utlListBoxTextArg_tag, textLimit, 84);
OFFSET_ASSERT(utlListBoxTextArg_tag, textFlags, 88);
OFFSET_ASSERT(utlListBoxTextArg_tag, unk5c, 92);
OFFSET_ASSERT(utlListBoxTextArg_tag, unk60, 96);
OFFSET_ASSERT(utlListBoxTextArg_tag, textCount, 104);

struct utlListBoxWork_s
{
    u8 unk0[148];
    f32 itemSpacing;
};
SIZE_ASSERT(utlListBoxWork_s, 152);
OFFSET_ASSERT(utlListBoxWork_s, unk0, 0);
OFFSET_ASSERT(utlListBoxWork_s, itemSpacing, 148);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *utlListBoxStartTask(gfdTask_tag *a_ParentTaskID, s32 a_PosX, s32 a_PosY, u32 a_ColorType, char *a_szTitleName);
s64 utlListBoxUpdateTask(gfdTask_tag *a0, long double a1);
void utlListBoxShutdownTask(gfdTask_tag *a_TaskID);
void utlListBoxSetVisible(utlListBoxHandle_tag *a0, char a1);
utlListNodeWork_s *utlListBoxAddItem(utlListBoxHandle_tag *a0, u32 a1, u8 *a2);
void utlListBoxUpdateItemDataWidthMax(utlListBoxWork_s *work, utlListBoxItemWork_s *item);
s64 utlListBoxAddItemTable(utlListBoxHandle_tag *a0, s64 a1, u32 a3);
utlListBoxItemWork_s *utlListBoxSetItemDataString(utlListBoxHandle_tag *a0, s64 a1, u8 *a2);
s64 utlListBoxSetItemDataBool(utlListBoxHandle_tag *a0, s64 a1, char a2);
utlListBoxItemWork_s *utlListBoxSetItemDataInt(utlListBoxHandle_tag *a0, s64 a1, s32 a2, s32 a3, s32 a4, s32 a5);
utlListBoxItemWork_s *utlListBoxSetItemDataFloat(utlListBoxHandle_tag *a0, s64 a1, f32 a2, f32 a3, f32 a4);
s64 utlListBoxGetItemDataValueInt(utlListBoxHandle_tag *a0, s64 a1);
s64 utlListBoxSetItemUserData(utlListBoxHandle_tag *a0, s64 a1, s64 a2);
void gfdWidgetComboBoxRender(gfdRect_tag *prio, void *pComboBox, gfdRect_tag *pOwnerRect, gfdRect_tag *pOwnRect);
void utlListBoxGetItemDataString(void *a0, utlListBoxTextArg_tag *a1);
#ifdef __cplusplus
}
#endif
