#pragma once

#include "types.h"
#include "forward.h"

struct itfInputBinding_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(itfInputBinding_tag, 17);
OFFSET_ASSERT(itfInputBinding_tag, unk0, 0);
OFFSET_ASSERT(itfInputBinding_tag, unk10, 16);

struct itfItemSelect_fields
{
    itfItemSelectParent_tag *m_pParent;
    s64 m_pRefHolder;
    s64 m_pTask;
    u8 m_unk20[8];
    itfItemSelectSlot_tag *m_pSlot;
    u8 m_unk30[40];
    s64 m_pEntry;
    s64 m_pRefCounted;
    s64 m_pRefOwner;
    s64 m_pHandle;
    u8 m_unk78[8];
    itfItemSelectOwner_tag *m_pOwner;
};
SIZE_ASSERT(itfItemSelect_fields, 128);
OFFSET_ASSERT(itfItemSelect_fields, m_pParent, 0);
OFFSET_ASSERT(itfItemSelect_fields, m_pRefHolder, 8);
OFFSET_ASSERT(itfItemSelect_fields, m_pTask, 16);
OFFSET_ASSERT(itfItemSelect_fields, m_unk20, 24);
OFFSET_ASSERT(itfItemSelect_fields, m_pSlot, 32);
OFFSET_ASSERT(itfItemSelect_fields, m_unk30, 40);
OFFSET_ASSERT(itfItemSelect_fields, m_pEntry, 80);
OFFSET_ASSERT(itfItemSelect_fields, m_pRefCounted, 88);
OFFSET_ASSERT(itfItemSelect_fields, m_pRefOwner, 96);
OFFSET_ASSERT(itfItemSelect_fields, m_pHandle, 104);
OFFSET_ASSERT(itfItemSelect_fields, m_unk78, 112);
OFFSET_ASSERT(itfItemSelect_fields, m_pOwner, 120);

#ifdef __cplusplus
struct itfItemSelect
{
    itfItemSelect_fields fields;
    virtual ~itfItemSelect();
    virtual u32 *Delete();
    virtual s64 GetTypeInfo();
};
#else
struct itfItemSelect
{
    itfItemSelect_vtbl *__vftable;
    itfItemSelect_fields fields;
};
#endif
SIZE_ASSERT(itfItemSelect, 136);
OFFSET_ASSERT(itfItemSelect, fields, 8);

struct itfItemSelectOwnerEntry_tag
{
    u8 unk0[24];
    s64 pFunc;
};
SIZE_ASSERT(itfItemSelectOwnerEntry_tag, 32);
OFFSET_ASSERT(itfItemSelectOwnerEntry_tag, unk0, 0);
OFFSET_ASSERT(itfItemSelectOwnerEntry_tag, pFunc, 24);

struct itfItemSelectOwner_tag
{
    itfItemSelectOwnerEntry_tag *pEntry;
};
SIZE_ASSERT(itfItemSelectOwner_tag, 8);
OFFSET_ASSERT(itfItemSelectOwner_tag, pEntry, 0);

struct itfItemSelectParentEntry_tag
{
    u8 unk0[24];
    s64 pFunc;
};
SIZE_ASSERT(itfItemSelectParentEntry_tag, 32);
OFFSET_ASSERT(itfItemSelectParentEntry_tag, unk0, 0);
OFFSET_ASSERT(itfItemSelectParentEntry_tag, pFunc, 24);

struct itfItemSelectParent_tag
{
    itfItemSelectParentEntry_tag *pEntry;
};
SIZE_ASSERT(itfItemSelectParent_tag, 8);
OFFSET_ASSERT(itfItemSelectParent_tag, pEntry, 0);

struct itfItemSelectSlotData_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(itfItemSelectSlotData_tag, 32);
OFFSET_ASSERT(itfItemSelectSlotData_tag, unk0, 0);
OFFSET_ASSERT(itfItemSelectSlotData_tag, unk18, 24);

struct itfItemSelectSlot_tag
{
    itfItemSelectSlotData_tag *unk0;
};
SIZE_ASSERT(itfItemSelectSlot_tag, 8);
OFFSET_ASSERT(itfItemSelectSlot_tag, unk0, 0);

struct itfItemSelect_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*Delete)(void);
    s64(*GetTypeInfo)(void);
};
SIZE_ASSERT(itfItemSelect_vtbl, 24);
OFFSET_ASSERT(itfItemSelect_vtbl, dtor, 0);
OFFSET_ASSERT(itfItemSelect_vtbl, Delete, 8);
OFFSET_ASSERT(itfItemSelect_vtbl, GetTypeInfo, 16);

struct itfPanelMapObjectSlotData_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(itfPanelMapObjectSlotData_tag, 24);
OFFSET_ASSERT(itfPanelMapObjectSlotData_tag, unk0, 0);
OFFSET_ASSERT(itfPanelMapObjectSlotData_tag, unk10, 16);

struct itfPanelMapObjectSlot_tag
{
    itfPanelMapObjectSlotData_tag *unk0;
};
SIZE_ASSERT(itfPanelMapObjectSlot_tag, 8);
OFFSET_ASSERT(itfPanelMapObjectSlot_tag, unk0, 0);

#ifdef __cplusplus
struct itfPanelMapObject_tag
{
    itfPanelMapObjectSlot_tag *pSlot;
    u8 unk10[72];
    s64 pRefObject;
    itfInputBinding_tag *pBinding;
    void *pBindingList;
    s64 handle;
    virtual ~itfPanelMapObject_tag();
};
#else
struct itfPanelMapObject_tag
{
    itfPanelMapObject_tag_vtbl *__vftable;
    itfPanelMapObjectSlot_tag *pSlot;
    u8 unk10[72];
    s64 pRefObject;
    itfInputBinding_tag *pBinding;
    void *pBindingList;
    s64 handle;
};
#endif
SIZE_ASSERT(itfPanelMapObject_tag, 120);
OFFSET_ASSERT(itfPanelMapObject_tag, pSlot, 8);
OFFSET_ASSERT(itfPanelMapObject_tag, unk10, 16);
OFFSET_ASSERT(itfPanelMapObject_tag, pRefObject, 88);
OFFSET_ASSERT(itfPanelMapObject_tag, pBinding, 96);
OFFSET_ASSERT(itfPanelMapObject_tag, pBindingList, 104);
OFFSET_ASSERT(itfPanelMapObject_tag, handle, 112);

struct itfPanelMapObject_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(itfPanelMapObject_tag *);
};
SIZE_ASSERT(itfPanelMapObject_tag_vtbl, 24);
OFFSET_ASSERT(itfPanelMapObject_tag_vtbl, vf0, 0);
OFFSET_ASSERT(itfPanelMapObject_tag_vtbl, vf1, 8);
OFFSET_ASSERT(itfPanelMapObject_tag_vtbl, vf2, 16);

struct itfPanelMapRefData_tag
{
    u8 unk0[2];
    s16 state;
    u8 unk4[52];
    s64 pSlotMsg;
};
SIZE_ASSERT(itfPanelMapRefData_tag, 64);
OFFSET_ASSERT(itfPanelMapRefData_tag, unk0, 0);
OFFSET_ASSERT(itfPanelMapRefData_tag, state, 2);
OFFSET_ASSERT(itfPanelMapRefData_tag, unk4, 4);
OFFSET_ASSERT(itfPanelMapRefData_tag, pSlotMsg, 56);

struct itfPanelMapRef_tag
{
    u8 unk0[72];
    itfPanelMapRefData_tag *pRefData;
    s64 unk50;
};
SIZE_ASSERT(itfPanelMapRef_tag, 88);
OFFSET_ASSERT(itfPanelMapRef_tag, unk0, 0);
OFFSET_ASSERT(itfPanelMapRef_tag, pRefData, 72);
OFFSET_ASSERT(itfPanelMapRef_tag, unk50, 80);

struct itfPanelMapViewEntry_tag
{
    u8 unk0[8];
    s64 pInputHandle;
};
SIZE_ASSERT(itfPanelMapViewEntry_tag, 16);
OFFSET_ASSERT(itfPanelMapViewEntry_tag, unk0, 0);
OFFSET_ASSERT(itfPanelMapViewEntry_tag, pInputHandle, 8);

struct itfPanelMapView_tag
{
    u8 unk0[16];
    s64 pButtons;
    s64 buttonCount;
    u8 unk20[72];
    itfPanelMapViewEntry_tag *pEntries;
};
SIZE_ASSERT(itfPanelMapView_tag, 112);
OFFSET_ASSERT(itfPanelMapView_tag, unk0, 0);
OFFSET_ASSERT(itfPanelMapView_tag, pButtons, 16);
OFFSET_ASSERT(itfPanelMapView_tag, buttonCount, 24);
OFFSET_ASSERT(itfPanelMapView_tag, unk20, 32);
OFFSET_ASSERT(itfPanelMapView_tag, pEntries, 104);

struct itfPanelMapWork_tag
{
    u8 unk0[2];
    s16 unk2;
    s32 unk4;
    s32 unk8;
    s32 poseCol;
    s32 poseRow;
    s32 unk14;
    s32 cursorIndex;
    f32 originX;
    f32 originY;
    f32 unk24;
    f32 unk28;
    f32 unk2c;
    f32 unk30;
    u8 unk34[4];
    s64 unk38;
    u8 unk40[13568];
    s32 moveStep;
    f32 animValue;
    f32 animTarget;
    u8 unk354c[4];
    s32 maxIndex;
    u8 unk3554[164];
    s64 pCallback;
    s64 callbackArg;
};
SIZE_ASSERT(itfPanelMapWork_tag, 13832);
OFFSET_ASSERT(itfPanelMapWork_tag, unk0, 0);
OFFSET_ASSERT(itfPanelMapWork_tag, unk2, 2);
OFFSET_ASSERT(itfPanelMapWork_tag, unk4, 4);
OFFSET_ASSERT(itfPanelMapWork_tag, unk8, 8);
OFFSET_ASSERT(itfPanelMapWork_tag, poseCol, 12);
OFFSET_ASSERT(itfPanelMapWork_tag, poseRow, 16);
OFFSET_ASSERT(itfPanelMapWork_tag, unk14, 20);
OFFSET_ASSERT(itfPanelMapWork_tag, cursorIndex, 24);
OFFSET_ASSERT(itfPanelMapWork_tag, originX, 28);
OFFSET_ASSERT(itfPanelMapWork_tag, originY, 32);
OFFSET_ASSERT(itfPanelMapWork_tag, unk24, 36);
OFFSET_ASSERT(itfPanelMapWork_tag, unk28, 40);
OFFSET_ASSERT(itfPanelMapWork_tag, unk2c, 44);
OFFSET_ASSERT(itfPanelMapWork_tag, unk30, 48);
OFFSET_ASSERT(itfPanelMapWork_tag, unk34, 52);
OFFSET_ASSERT(itfPanelMapWork_tag, unk38, 56);
OFFSET_ASSERT(itfPanelMapWork_tag, unk40, 64);
OFFSET_ASSERT(itfPanelMapWork_tag, moveStep, 13632);
OFFSET_ASSERT(itfPanelMapWork_tag, animValue, 13636);
OFFSET_ASSERT(itfPanelMapWork_tag, animTarget, 13640);
OFFSET_ASSERT(itfPanelMapWork_tag, unk354c, 13644);
OFFSET_ASSERT(itfPanelMapWork_tag, maxIndex, 13648);
OFFSET_ASSERT(itfPanelMapWork_tag, unk3554, 13652);
OFFSET_ASSERT(itfPanelMapWork_tag, pCallback, 13816);
OFFSET_ASSERT(itfPanelMapWork_tag, callbackArg, 13824);

struct sub_F00610_ret_t
{
    sub_F00610_ret_t_0_t *pTaskCtx;
};
SIZE_ASSERT(sub_F00610_ret_t, 8);
OFFSET_ASSERT(sub_F00610_ret_t, pTaskCtx, 0);

struct sub_F00610_ret_t_0_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sub_F00610_ret_t_0_t, 17);
OFFSET_ASSERT(sub_F00610_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_F00610_ret_t_0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
void itfPanelMapItemPose(itfPanelMapWork_tag *a0, s32 a1, s32 a2, s32 a3, f32 *a4);
s64 itfSelectParticleTaskStart(s64 a1, s64 a1_);
s64 itfSelectParticleTaskUpdate(gfdTask_tag *a0);
void **itfTaskFinish(gfdTask_tag *a0);
s64 itfPanelMapGetEnabled(void);
void itfPanelMapRequestOpen(itfPanelMapRef_tag *a0);
bool itfPanelMapRefCheckOverflow(itfPanelMapRef_tag *a0);
void itfPanelMapSetSelectIndex(itfPanelMapRef_tag *a0, s32 a1, s32 a2);
s64 itfPanelMapRefSetFrame(itfPanelMapRef_tag *a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s64 itfPanelMapRefSetSelect(itfPanelMapRef_tag *a0, s32 a1, s32 a2);
void itfPanelMapRequestClose(itfPanelMapRef_tag *a0);
s64 itfPanelMapSelectTaskAbsent(void);
s64 itfPanelMapSetSelectNo(itfPanelMapRef_tag *a0, s32 a1);
s64 itfMsgProgWindowCreate(itfPanelMapObject_tag *a0);
s64 itfPanelMapGetPersonaStatusSlot(s64 a1);
sub_F00610_ret_t *itfPanelMapGetTaskContextSlot(s64 a1);
u32 *itfPanelMapObjectSetupInput(itfPanelMapObject_tag *a0, s32 a1);
void itfPanelMapViewUpdateButtons(itfPanelMapView_tag *a0, itfPanelMapWork_tag *a1);
#ifdef __cplusplus
}
#endif
