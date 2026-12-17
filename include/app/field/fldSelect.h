#pragma once

#include "types.h"
#include "forward.h"

struct fldAllocatorSelectBlock_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(fldAllocatorSelectBlock_tag, 24);
OFFSET_ASSERT(fldAllocatorSelectBlock_tag, unk0, 0);
OFFSET_ASSERT(fldAllocatorSelectBlock_tag, pNext, 16);

struct fldAllocatorSelect_tag
{
    fldAllocatorSelectBlock_tag *pHead;
};
SIZE_ASSERT(fldAllocatorSelect_tag, 8);
OFFSET_ASSERT(fldAllocatorSelect_tag, pHead, 0);

struct fldBindingGroup_tag
{
    u8 unk0[16];
    u8 isShared;
};
SIZE_ASSERT(fldBindingGroup_tag, 17);
OFFSET_ASSERT(fldBindingGroup_tag, unk0, 0);
OFFSET_ASSERT(fldBindingGroup_tag, isShared, 16);

struct fldLayout_tag
{
    u8 unk0[6032];
    f32 anchorX;
    f32 anchorY;
};
SIZE_ASSERT(fldLayout_tag, 6040);
OFFSET_ASSERT(fldLayout_tag, unk0, 0);
OFFSET_ASSERT(fldLayout_tag, anchorX, 6032);
OFFSET_ASSERT(fldLayout_tag, anchorY, 6036);

struct fldObject_fields
{
    fldObjectHandler_tag *m_pHandler;
    u8 m_unk10[24];
    s64 m_pSource;
    s64 m_pRefBase;
    s64 m_pRefMain;
    u8 m_unk40[8];
    s64 m_pRefSub;
    u8 m_unk50[8];
    s64 m_pRefExtra;
    u8 m_unk60[8];
    s64 m_pRefAux;
    u8 m_unk70[8];
    s64 m_pRefTail;
};
SIZE_ASSERT(fldObject_fields, 120);
OFFSET_ASSERT(fldObject_fields, m_pHandler, 0);
OFFSET_ASSERT(fldObject_fields, m_unk10, 8);
OFFSET_ASSERT(fldObject_fields, m_pSource, 32);
OFFSET_ASSERT(fldObject_fields, m_pRefBase, 40);
OFFSET_ASSERT(fldObject_fields, m_pRefMain, 48);
OFFSET_ASSERT(fldObject_fields, m_unk40, 56);
OFFSET_ASSERT(fldObject_fields, m_pRefSub, 64);
OFFSET_ASSERT(fldObject_fields, m_unk50, 72);
OFFSET_ASSERT(fldObject_fields, m_pRefExtra, 80);
OFFSET_ASSERT(fldObject_fields, m_unk60, 88);
OFFSET_ASSERT(fldObject_fields, m_pRefAux, 96);
OFFSET_ASSERT(fldObject_fields, m_unk70, 104);
OFFSET_ASSERT(fldObject_fields, m_pRefTail, 112);

#ifdef __cplusplus
struct fldObject
{
    fldObject_fields fields;
    virtual ~fldObject();
};
#else
struct fldObject
{
    fldObject_vtbl *__vftable;
    fldObject_fields fields;
};
#endif
SIZE_ASSERT(fldObject, 128);
OFFSET_ASSERT(fldObject, fields, 8);

struct fldObjectHandlerBlock_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldObjectHandlerBlock_tag, 32);
OFFSET_ASSERT(fldObjectHandlerBlock_tag, unk0, 0);
OFFSET_ASSERT(fldObjectHandlerBlock_tag, pCallback, 24);

struct fldObjectHandler_tag
{
    fldObjectHandlerBlock_tag *pBlock;
};
SIZE_ASSERT(fldObjectHandler_tag, 8);
OFFSET_ASSERT(fldObjectHandler_tag, pBlock, 0);

struct fldObject_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*ObjectDelete)(void);
    s64(*ObjectGetRoot)(void);
};
SIZE_ASSERT(fldObject_vtbl, 24);
OFFSET_ASSERT(fldObject_vtbl, dtor, 0);
OFFSET_ASSERT(fldObject_vtbl, ObjectDelete, 8);
OFFSET_ASSERT(fldObject_vtbl, ObjectGetRoot, 16);

struct fldSelectList_tag
{
    u8 unk0[16];
    u8 isShared;
};
SIZE_ASSERT(fldSelectList_tag, 17);
OFFSET_ASSERT(fldSelectList_tag, unk0, 0);
OFFSET_ASSERT(fldSelectList_tag, isShared, 16);

struct fldSelectMenu_tag
{
    u8 unk0[8];
    fldAllocatorSelect_tag *pAllocator;
    s32 state;
    u8 unk14[8];
    s32 itemNum;
    u8 unk20[8];
    s64 pView;
    fldSelectList_tag *pList;
    fldBindingGroup_tag *pBindingGroup;
    u8 isActive;
    u8 unk41[7];
    s64 pCursorRef;
    u8 isVisible;
    u8 unk51[7];
    s64 pListRef;
    u8 isLocked;
    u8 unk61[7];
    s64 pIconRef;
    u8 isPaused;
    u8 unk71[7];
    s64 pTextRef;
};
SIZE_ASSERT(fldSelectMenu_tag, 128);
OFFSET_ASSERT(fldSelectMenu_tag, unk0, 0);
OFFSET_ASSERT(fldSelectMenu_tag, pAllocator, 8);
OFFSET_ASSERT(fldSelectMenu_tag, state, 16);
OFFSET_ASSERT(fldSelectMenu_tag, unk14, 20);
OFFSET_ASSERT(fldSelectMenu_tag, itemNum, 28);
OFFSET_ASSERT(fldSelectMenu_tag, unk20, 32);
OFFSET_ASSERT(fldSelectMenu_tag, pView, 40);
OFFSET_ASSERT(fldSelectMenu_tag, pList, 48);
OFFSET_ASSERT(fldSelectMenu_tag, pBindingGroup, 56);
OFFSET_ASSERT(fldSelectMenu_tag, isActive, 64);
OFFSET_ASSERT(fldSelectMenu_tag, unk41, 65);
OFFSET_ASSERT(fldSelectMenu_tag, pCursorRef, 72);
OFFSET_ASSERT(fldSelectMenu_tag, isVisible, 80);
OFFSET_ASSERT(fldSelectMenu_tag, unk51, 81);
OFFSET_ASSERT(fldSelectMenu_tag, pListRef, 88);
OFFSET_ASSERT(fldSelectMenu_tag, isLocked, 96);
OFFSET_ASSERT(fldSelectMenu_tag, unk61, 97);
OFFSET_ASSERT(fldSelectMenu_tag, pIconRef, 104);
OFFSET_ASSERT(fldSelectMenu_tag, isPaused, 112);
OFFSET_ASSERT(fldSelectMenu_tag, unk71, 113);
OFFSET_ASSERT(fldSelectMenu_tag, pTextRef, 120);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fldSelectMenuReset(fldSelectMenu_tag *a0);
u32 *fldObjectDelete(fldObject *a0);
u32 *fldSelectMenuInitShop(fldSelectMenu_tag *a0);
u32 *fldSelectMenuInitList(fldSelectMenu_tag *a0, s16 *a1);
u32 *fldSelectMenuInitNumber(fldSelectMenu_tag *a0, fldLayout_tag *a1);
u32 *fldSelectMenuInitButtons(fldSelectMenu_tag *a0);
#ifdef __cplusplus
}
#endif
