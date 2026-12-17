#pragma once

#include "types.h"
#include "forward.h"

struct btlDebugPanel_fields
{
    u8 m_unk8[184];
};
SIZE_ASSERT(btlDebugPanel_fields, 184);
OFFSET_ASSERT(btlDebugPanel_fields, m_unk8, 0);

struct btlDebugPanel
{
    btlDebugPanel_fields fields;
    virtual ~btlDebugPanel();
    btlDebugPanel(unsigned long*a0);
};
SIZE_ASSERT(btlDebugPanel, 192);
OFFSET_ASSERT(btlDebugPanel, fields, 8);

struct btlDebugPanelDtorObject_tag
{
    u8 unk0[88];
    s64 pVtbl;
    s64 pAllocator;
    s64 pNode;
    s64 pNext;
    u8 unk78[32];
    s64 pVtblSub;
    s64 pOwner;
    s64 pLink;
    s64 pPrev;
};
SIZE_ASSERT(btlDebugPanelDtorObject_tag, 184);
OFFSET_ASSERT(btlDebugPanelDtorObject_tag, unk0, 0);
OFFSET_ASSERT(btlDebugPanelDtorObject_tag, pVtbl, 88);
OFFSET_ASSERT(btlDebugPanelDtorObject_tag, pAllocator, 96);
OFFSET_ASSERT(btlDebugPanelDtorObject_tag, pNode, 104);
OFFSET_ASSERT(btlDebugPanelDtorObject_tag, pNext, 112);
OFFSET_ASSERT(btlDebugPanelDtorObject_tag, unk78, 120);
OFFSET_ASSERT(btlDebugPanelDtorObject_tag, pVtblSub, 152);
OFFSET_ASSERT(btlDebugPanelDtorObject_tag, pOwner, 160);
OFFSET_ASSERT(btlDebugPanelDtorObject_tag, pLink, 168);
OFFSET_ASSERT(btlDebugPanelDtorObject_tag, pPrev, 176);

struct btlDebugPanelEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlDebugPanelEntry_tag, 16);
OFFSET_ASSERT(btlDebugPanelEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugPanelEntry_tag, unk8, 8);

struct btlDebugPanelItem_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(btlDebugPanelItem_tag, 24);
OFFSET_ASSERT(btlDebugPanelItem_tag, unk0, 0);
OFFSET_ASSERT(btlDebugPanelItem_tag, unk10, 16);

struct btlDebugPanelObject_tag
{
    s64 pVtbl;
    u8 unk8[8];
    s64 pParent;
    s32 index;
    u8 unk1c[4];
    s32 scaleX;
    u8 isVisible;
    u8 unk25[3];
    s32 scaleY;
    u8 isDirty;
    u8 unk2d[3];
    s64 pos;
    s64 size;
    s64 speed;
    s32 alpha;
    u8 pad_4c[4];
    s64 velocity;
    s16 pVtblSub;
    u8 unk56[2];
    u8 pad_5c[4];
    btlDebugPanelItem_tag *pItem;
    btlDebugPanelEntry_tag *pEntry;
    s64 handle;
    s64 offset;
    s64 timer;
    s64 flags;
    u8 unk88;
    u8 unk89[3];
    u8 pad_94[4];
    s64 package;
    s32 pending;
    u8 pad_a4[4];
    void *pUser;
    s64 lifeTime;
    s64 unka8;
    s64 unkb0;
    u8 unkb8[8];
};
SIZE_ASSERT(btlDebugPanelObject_tag, 208);
OFFSET_ASSERT(btlDebugPanelObject_tag, pVtbl, 0);
OFFSET_ASSERT(btlDebugPanelObject_tag, unk8, 8);
OFFSET_ASSERT(btlDebugPanelObject_tag, pParent, 16);
OFFSET_ASSERT(btlDebugPanelObject_tag, index, 24);
OFFSET_ASSERT(btlDebugPanelObject_tag, unk1c, 28);
OFFSET_ASSERT(btlDebugPanelObject_tag, scaleX, 32);
OFFSET_ASSERT(btlDebugPanelObject_tag, isVisible, 36);
OFFSET_ASSERT(btlDebugPanelObject_tag, unk25, 37);
OFFSET_ASSERT(btlDebugPanelObject_tag, scaleY, 40);
OFFSET_ASSERT(btlDebugPanelObject_tag, isDirty, 44);
OFFSET_ASSERT(btlDebugPanelObject_tag, unk2d, 45);
OFFSET_ASSERT(btlDebugPanelObject_tag, pos, 48);
OFFSET_ASSERT(btlDebugPanelObject_tag, size, 56);
OFFSET_ASSERT(btlDebugPanelObject_tag, speed, 64);
OFFSET_ASSERT(btlDebugPanelObject_tag, alpha, 72);
OFFSET_ASSERT(btlDebugPanelObject_tag, velocity, 80);
OFFSET_ASSERT(btlDebugPanelObject_tag, pVtblSub, 88);
OFFSET_ASSERT(btlDebugPanelObject_tag, unk56, 90);
OFFSET_ASSERT(btlDebugPanelObject_tag, pItem, 96);
OFFSET_ASSERT(btlDebugPanelObject_tag, pEntry, 104);
OFFSET_ASSERT(btlDebugPanelObject_tag, handle, 112);
OFFSET_ASSERT(btlDebugPanelObject_tag, offset, 120);
OFFSET_ASSERT(btlDebugPanelObject_tag, timer, 128);
OFFSET_ASSERT(btlDebugPanelObject_tag, flags, 136);
OFFSET_ASSERT(btlDebugPanelObject_tag, unk88, 144);
OFFSET_ASSERT(btlDebugPanelObject_tag, unk89, 145);
OFFSET_ASSERT(btlDebugPanelObject_tag, package, 152);
OFFSET_ASSERT(btlDebugPanelObject_tag, pending, 160);
OFFSET_ASSERT(btlDebugPanelObject_tag, pUser, 168);
OFFSET_ASSERT(btlDebugPanelObject_tag, lifeTime, 176);
OFFSET_ASSERT(btlDebugPanelObject_tag, unka8, 184);
OFFSET_ASSERT(btlDebugPanelObject_tag, unkb0, 192);
OFFSET_ASSERT(btlDebugPanelObject_tag, unkb8, 200);

struct btlDebugPanel_vtbl
{
    btlDebugPanelDtorObject_tag *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(btlDebugPanel_vtbl, 16);
OFFSET_ASSERT(btlDebugPanel_vtbl, dtor, 0);
OFFSET_ASSERT(btlDebugPanel_vtbl, dtor_del, 8);
