#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct appHitCircleEntry_tag
{
    u8 unk0[24]; ///< 0x0
    void(*pOnHit)(gameHitCircleOwner *, void *); ///< 0x18
} appHitCircleEntry;
SIZE_ASSERT(appHitCircleEntry, 32);
OFFSET_ASSERT(appHitCircleEntry, unk0, 0);
OFFSET_ASSERT(appHitCircleEntry, pOnHit, 24);

/// Size 0x4C.
typedef struct appLayoutItem_tag
{
    u8 unk0[68]; ///< 0x0
    f32 posX; ///< 0x44
    f32 posY; ///< 0x48
} appLayoutItem;
SIZE_ASSERT(appLayoutItem, 76);
OFFSET_ASSERT(appLayoutItem, unk0, 0);
OFFSET_ASSERT(appLayoutItem, posX, 68);
OFFSET_ASSERT(appLayoutItem, posY, 72);

/// Size 0x28.
typedef struct btlBindDesc_tag
{
    s64 pName; ///< 0x0
    s32 kind; ///< 0x8
    s32 posY; ///< 0xC
    s64 posX; ///< 0x10
    s64 scale; ///< 0x18
    s32 offset; ///< 0x20
    u8 pad_24[4]; ///< 0x24
} btlBindDesc;
SIZE_ASSERT(btlBindDesc, 40);
OFFSET_ASSERT(btlBindDesc, pName, 0);
OFFSET_ASSERT(btlBindDesc, kind, 8);
OFFSET_ASSERT(btlBindDesc, posY, 12);
OFFSET_ASSERT(btlBindDesc, posX, 16);
OFFSET_ASSERT(btlBindDesc, scale, 24);
OFFSET_ASSERT(btlBindDesc, offset, 32);

/// Size 0x8.
class btlCutsceneCmdUnitNode_tag
{
public:
    virtual ~btlCutsceneCmdUnitNode_tag();
};
SIZE_ASSERT(btlCutsceneCmdUnitNode, 8);

/// Size 0x50.
class gameHitCircle
{
public:
    gameHitCircleOwner *m_pOwner; ///< 0x8
    u8 m_unk10[52]; ///< 0x10
    f32 m_CenterX; ///< 0x44
    f32 m_CenterY; ///< 0x48
    f32 m_Radius; ///< 0x4C

    virtual ~gameHitCircle();
    virtual bool IsHit(gamePoint *pPoint);
    virtual void Update(s32 *a0);
    virtual u32 Draw(f64 a1);
};
SIZE_ASSERT(gameHitCircle, 80);
OFFSET_ASSERT(gameHitCircle, m_pOwner, 8);
OFFSET_ASSERT(gameHitCircle, m_unk10, 16);
OFFSET_ASSERT(gameHitCircle, m_CenterX, 68);
OFFSET_ASSERT(gameHitCircle, m_CenterY, 72);
OFFSET_ASSERT(gameHitCircle, m_Radius, 76);

/// Size 0x8.
typedef struct gameHitCircleOwner_tag
{
    appHitCircleEntry *pEntry; ///< 0x0
} gameHitCircleOwner;
SIZE_ASSERT(gameHitCircleOwner, 8);
OFFSET_ASSERT(gameHitCircleOwner, pEntry, 0);

extern "C" {
void appLayoutItemAddPos(appLayoutItem *pItem, f32 *pDelta);
void fldSwitchBindingCreate(btlCutsceneCmdUnitNode *a0, btlBindDesc *a1, s64 *pResult);
}
