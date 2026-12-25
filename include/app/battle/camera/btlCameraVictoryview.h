#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0xC0.
class btlDebugPanel : public gfw::MemObject
{
public:
    u8 m_unk8[184]; ///< 0x8

    virtual ~btlDebugPanel();
    btlDebugPanel(u64 *a0);
};
SIZE_ASSERT(btlDebugPanel, 192);
OFFSET_ASSERT(btlDebugPanel, m_unk8, 8);

/// Size 0xB8.
typedef struct btlDebugPanelDtorObject_tag
{
    s64 pVtblBase; ///< 0x0
    u8 unk8[80]; ///< 0x8
    s64 pVtbl; ///< 0x58
    s64 pAllocator; ///< 0x60
    s64 pNode; ///< 0x68
    s64 pNext; ///< 0x70
    u8 unk78[32]; ///< 0x78
    s64 pVtblSub; ///< 0x98
    s64 pOwner; ///< 0xA0
    s64 pLink; ///< 0xA8
    s64 pPrev; ///< 0xB0
} btlDebugPanelDtorObject;
SIZE_ASSERT(btlDebugPanelDtorObject, 184);
OFFSET_ASSERT(btlDebugPanelDtorObject, pVtblBase, 0);
OFFSET_ASSERT(btlDebugPanelDtorObject, unk8, 8);
OFFSET_ASSERT(btlDebugPanelDtorObject, pVtbl, 88);
OFFSET_ASSERT(btlDebugPanelDtorObject, pAllocator, 96);
OFFSET_ASSERT(btlDebugPanelDtorObject, pNode, 104);
OFFSET_ASSERT(btlDebugPanelDtorObject, pNext, 112);
OFFSET_ASSERT(btlDebugPanelDtorObject, unk78, 120);
OFFSET_ASSERT(btlDebugPanelDtorObject, pVtblSub, 152);
OFFSET_ASSERT(btlDebugPanelDtorObject, pOwner, 160);
OFFSET_ASSERT(btlDebugPanelDtorObject, pLink, 168);
OFFSET_ASSERT(btlDebugPanelDtorObject, pPrev, 176);

/// Size 0x10.
typedef struct btlDebugPanelEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlDebugPanelEntry;
SIZE_ASSERT(btlDebugPanelEntry, 16);
OFFSET_ASSERT(btlDebugPanelEntry, unk0, 0);
OFFSET_ASSERT(btlDebugPanelEntry, unk8, 8);

/// Size 0x18.
typedef struct btlDebugPanelItem_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} btlDebugPanelItem;
SIZE_ASSERT(btlDebugPanelItem, 24);
OFFSET_ASSERT(btlDebugPanelItem, unk0, 0);
OFFSET_ASSERT(btlDebugPanelItem, unk10, 16);

/// Size 0xD0.
typedef struct btlDebugPanelObject_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pParent; ///< 0x10
    s32 index; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 scaleX; ///< 0x20
    u8 isVisible; ///< 0x24
    u8 unk25[3]; ///< 0x25
    s32 scaleY; ///< 0x28
    u8 isDirty; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
    s64 pos; ///< 0x30
    s64 size; ///< 0x38
    s64 speed; ///< 0x40
    s32 alpha; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
    s64 velocity; ///< 0x50
    s16 pVtblSub; ///< 0x58
    u8 unk56[2]; ///< 0x5A
    u8 pad_5c[4]; ///< 0x5C
    btlDebugPanelItem *pItem; ///< 0x60
    btlDebugPanelEntry *pEntry; ///< 0x68
    s64 handle; ///< 0x70
    s64 offset; ///< 0x78
    s64 timer; ///< 0x80
    s64 flags; ///< 0x88
    u8 unk88; ///< 0x90
    u8 unk89[3]; ///< 0x91
    u8 pad_94[4]; ///< 0x94
    s64 package; ///< 0x98
    s32 pending; ///< 0xA0
    u8 pad_a4[4]; ///< 0xA4
    void *pUser; ///< 0xA8
    s64 lifeTime; ///< 0xB0
    s64 unka8; ///< 0xB8
    s64 unkb0; ///< 0xC0
    u8 unkb8[8]; ///< 0xC8
} btlDebugPanelObject;
SIZE_ASSERT(btlDebugPanelObject, 208);
OFFSET_ASSERT(btlDebugPanelObject, pVtbl, 0);
OFFSET_ASSERT(btlDebugPanelObject, unk8, 8);
OFFSET_ASSERT(btlDebugPanelObject, pParent, 16);
OFFSET_ASSERT(btlDebugPanelObject, index, 24);
OFFSET_ASSERT(btlDebugPanelObject, unk1c, 28);
OFFSET_ASSERT(btlDebugPanelObject, scaleX, 32);
OFFSET_ASSERT(btlDebugPanelObject, isVisible, 36);
OFFSET_ASSERT(btlDebugPanelObject, unk25, 37);
OFFSET_ASSERT(btlDebugPanelObject, scaleY, 40);
OFFSET_ASSERT(btlDebugPanelObject, isDirty, 44);
OFFSET_ASSERT(btlDebugPanelObject, unk2d, 45);
OFFSET_ASSERT(btlDebugPanelObject, pos, 48);
OFFSET_ASSERT(btlDebugPanelObject, size, 56);
OFFSET_ASSERT(btlDebugPanelObject, speed, 64);
OFFSET_ASSERT(btlDebugPanelObject, alpha, 72);
OFFSET_ASSERT(btlDebugPanelObject, velocity, 80);
OFFSET_ASSERT(btlDebugPanelObject, pVtblSub, 88);
OFFSET_ASSERT(btlDebugPanelObject, unk56, 90);
OFFSET_ASSERT(btlDebugPanelObject, pItem, 96);
OFFSET_ASSERT(btlDebugPanelObject, pEntry, 104);
OFFSET_ASSERT(btlDebugPanelObject, handle, 112);
OFFSET_ASSERT(btlDebugPanelObject, offset, 120);
OFFSET_ASSERT(btlDebugPanelObject, timer, 128);
OFFSET_ASSERT(btlDebugPanelObject, flags, 136);
OFFSET_ASSERT(btlDebugPanelObject, unk88, 144);
OFFSET_ASSERT(btlDebugPanelObject, unk89, 145);
OFFSET_ASSERT(btlDebugPanelObject, package, 152);
OFFSET_ASSERT(btlDebugPanelObject, pending, 160);
OFFSET_ASSERT(btlDebugPanelObject, pUser, 168);
OFFSET_ASSERT(btlDebugPanelObject, lifeTime, 176);
OFFSET_ASSERT(btlDebugPanelObject, unka8, 184);
OFFSET_ASSERT(btlDebugPanelObject, unkb0, 192);
OFFSET_ASSERT(btlDebugPanelObject, unkb8, 200);

extern "C" {
extern void(*btlDebugCameraFuncTable[2])(void) HIDDEN;
extern const char *btlDebugPanelVtbl HIDDEN;
}
