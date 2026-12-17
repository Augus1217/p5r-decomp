#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct btlAllocator_tag
{
    virtual ~btlAllocator_tag();
};
#else
struct btlAllocator_tag
{
    btlAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btlAllocator_tag, 8);

struct btlAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(btlAllocator_tag *, s64, s64);
    s64(*vf3)(btlAllocator_tag *, evtSwitchEntry_tag *);
};
SIZE_ASSERT(btlAllocator_tag_vtbl, 32);
OFFSET_ASSERT(btlAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(btlAllocator_tag_vtbl, vf2, 16);
OFFSET_ASSERT(btlAllocator_tag_vtbl, vf3, 24);

struct btlAuthenticCommandDrawState_tag
{
    u8 unk0[752];
    btlAuthenticDrawStateBody_tag *pBody;
    btlAuthenticDrawStateLink_tag *pLink;
    u8 unk300[48];
    s64 unk330;
    s64 unk338;
};
SIZE_ASSERT(btlAuthenticCommandDrawState_tag, 832);
OFFSET_ASSERT(btlAuthenticCommandDrawState_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandDrawState_tag, pBody, 752);
OFFSET_ASSERT(btlAuthenticCommandDrawState_tag, pLink, 760);
OFFSET_ASSERT(btlAuthenticCommandDrawState_tag, unk300, 768);
OFFSET_ASSERT(btlAuthenticCommandDrawState_tag, unk330, 816);
OFFSET_ASSERT(btlAuthenticCommandDrawState_tag, unk338, 824);

struct btlAuthenticDrawStateBody_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAuthenticDrawStateBody_tag, 16);
OFFSET_ASSERT(btlAuthenticDrawStateBody_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticDrawStateBody_tag, pNext, 8);

struct btlAuthenticDrawStateItem_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAuthenticDrawStateItem_tag, 16);
OFFSET_ASSERT(btlAuthenticDrawStateItem_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticDrawStateItem_tag, pNext, 8);

struct btlAuthenticDrawStateLink_tag
{
    btlAuthenticDrawStateItem_tag *pItem;
};
SIZE_ASSERT(btlAuthenticDrawStateLink_tag, 8);
OFFSET_ASSERT(btlAuthenticDrawStateLink_tag, pItem, 0);

struct btlEffectParam_tag
{
    s32 count;
    u8 unk4[8];
    s32 kind;
    s32 duration;
    u8 unk14[4];
    s32 power;
    s32 range;
    u8 unk20[4];
    s32 hitRate;
    s32 critRate;
    u8 unk2c[4];
    s32 cost;
    s32 cooldown;
    u8 unk38[4];
    s32 minLevel;
    s32 priority;
    u8 unk44[4];
    u8 flags;
    u8 pad_49[3];
};
SIZE_ASSERT(btlEffectParam_tag, 76);
OFFSET_ASSERT(btlEffectParam_tag, count, 0);
OFFSET_ASSERT(btlEffectParam_tag, unk4, 4);
OFFSET_ASSERT(btlEffectParam_tag, kind, 12);
OFFSET_ASSERT(btlEffectParam_tag, duration, 16);
OFFSET_ASSERT(btlEffectParam_tag, unk14, 20);
OFFSET_ASSERT(btlEffectParam_tag, power, 24);
OFFSET_ASSERT(btlEffectParam_tag, range, 28);
OFFSET_ASSERT(btlEffectParam_tag, unk20, 32);
OFFSET_ASSERT(btlEffectParam_tag, hitRate, 36);
OFFSET_ASSERT(btlEffectParam_tag, critRate, 40);
OFFSET_ASSERT(btlEffectParam_tag, unk2c, 44);
OFFSET_ASSERT(btlEffectParam_tag, cost, 48);
OFFSET_ASSERT(btlEffectParam_tag, cooldown, 52);
OFFSET_ASSERT(btlEffectParam_tag, unk38, 56);
OFFSET_ASSERT(btlEffectParam_tag, minLevel, 60);
OFFSET_ASSERT(btlEffectParam_tag, priority, 64);
OFFSET_ASSERT(btlEffectParam_tag, unk44, 68);
OFFSET_ASSERT(btlEffectParam_tag, flags, 72);

struct btlEffectSlot_tag
{
    u8 unk0[24];
    s64 pEffect;
    u8 unk20[16];
    btlAllocator_tag *pAllocator;
    u8 unk38[8];
    s64 pNext;
    s32 count;
    u8 pad_4c[4];
};
SIZE_ASSERT(btlEffectSlot_tag, 80);
OFFSET_ASSERT(btlEffectSlot_tag, unk0, 0);
OFFSET_ASSERT(btlEffectSlot_tag, pEffect, 24);
OFFSET_ASSERT(btlEffectSlot_tag, unk20, 32);
OFFSET_ASSERT(btlEffectSlot_tag, pAllocator, 48);
OFFSET_ASSERT(btlEffectSlot_tag, unk38, 56);
OFFSET_ASSERT(btlEffectSlot_tag, pNext, 64);
OFFSET_ASSERT(btlEffectSlot_tag, count, 72);

struct btlGuiChallengeResultEffect_tag
{
    u8 unk0[436];
    s32 awardStep;
    u8 unk1b8[20];
    u8 isCleared;
    u8 isAwardA;
    u8 isAwardB;
    u8 isAwardC;
    u8 unk1d0[4];
    f32 jitterScale;
    s64 startPos;
    u8 unk1e0[4];
    s32 variant;
    u8 unk1e8[8];
    f32 spreadScale;
    s32 fadeTime;
    s32 lifeTime;
    u8 unk1fc[4];
    s32 colorIdx;
    u8 unk204[8];
    f32 driftScale;
    s32 driftSpeed;
    s32 driftLimit;
    u8 unk218[4];
    s32 shapeIdx;
    u8 unk220[8];
    f32 spinScale;
    u8 unk22c[12];
    s32 iconIdx;
    u8 unk23c[380];
    s32 score;
    u8 unk3bc[2468];
    s64 unkd60;
    u8 unkd68[1016];
    s64 unk1160;
};
SIZE_ASSERT(btlGuiChallengeResultEffect_tag, 4456);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk0, 0);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, awardStep, 436);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk1b8, 440);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, isCleared, 460);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, isAwardA, 461);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, isAwardB, 462);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, isAwardC, 463);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk1d0, 464);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, jitterScale, 468);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, startPos, 472);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk1e0, 480);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, variant, 484);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk1e8, 488);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, spreadScale, 496);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, fadeTime, 500);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, lifeTime, 504);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk1fc, 508);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, colorIdx, 512);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk204, 516);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, driftScale, 524);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, driftSpeed, 528);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, driftLimit, 532);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk218, 536);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, shapeIdx, 540);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk220, 544);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, spinScale, 552);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk22c, 556);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, iconIdx, 568);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk23c, 572);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, score, 952);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk3bc, 956);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unkd60, 3424);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unkd68, 3432);
OFFSET_ASSERT(btlGuiChallengeResultEffect_tag, unk1160, 4448);

struct btlGuiChallengeResult_tag
{
    u8 unk0[872];
    s32 state;
    u8 unk36c[20];
    btlListNode_tag *pListNode;
    s64 pSceneEntry;
};
SIZE_ASSERT(btlGuiChallengeResult_tag, 912);
OFFSET_ASSERT(btlGuiChallengeResult_tag, unk0, 0);
OFFSET_ASSERT(btlGuiChallengeResult_tag, state, 872);
OFFSET_ASSERT(btlGuiChallengeResult_tag, unk36c, 876);
OFFSET_ASSERT(btlGuiChallengeResult_tag, pListNode, 896);
OFFSET_ASSERT(btlGuiChallengeResult_tag, pSceneEntry, 904);

struct btlGuiList_tag
{
    u8 unk0[16];
    s64 unk10;
    s64 pHead;
    s64 unk20;
    s32 unk28;
    u8 pad_2c[4];
};
SIZE_ASSERT(btlGuiList_tag, 48);
OFFSET_ASSERT(btlGuiList_tag, unk0, 0);
OFFSET_ASSERT(btlGuiList_tag, unk10, 16);
OFFSET_ASSERT(btlGuiList_tag, pHead, 24);
OFFSET_ASSERT(btlGuiList_tag, unk20, 32);
OFFSET_ASSERT(btlGuiList_tag, unk28, 40);

struct btlGuiSystemBgmState_tag
{
    u8 unk0[16];
    s64 pRequestList;
    u8 unk18[8];
    s64 unk20;
    s32 unk28;
    u8 pad_2c[4];
};
SIZE_ASSERT(btlGuiSystemBgmState_tag, 48);
OFFSET_ASSERT(btlGuiSystemBgmState_tag, unk0, 0);
OFFSET_ASSERT(btlGuiSystemBgmState_tag, pRequestList, 16);
OFFSET_ASSERT(btlGuiSystemBgmState_tag, unk18, 24);
OFFSET_ASSERT(btlGuiSystemBgmState_tag, unk20, 32);
OFFSET_ASSERT(btlGuiSystemBgmState_tag, unk28, 40);

struct btlItemGroup_fields
{
    s64 m_pItems;
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
};
SIZE_ASSERT(btlItemGroup_fields, 24);
OFFSET_ASSERT(btlItemGroup_fields, m_pItems, 0);
OFFSET_ASSERT(btlItemGroup_fields, m_unk10, 8);
OFFSET_ASSERT(btlItemGroup_fields, m_unk18, 16);
OFFSET_ASSERT(btlItemGroup_fields, m_unk1c, 20);

#ifdef __cplusplus
struct btlItemGroup
{
    btlItemGroup_fields fields;
    virtual void Clear();
    virtual ~btlItemGroup();
    virtual s64 NewItem(long a0, long a3, long a4);
    virtual void DeleteItem(void*a0);
};
#else
struct btlItemGroup
{
    btlItemGroup_vtbl *__vftable;
    btlItemGroup_fields fields;
};
#endif
SIZE_ASSERT(btlItemGroup, 32);
OFFSET_ASSERT(btlItemGroup, fields, 8);

struct btlItemGroup_vtbl
{
    void(*Clear)(void);
    void(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*DeleteItem)(s64);
};
SIZE_ASSERT(btlItemGroup_vtbl, 32);
OFFSET_ASSERT(btlItemGroup_vtbl, Clear, 0);
OFFSET_ASSERT(btlItemGroup_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlItemGroup_vtbl, NewItem, 16);
OFFSET_ASSERT(btlItemGroup_vtbl, DeleteItem, 24);

struct btlItemPool_fields
{
    s64 m_pFree;
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
};
SIZE_ASSERT(btlItemPool_fields, 24);
OFFSET_ASSERT(btlItemPool_fields, m_pFree, 0);
OFFSET_ASSERT(btlItemPool_fields, m_unk10, 8);
OFFSET_ASSERT(btlItemPool_fields, m_unk18, 16);
OFFSET_ASSERT(btlItemPool_fields, m_unk1c, 20);

#ifdef __cplusplus
struct btlItemPool
{
    btlItemPool_fields fields;
    virtual void Clear();
    virtual ~btlItemPool();
    virtual s64 NewItem(long a0, long a3, long a4);
    virtual void DeleteItem(void*a0);
};
#else
struct btlItemPool
{
    btlItemPool_vtbl *__vftable;
    btlItemPool_fields fields;
};
#endif
SIZE_ASSERT(btlItemPool, 32);
OFFSET_ASSERT(btlItemPool, fields, 8);

struct btlItemPool_vtbl
{
    void(*Clear)(void);
    void(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*DeleteItem)(s64);
};
SIZE_ASSERT(btlItemPool_vtbl, 32);
OFFSET_ASSERT(btlItemPool_vtbl, Clear, 0);
OFFSET_ASSERT(btlItemPool_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlItemPool_vtbl, NewItem, 16);
OFFSET_ASSERT(btlItemPool_vtbl, DeleteItem, 24);

struct btlListNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlListNode_tag, 16);
OFFSET_ASSERT(btlListNode_tag, unk0, 0);
OFFSET_ASSERT(btlListNode_tag, pNext, 8);

struct btlPointF_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(btlPointF_tag, 8);
OFFSET_ASSERT(btlPointF_tag, x, 0);
OFFSET_ASSERT(btlPointF_tag, y, 4);

struct btlSpriteQuad_tag
{
    u8 unk0[8];
    s32 flags;
    s32 colorTL;
    f32 texMinU;
    f32 texMinV;
    f32 posX;
    u8 unk1c[8];
    s32 colorTR;
    f32 texEndU;
    f32 texEndV;
    s32 pivotX;
    f32 pivotY;
    s32 wrapMode;
    s32 colorBL;
    f32 texStartU;
    f32 dstX;
    f32 sizeW;
    f32 sizeH;
    s32 blendMode;
    s32 layer;
    f32 texStopU;
    f32 texStopV;
};
SIZE_ASSERT(btlSpriteQuad_tag, 96);
OFFSET_ASSERT(btlSpriteQuad_tag, unk0, 0);
OFFSET_ASSERT(btlSpriteQuad_tag, flags, 8);
OFFSET_ASSERT(btlSpriteQuad_tag, colorTL, 12);
OFFSET_ASSERT(btlSpriteQuad_tag, texMinU, 16);
OFFSET_ASSERT(btlSpriteQuad_tag, texMinV, 20);
OFFSET_ASSERT(btlSpriteQuad_tag, posX, 24);
OFFSET_ASSERT(btlSpriteQuad_tag, unk1c, 28);
OFFSET_ASSERT(btlSpriteQuad_tag, colorTR, 36);
OFFSET_ASSERT(btlSpriteQuad_tag, texEndU, 40);
OFFSET_ASSERT(btlSpriteQuad_tag, texEndV, 44);
OFFSET_ASSERT(btlSpriteQuad_tag, pivotX, 48);
OFFSET_ASSERT(btlSpriteQuad_tag, pivotY, 52);
OFFSET_ASSERT(btlSpriteQuad_tag, wrapMode, 56);
OFFSET_ASSERT(btlSpriteQuad_tag, colorBL, 60);
OFFSET_ASSERT(btlSpriteQuad_tag, texStartU, 64);
OFFSET_ASSERT(btlSpriteQuad_tag, dstX, 68);
OFFSET_ASSERT(btlSpriteQuad_tag, sizeW, 72);
OFFSET_ASSERT(btlSpriteQuad_tag, sizeH, 76);
OFFSET_ASSERT(btlSpriteQuad_tag, blendMode, 80);
OFFSET_ASSERT(btlSpriteQuad_tag, layer, 84);
OFFSET_ASSERT(btlSpriteQuad_tag, texStopU, 88);
OFFSET_ASSERT(btlSpriteQuad_tag, texStopV, 92);

#ifdef __cplusplus
extern "C" {
#endif
f32 btlGuiGetSpriteTexHeight(s64 a0, btlAuthenticCommandDrawState_tag *a1, s32 a2);
void btlGuiDrawResultPanel(btlAuthenticCommandDraw_tag *a0, s64 a1, s32 a2, u32 a3, u32 a4, f32 *a5, long double a6, s64 a7, char a8, long double a9);
void btlGuiDrawResultSprite(s64 a0, btlAuthenticCommandDrawState_tag *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 *a12);
s64 btlGuiSystemBgmAlloc(btlGuiSystemBgmState_tag *a0, s32 a1, s32 a2, f32 a3);
s64 btlGuiListClear(btlGuiList_tag *a0);
void btlGuiAuthenticCommandDrawBackdrop(s64 a1, s64 a1_);
void btlGuiAuthenticCommandDrawSprite(long double a0, long double a1, long double a2, s64 a3, btlAuthenticCommandDrawState_tag *a4, u32 a5, f32 *a6, u32 a7, char a8);
s64 btlGuiGetResultMessage(s64 a1, s64 a1_, s64 a3);
void btlGuiDrawRotatedQuad(s64 a0, u32 a1, btlPointF_tag *a2, btlPointF_tag *a3, gfdRGBA_tag *a4, f32 a5);
void btlSpawnEffectNode(btlEffectSlot_tag *a0, btlEffectParam_tag *a1);
void btlGuiDrawResultIcon(long double a0, f32 a1, s64 a2, btlAuthenticCommandDrawState_tag *a3, f32 *a4, s32 a5);
s64 btlGuiAuthenticCommandDrawNumberAt(s64 a0, s64 a1, btlPointF_tag *a2, s32 a3, long double a4, long double a5);
void btlGuiBuildSpriteQuad(btlSpriteQuad_tag *a0, sprWork_s *a1, s32 a2, f32 *a3, gfdRGBA_tag *a4, f32 a5, f32 a6);
s64 btlRemoveSceneNode(btlGuiChallengeResult_tag *a0);
s64 btlStartChallengeRound(btlGuiChallengeResultEffect_tag *a0);
#ifdef __cplusplus
}
#endif
