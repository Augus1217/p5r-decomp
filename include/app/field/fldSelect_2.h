#pragma once

#include "types.h"
#include "forward.h"

struct fldPanelMsgSel_fields
{
    fldPanelObjectHandle_tag *m_pObjectHandle;
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    fldPanelObjectDataList_tag *m_unk28;
    u8 m_unk30[40];
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    u8 m_unk78[8];
    s64 m_unk80;
    s64 m_unk88;
};
SIZE_ASSERT(fldPanelMsgSel_fields, 136);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_pObjectHandle, 0);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk10, 8);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk18, 16);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk20, 24);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk28, 32);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk30, 40);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk58, 80);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk60, 88);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk68, 96);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk70, 104);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk78, 112);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk80, 120);
OFFSET_ASSERT(fldPanelMsgSel_fields, m_unk88, 128);

#ifdef __cplusplus
struct fldPanelMsgSel
{
    fldPanelMsgSel_fields fields;
    virtual ~fldPanelMsgSel();
};
#else
struct fldPanelMsgSel
{
    fldPanelMsgSel_vtbl *__vftable;
    fldPanelMsgSel_fields fields;
};
#endif
SIZE_ASSERT(fldPanelMsgSel, 144);
OFFSET_ASSERT(fldPanelMsgSel, fields, 8);

struct fldPanelMsgSel_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*PanelObjectDelete)(void);
    s64(*PanelGetDefaultValue)(void);
};
SIZE_ASSERT(fldPanelMsgSel_vtbl, 24);
OFFSET_ASSERT(fldPanelMsgSel_vtbl, dtor, 0);
OFFSET_ASSERT(fldPanelMsgSel_vtbl, PanelObjectDelete, 8);
OFFSET_ASSERT(fldPanelMsgSel_vtbl, PanelGetDefaultValue, 16);

struct fldPanelObjectDataEntry_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldPanelObjectDataEntry_tag, 32);
OFFSET_ASSERT(fldPanelObjectDataEntry_tag, unk0, 0);
OFFSET_ASSERT(fldPanelObjectDataEntry_tag, unk18, 24);

struct fldPanelObjectDataList_tag
{
    fldPanelObjectDataEntry_tag *unk0;
};
SIZE_ASSERT(fldPanelObjectDataList_tag, 8);
OFFSET_ASSERT(fldPanelObjectDataList_tag, unk0, 0);

struct fldPanelObjectData_tag
{
    s64 pBase;
    fldPanelObjectHandle_tag *unk8;
    s64 pCache;
    s64 pTask;
    u8 unk20[8];
    fldPanelObjectDataList_tag *pList;
    u8 unk30[40];
    s64 pItem;
    s64 pRefFirst;
    s64 pRefSecond;
    s64 pRefThird;
    u8 unk78[8];
    s64 pRefFourth;
    s64 pRefFifth;
};
SIZE_ASSERT(fldPanelObjectData_tag, 144);
OFFSET_ASSERT(fldPanelObjectData_tag, pBase, 0);
OFFSET_ASSERT(fldPanelObjectData_tag, unk8, 8);
OFFSET_ASSERT(fldPanelObjectData_tag, pCache, 16);
OFFSET_ASSERT(fldPanelObjectData_tag, pTask, 24);
OFFSET_ASSERT(fldPanelObjectData_tag, unk20, 32);
OFFSET_ASSERT(fldPanelObjectData_tag, pList, 40);
OFFSET_ASSERT(fldPanelObjectData_tag, unk30, 48);
OFFSET_ASSERT(fldPanelObjectData_tag, pItem, 88);
OFFSET_ASSERT(fldPanelObjectData_tag, pRefFirst, 96);
OFFSET_ASSERT(fldPanelObjectData_tag, pRefSecond, 104);
OFFSET_ASSERT(fldPanelObjectData_tag, pRefThird, 112);
OFFSET_ASSERT(fldPanelObjectData_tag, unk78, 120);
OFFSET_ASSERT(fldPanelObjectData_tag, pRefFourth, 128);
OFFSET_ASSERT(fldPanelObjectData_tag, pRefFifth, 136);

struct fldPanelObjectHandleEntry_tag
{
    u8 unk0[24];
    s64 pVtable;
};
SIZE_ASSERT(fldPanelObjectHandleEntry_tag, 32);
OFFSET_ASSERT(fldPanelObjectHandleEntry_tag, unk0, 0);
OFFSET_ASSERT(fldPanelObjectHandleEntry_tag, pVtable, 24);

struct fldPanelObjectHandle_tag
{
    fldPanelObjectHandleEntry_tag *pEntry;
};
SIZE_ASSERT(fldPanelObjectHandle_tag, 8);
OFFSET_ASSERT(fldPanelObjectHandle_tag, pEntry, 0);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldSelectCurrentIdGet(void);
gfdTask_tag *fldPanelMsgSelHasChoice(void);
gfdTask_tag *fldSelectRequestClose(u64 a0);
bool fldSelectIsActive(void);
gfdTask_tag *fldSelectDataRequest(s32 a1);
gfdTask_tag *fldSelectPendingSet(bool on);
gfdTask_tag *fldSelectModeSet(bool on);
void fldSelectIndexSet(bool on, s32 index);
gfdTask_tag *fldSelectPosSet(s32 x, s32 y);
gfdTask_tag *fldSelectVisibleSet(bool visible);
gfdTask_tag *fldSelectSlotPendingCheck(void);
#ifdef __cplusplus
}
#endif
