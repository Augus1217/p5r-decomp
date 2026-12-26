#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

#ifdef __cplusplus
/// Size 0x8.
class btlAllocator_tag
{
public:
    virtual ~btlAllocator_tag();
};
SIZE_ASSERT(btlAllocator, 8);
#endif

/// Size 0x340.
typedef struct btlAuthenticCommandDrawState_tag
{
    u8 unk0[752]; ///< 0x0
    btlAuthenticDrawStateBody *pBody; ///< 0x2F0
    btlAuthenticDrawStateLink *pLink; ///< 0x2F8
    u8 unk300[48]; ///< 0x300
    s64 unk330; ///< 0x330
    s64 unk338; ///< 0x338
} btlAuthenticCommandDrawState;
SIZE_ASSERT(btlAuthenticCommandDrawState, 832);
OFFSET_ASSERT(btlAuthenticCommandDrawState, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandDrawState, pBody, 752);
OFFSET_ASSERT(btlAuthenticCommandDrawState, pLink, 760);
OFFSET_ASSERT(btlAuthenticCommandDrawState, unk300, 768);
OFFSET_ASSERT(btlAuthenticCommandDrawState, unk330, 816);
OFFSET_ASSERT(btlAuthenticCommandDrawState, unk338, 824);

/// Size 0x10.
typedef struct btlAuthenticDrawStateBody_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAuthenticDrawStateBody;
SIZE_ASSERT(btlAuthenticDrawStateBody, 16);
OFFSET_ASSERT(btlAuthenticDrawStateBody, unk0, 0);
OFFSET_ASSERT(btlAuthenticDrawStateBody, pNext, 8);

/// Size 0x10.
typedef struct btlAuthenticDrawStateItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAuthenticDrawStateItem;
SIZE_ASSERT(btlAuthenticDrawStateItem, 16);
OFFSET_ASSERT(btlAuthenticDrawStateItem, unk0, 0);
OFFSET_ASSERT(btlAuthenticDrawStateItem, pNext, 8);

/// Size 0x8.
typedef struct btlAuthenticDrawStateLink_tag
{
    btlAuthenticDrawStateItem *pItem; ///< 0x0
} btlAuthenticDrawStateLink;
SIZE_ASSERT(btlAuthenticDrawStateLink, 8);
OFFSET_ASSERT(btlAuthenticDrawStateLink, pItem, 0);

/// Size 0x4C.
typedef struct btlEffectParam_tag
{
    s32 count; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 kind; ///< 0xC
    s32 duration; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 power; ///< 0x18
    s32 range; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    s32 hitRate; ///< 0x24
    s32 critRate; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 cost; ///< 0x30
    s32 cooldown; ///< 0x34
    u8 unk38[4]; ///< 0x38
    s32 minLevel; ///< 0x3C
    s32 priority; ///< 0x40
    u8 unk44[4]; ///< 0x44
    u8 flags; ///< 0x48
    u8 pad_49[3]; ///< 0x49
} btlEffectParam;
SIZE_ASSERT(btlEffectParam, 76);
OFFSET_ASSERT(btlEffectParam, count, 0);
OFFSET_ASSERT(btlEffectParam, unk4, 4);
OFFSET_ASSERT(btlEffectParam, kind, 12);
OFFSET_ASSERT(btlEffectParam, duration, 16);
OFFSET_ASSERT(btlEffectParam, unk14, 20);
OFFSET_ASSERT(btlEffectParam, power, 24);
OFFSET_ASSERT(btlEffectParam, range, 28);
OFFSET_ASSERT(btlEffectParam, unk20, 32);
OFFSET_ASSERT(btlEffectParam, hitRate, 36);
OFFSET_ASSERT(btlEffectParam, critRate, 40);
OFFSET_ASSERT(btlEffectParam, unk2c, 44);
OFFSET_ASSERT(btlEffectParam, cost, 48);
OFFSET_ASSERT(btlEffectParam, cooldown, 52);
OFFSET_ASSERT(btlEffectParam, unk38, 56);
OFFSET_ASSERT(btlEffectParam, minLevel, 60);
OFFSET_ASSERT(btlEffectParam, priority, 64);
OFFSET_ASSERT(btlEffectParam, unk44, 68);
OFFSET_ASSERT(btlEffectParam, flags, 72);

/// Size 0x50.
typedef struct btlEffectSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pEffect; ///< 0x18
    u8 unk20[16]; ///< 0x20
#ifdef __cplusplus
    btlAllocator *pAllocator; ///< 0x30
#else
    void *pAllocator; ///< 0x30
#endif
    s64 listLink; ///< 0x38
    s64 pNext; ///< 0x40
    s32 count; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
} btlEffectSlot;
SIZE_ASSERT(btlEffectSlot, 80);
OFFSET_ASSERT(btlEffectSlot, unk0, 0);
OFFSET_ASSERT(btlEffectSlot, pEffect, 24);
OFFSET_ASSERT(btlEffectSlot, unk20, 32);
OFFSET_ASSERT(btlEffectSlot, pAllocator, 48);
OFFSET_ASSERT(btlEffectSlot, listLink, 56);
OFFSET_ASSERT(btlEffectSlot, pNext, 64);
OFFSET_ASSERT(btlEffectSlot, count, 72);

/// Size 0x1168.
typedef struct btlGuiChallengeResultEffect_tag
{
    u8 unk0[436]; ///< 0x0
    s32 awardStep; ///< 0x1B4
    u8 unk1b8[20]; ///< 0x1B8
    u8 isCleared; ///< 0x1CC
    u8 isAwardA; ///< 0x1CD
    u8 isAwardB; ///< 0x1CE
    u8 isAwardC; ///< 0x1CF
    u8 unk1d0[4]; ///< 0x1D0
    f32 jitterScale; ///< 0x1D4
    s64 startPos; ///< 0x1D8
    u8 unk1e0[4]; ///< 0x1E0
    s32 variant; ///< 0x1E4
    u8 unk1e8[8]; ///< 0x1E8
    f32 spreadScale; ///< 0x1F0
    s32 fadeTime; ///< 0x1F4
    s32 lifeTime; ///< 0x1F8
    u8 unk1fc[4]; ///< 0x1FC
    s32 colorIdx; ///< 0x200
    u8 unk204[8]; ///< 0x204
    f32 driftScale; ///< 0x20C
    s32 driftSpeed; ///< 0x210
    s32 driftLimit; ///< 0x214
    u8 unk218[4]; ///< 0x218
    s32 shapeIdx; ///< 0x21C
    u8 unk220[8]; ///< 0x220
    f32 spinScale; ///< 0x228
    f32 iconPosX; ///< 0x22C
    f32 field_230; ///< 0x230
    u8 unk234[4]; ///< 0x234
    s32 iconIdx; ///< 0x238
    u8 unk23c[24]; ///< 0x23C
    u8 iconEntries[356]; ///< 0x254
    s32 score; ///< 0x3B8
    u8 unk3bc[2468]; ///< 0x3BC
    s64 unkd60; ///< 0xD60
    u8 unkd68[1016]; ///< 0xD68
    s64 unk1160; ///< 0x1160
} btlGuiChallengeResultEffect;
SIZE_ASSERT(btlGuiChallengeResultEffect, 4456);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk0, 0);
OFFSET_ASSERT(btlGuiChallengeResultEffect, awardStep, 436);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk1b8, 440);
OFFSET_ASSERT(btlGuiChallengeResultEffect, isCleared, 460);
OFFSET_ASSERT(btlGuiChallengeResultEffect, isAwardA, 461);
OFFSET_ASSERT(btlGuiChallengeResultEffect, isAwardB, 462);
OFFSET_ASSERT(btlGuiChallengeResultEffect, isAwardC, 463);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk1d0, 464);
OFFSET_ASSERT(btlGuiChallengeResultEffect, jitterScale, 468);
OFFSET_ASSERT(btlGuiChallengeResultEffect, startPos, 472);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk1e0, 480);
OFFSET_ASSERT(btlGuiChallengeResultEffect, variant, 484);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk1e8, 488);
OFFSET_ASSERT(btlGuiChallengeResultEffect, spreadScale, 496);
OFFSET_ASSERT(btlGuiChallengeResultEffect, fadeTime, 500);
OFFSET_ASSERT(btlGuiChallengeResultEffect, lifeTime, 504);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk1fc, 508);
OFFSET_ASSERT(btlGuiChallengeResultEffect, colorIdx, 512);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk204, 516);
OFFSET_ASSERT(btlGuiChallengeResultEffect, driftScale, 524);
OFFSET_ASSERT(btlGuiChallengeResultEffect, driftSpeed, 528);
OFFSET_ASSERT(btlGuiChallengeResultEffect, driftLimit, 532);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk218, 536);
OFFSET_ASSERT(btlGuiChallengeResultEffect, shapeIdx, 540);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk220, 544);
OFFSET_ASSERT(btlGuiChallengeResultEffect, spinScale, 552);
OFFSET_ASSERT(btlGuiChallengeResultEffect, iconPosX, 556);
OFFSET_ASSERT(btlGuiChallengeResultEffect, field_230, 560);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk234, 564);
OFFSET_ASSERT(btlGuiChallengeResultEffect, iconIdx, 568);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk23c, 572);
OFFSET_ASSERT(btlGuiChallengeResultEffect, iconEntries, 596);
OFFSET_ASSERT(btlGuiChallengeResultEffect, score, 952);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk3bc, 956);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unkd60, 3424);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unkd68, 3432);
OFFSET_ASSERT(btlGuiChallengeResultEffect, unk1160, 4448);

/// Size 0x390.
typedef struct btlGuiChallengeResult_tag
{
    u8 unk0[872]; ///< 0x0
    s32 state; ///< 0x368
    u8 unk36c[20]; ///< 0x36C
    btlListNode *pListNode; ///< 0x380
    s64 pSceneEntry; ///< 0x388
} btlGuiChallengeResult;
SIZE_ASSERT(btlGuiChallengeResult, 912);
OFFSET_ASSERT(btlGuiChallengeResult, unk0, 0);
OFFSET_ASSERT(btlGuiChallengeResult, state, 872);
OFFSET_ASSERT(btlGuiChallengeResult, unk36c, 876);
OFFSET_ASSERT(btlGuiChallengeResult, pListNode, 896);
OFFSET_ASSERT(btlGuiChallengeResult, pSceneEntry, 904);

/// Size 0x30.
typedef struct btlGuiList_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
    s64 pHead; ///< 0x18
    s64 unk20; ///< 0x20
    s32 unk28; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
} btlGuiList;
SIZE_ASSERT(btlGuiList, 48);
OFFSET_ASSERT(btlGuiList, unk0, 0);
OFFSET_ASSERT(btlGuiList, unk10, 16);
OFFSET_ASSERT(btlGuiList, pHead, 24);
OFFSET_ASSERT(btlGuiList, unk20, 32);
OFFSET_ASSERT(btlGuiList, unk28, 40);

/// Size 0x30.
typedef struct btlGuiSystemBgmState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRequestList; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s32 unk28; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
} btlGuiSystemBgmState;
SIZE_ASSERT(btlGuiSystemBgmState, 48);
OFFSET_ASSERT(btlGuiSystemBgmState, unk0, 0);
OFFSET_ASSERT(btlGuiSystemBgmState, pRequestList, 16);
OFFSET_ASSERT(btlGuiSystemBgmState, unk18, 24);
OFFSET_ASSERT(btlGuiSystemBgmState, unk20, 32);
OFFSET_ASSERT(btlGuiSystemBgmState, unk28, 40);

#ifdef __cplusplus
/// Size 0x20.
class btlItemGroup : public gfw::MemObject
{
public:
    s64 m_pItems; ///< 0x8
    s64 m_unk10; ///< 0x10
    s32 m_unk18; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    virtual void Clear();
    virtual void dtor_del();
    virtual s64 NewItem(s64 a0, s64 a3, s64 a4);
    virtual void DeleteItem(void *pItem);
    ~btlItemGroup();
};
SIZE_ASSERT(btlItemGroup, 32);
OFFSET_ASSERT(btlItemGroup, m_pItems, 8);
OFFSET_ASSERT(btlItemGroup, m_unk10, 16);
OFFSET_ASSERT(btlItemGroup, m_unk18, 24);
OFFSET_ASSERT(btlItemGroup, m_unk1c, 28);
#endif

#ifdef __cplusplus
/// Size 0x20.
class btlItemPool : public gfw::MemObject
{
public:
    s64 m_pFree; ///< 0x8
    s64 m_unk10; ///< 0x10
    s32 m_unk18; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    virtual void Clear();
    virtual void dtor_del();
    virtual s64 NewItem(s64 a0, s64 a3, s64 a4);
    virtual void DeleteItem(void *pItem);
    ~btlItemPool();
};
SIZE_ASSERT(btlItemPool, 32);
OFFSET_ASSERT(btlItemPool, m_pFree, 8);
OFFSET_ASSERT(btlItemPool, m_unk10, 16);
OFFSET_ASSERT(btlItemPool, m_unk18, 24);
OFFSET_ASSERT(btlItemPool, m_unk1c, 28);
#endif

/// Size 0x10.
typedef struct btlListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlListNode;
SIZE_ASSERT(btlListNode, 16);
OFFSET_ASSERT(btlListNode, unk0, 0);
OFFSET_ASSERT(btlListNode, pNext, 8);

/// Size 0x8.
typedef struct btlPointF_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} btlPointF;
SIZE_ASSERT(btlPointF, 8);
OFFSET_ASSERT(btlPointF, x, 0);
OFFSET_ASSERT(btlPointF, y, 4);

/// Size 0x60.
typedef struct btlSpriteQuad_tag
{
    f32 vtxX; ///< 0x0
    f32 vtxY; ///< 0x4
    s32 flags; ///< 0x8
    s32 colorTL; ///< 0xC
    f32 texMinU; ///< 0x10
    f32 texMinV; ///< 0x14
    f32 posX; ///< 0x18
    f32 vtxBaseY; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    s32 colorTR; ///< 0x24
    f32 texEndU; ///< 0x28
    f32 texEndV; ///< 0x2C
    s32 pivotX; ///< 0x30
    f32 pivotY; ///< 0x34
    s32 wrapMode; ///< 0x38
    s32 colorBL; ///< 0x3C
    f32 texStartU; ///< 0x40
    f32 dstX; ///< 0x44
    f32 sizeW; ///< 0x48
    f32 sizeH; ///< 0x4C
    s32 blendMode; ///< 0x50
    s32 layer; ///< 0x54
    f32 texStopU; ///< 0x58
    f32 texStopV; ///< 0x5C
} btlSpriteQuad;
SIZE_ASSERT(btlSpriteQuad, 96);
OFFSET_ASSERT(btlSpriteQuad, vtxX, 0);
OFFSET_ASSERT(btlSpriteQuad, vtxY, 4);
OFFSET_ASSERT(btlSpriteQuad, flags, 8);
OFFSET_ASSERT(btlSpriteQuad, colorTL, 12);
OFFSET_ASSERT(btlSpriteQuad, texMinU, 16);
OFFSET_ASSERT(btlSpriteQuad, texMinV, 20);
OFFSET_ASSERT(btlSpriteQuad, posX, 24);
OFFSET_ASSERT(btlSpriteQuad, vtxBaseY, 28);
OFFSET_ASSERT(btlSpriteQuad, unk20, 32);
OFFSET_ASSERT(btlSpriteQuad, colorTR, 36);
OFFSET_ASSERT(btlSpriteQuad, texEndU, 40);
OFFSET_ASSERT(btlSpriteQuad, texEndV, 44);
OFFSET_ASSERT(btlSpriteQuad, pivotX, 48);
OFFSET_ASSERT(btlSpriteQuad, pivotY, 52);
OFFSET_ASSERT(btlSpriteQuad, wrapMode, 56);
OFFSET_ASSERT(btlSpriteQuad, colorBL, 60);
OFFSET_ASSERT(btlSpriteQuad, texStartU, 64);
OFFSET_ASSERT(btlSpriteQuad, dstX, 68);
OFFSET_ASSERT(btlSpriteQuad, sizeW, 72);
OFFSET_ASSERT(btlSpriteQuad, sizeH, 76);
OFFSET_ASSERT(btlSpriteQuad, blendMode, 80);
OFFSET_ASSERT(btlSpriteQuad, layer, 84);
OFFSET_ASSERT(btlSpriteQuad, texStopU, 88);
OFFSET_ASSERT(btlSpriteQuad, texStopV, 92);

#ifdef __cplusplus
extern "C" {
#endif
f32 btlGuiGetSpriteTexHeight(s64 a0, btlAuthenticCommandDrawState *a1, s32 a2);
void btlGuiDrawResultPanel(btlAuthenticCommandDraw *a0, s64 a1, s32 a2, u32 a3, u32 a4, f32 *a5, long double a6, s64 a7, char a8, long double a9);
void btlGuiDrawResultSprite(s64 a0, btlAuthenticCommandDrawState *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 *a12);
s64 btlGuiSystemBgmAlloc(btlGuiSystemBgmState *a0, s32 a1, s32 a2, f32 a3);
s64 btlGuiListClear(btlGuiList *a0);
void btlGuiAuthenticCommandDrawBackdrop(s64 a1, s64 prio);
void btlGuiAuthenticCommandDrawSprite(long double a0, long double a1, long double a2, s64 a3, btlAuthenticCommandDrawState *a4, u32 a5, f32 *a6, u32 a7, char a8);
s64 btlGuiGetResultMessage(s64 a1, s64 a2, s64 a3);
void btlGuiDrawRotatedQuad(s64 a0, u32 a1, btlPointF *a2, btlPointF *a3, gfdRGBA *a4, f32 a5);
void btlSpawnEffectNode(btlEffectSlot *a0, btlEffectParam *a1);
void btlGuiDrawResultIcon(long double a0, f32 a1, s64 a2, btlAuthenticCommandDrawState *a3, f32 *a4, s32 a5);
s64 btlGuiAuthenticCommandDrawNumberAt(s64 a0, s64 a1, btlPointF *a2, s32 a3, long double a4, long double a5);
void btlGuiBuildSpriteQuad(btlSpriteQuad *a0, sprWork_s *a1, s32 a2, f32 *a3, gfdRGBA *a4, f32 a5, f32 a6);
s64 btlRemoveSceneNode(btlGuiChallengeResult *a0);
s64 btlStartChallengeRound(btlGuiChallengeResultEffect *a0);
#ifdef __cplusplus
}
#endif
