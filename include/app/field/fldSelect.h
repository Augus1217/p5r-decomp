#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct fldAllocatorSelectBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} fldAllocatorSelectBlock;
SIZE_ASSERT(fldAllocatorSelectBlock, 24);
OFFSET_ASSERT(fldAllocatorSelectBlock, unk0, 0);
OFFSET_ASSERT(fldAllocatorSelectBlock, pNext, 16);

/// Size 0x8.
typedef struct fldAllocatorSelect_tag
{
    fldAllocatorSelectBlock *pHead; ///< 0x0
} fldAllocatorSelect;
SIZE_ASSERT(fldAllocatorSelect, 8);
OFFSET_ASSERT(fldAllocatorSelect, pHead, 0);

/// Size 0x11.
typedef struct fldBindingGroup_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isShared; ///< 0x10
} fldBindingGroup;
SIZE_ASSERT(fldBindingGroup, 17);
OFFSET_ASSERT(fldBindingGroup, unk0, 0);
OFFSET_ASSERT(fldBindingGroup, isShared, 16);

/// Size 0x1798.
typedef struct fldLayout_tag
{
    u8 unk0[6032]; ///< 0x0
    f32 anchorX; ///< 0x1790
    f32 anchorY; ///< 0x1794
} fldLayout;
SIZE_ASSERT(fldLayout, 6040);
OFFSET_ASSERT(fldLayout, unk0, 0);
OFFSET_ASSERT(fldLayout, anchorX, 6032);
OFFSET_ASSERT(fldLayout, anchorY, 6036);

#ifdef __cplusplus
/// Size 0x80.
class fldObject
{
public:
    fldObjectHandler *m_pHandler; ///< 0x8
    u8 m_unk10[24]; ///< 0x10
    s64 m_pSource; ///< 0x28
    s64 m_pRefBase; ///< 0x30
    s64 m_pRefMain; ///< 0x38
    u8 m_unk40[8]; ///< 0x40
    s64 m_pRefSub; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    s64 m_pRefExtra; ///< 0x58
    u8 m_unk60[8]; ///< 0x60
    s64 m_pRefAux; ///< 0x68
    u8 m_unk70[8]; ///< 0x70
    s64 m_pRefTail; ///< 0x78

    virtual u32 *dtor();
    virtual u32 *ObjectDelete();
    virtual s64 ObjectGetRoot();
    ~fldObject();
};
SIZE_ASSERT(fldObject, 128);
OFFSET_ASSERT(fldObject, m_pHandler, 8);
OFFSET_ASSERT(fldObject, m_unk10, 16);
OFFSET_ASSERT(fldObject, m_pSource, 40);
OFFSET_ASSERT(fldObject, m_pRefBase, 48);
OFFSET_ASSERT(fldObject, m_pRefMain, 56);
OFFSET_ASSERT(fldObject, m_unk40, 64);
OFFSET_ASSERT(fldObject, m_pRefSub, 72);
OFFSET_ASSERT(fldObject, m_unk50, 80);
OFFSET_ASSERT(fldObject, m_pRefExtra, 88);
OFFSET_ASSERT(fldObject, m_unk60, 96);
OFFSET_ASSERT(fldObject, m_pRefAux, 104);
OFFSET_ASSERT(fldObject, m_unk70, 112);
OFFSET_ASSERT(fldObject, m_pRefTail, 120);
#endif

/// Size 0x20.
typedef struct fldObjectHandlerBlock_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldObjectHandlerBlock;
SIZE_ASSERT(fldObjectHandlerBlock, 32);
OFFSET_ASSERT(fldObjectHandlerBlock, unk0, 0);
OFFSET_ASSERT(fldObjectHandlerBlock, pCallback, 24);

/// Size 0x8.
typedef struct fldObjectHandler_tag
{
    fldObjectHandlerBlock *pBlock; ///< 0x0
} fldObjectHandler;
SIZE_ASSERT(fldObjectHandler, 8);
OFFSET_ASSERT(fldObjectHandler, pBlock, 0);

/// Size 0x11.
typedef struct fldSelectList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isShared; ///< 0x10
} fldSelectList;
SIZE_ASSERT(fldSelectList, 17);
OFFSET_ASSERT(fldSelectList, unk0, 0);
OFFSET_ASSERT(fldSelectList, isShared, 16);

/// Size 0x80.
typedef struct fldSelectMenu_tag
{
    u8 unk0[8]; ///< 0x0
    fldAllocatorSelect *pAllocator; ///< 0x8
    s32 state; ///< 0x10
    s32 rowNum; ///< 0x14
    s32 bindingNum; ///< 0x18
    s32 itemNum; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    utlRefCounted2 *pView; ///< 0x28
    fldSelectList *pList; ///< 0x30
    fldBindingGroup *pBindingGroup; ///< 0x38
    u8 isActive; ///< 0x40
    u8 unk41[7]; ///< 0x41
    utlRefCounted2 *pCursorRef; ///< 0x48
    u8 isVisible; ///< 0x50
    u8 unk51[7]; ///< 0x51
    utlRefCounted2 *pListRef; ///< 0x58
    u8 isLocked; ///< 0x60
    u8 unk61[7]; ///< 0x61
    utlRefCounted2 *pIconRef; ///< 0x68
    u8 isPaused; ///< 0x70
    u8 unk71[7]; ///< 0x71
    utlRefCounted2 *pTextRef; ///< 0x78
} fldSelectMenu;
SIZE_ASSERT(fldSelectMenu, 128);
OFFSET_ASSERT(fldSelectMenu, unk0, 0);
OFFSET_ASSERT(fldSelectMenu, pAllocator, 8);
OFFSET_ASSERT(fldSelectMenu, state, 16);
OFFSET_ASSERT(fldSelectMenu, rowNum, 20);
OFFSET_ASSERT(fldSelectMenu, bindingNum, 24);
OFFSET_ASSERT(fldSelectMenu, itemNum, 28);
OFFSET_ASSERT(fldSelectMenu, unk20, 32);
OFFSET_ASSERT(fldSelectMenu, pView, 40);
OFFSET_ASSERT(fldSelectMenu, pList, 48);
OFFSET_ASSERT(fldSelectMenu, pBindingGroup, 56);
OFFSET_ASSERT(fldSelectMenu, isActive, 64);
OFFSET_ASSERT(fldSelectMenu, unk41, 65);
OFFSET_ASSERT(fldSelectMenu, pCursorRef, 72);
OFFSET_ASSERT(fldSelectMenu, isVisible, 80);
OFFSET_ASSERT(fldSelectMenu, unk51, 81);
OFFSET_ASSERT(fldSelectMenu, pListRef, 88);
OFFSET_ASSERT(fldSelectMenu, isLocked, 96);
OFFSET_ASSERT(fldSelectMenu, unk61, 97);
OFFSET_ASSERT(fldSelectMenu, pIconRef, 104);
OFFSET_ASSERT(fldSelectMenu, isPaused, 112);
OFFSET_ASSERT(fldSelectMenu, unk71, 113);
OFFSET_ASSERT(fldSelectMenu, pTextRef, 120);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fldSelectMenuReset(fldSelectMenu *a0);
#ifdef __cplusplus
u32 *fldObjectDelete(fldObject *a0);
#else
u32 *fldObjectDelete(void *a0);
#endif
u32 *fldSelectMenuInitShop(fldSelectMenu *a0);
u32 *fldSelectMenuInitList(fldSelectMenu *a0, s16 *a1);
u32 *fldSelectMenuInitNumber(fldSelectMenu *a0, fldLayout *a1);
u32 *fldSelectMenuInitButtons(fldSelectMenu *a0);
extern void *fldSwitchPrev HIDDEN;
extern void *fldSwitchNext HIDDEN;
extern void *fldShopSwitchPrev HIDDEN;
extern void *fldShopSwitchNext HIDDEN;
#ifdef __cplusplus
}
#endif
