#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { 
/// Size 0x20.
union CharaGauge_8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::CharaGauge_8_u, 32);
OFFSET_ASSERT(btl::CharaGauge_8_u, b, 0);
OFFSET_ASSERT(btl::CharaGauge_8_u, q, 0);

namespace btl { 
/// Size 0x250.
class CharaGauge : public gfw::MemObject
{
public:
    btl::CharaGauge_8_u m_spAction; ///< 0x8
    s32 m_Index; ///< 0x28
    s32 m_HP; ///< 0x2C
    s32 m_MaxHP; ///< 0x30
    s32 m_SP; ///< 0x34
    f32 m_MaxSP; ///< 0x38
    s32 m_DigitHP; ///< 0x3C
    s32 m_DigitSP; ///< 0x40
    u8 m_Turn; ///< 0x44
    u8 unk45[3]; ///< 0x45
    s32 m_Attribute; ///< 0x48
    s32 m_Dimension; ///< 0x4C
    s32 m_heightOffset; ///< 0x50
    s32 m_Mode; ///< 0x54
    s8 m_bDisplay; ///< 0x58
    u8 unk51[3]; ///< 0x59
    f32 m_PosX; ///< 0x5C
    f32 m_PosY; ///< 0x60
    f32 m_Elapsed; ///< 0x64
    f32 m_WaitTimer; ///< 0x68
    f32 m_Progress; ///< 0x6C
    f32 m_Velocity; ///< 0x70
    f32 m_Timer; ///< 0x74
    f32 m_Speed; ///< 0x78
    f32 m_Accel; ///< 0x7C
    s32 m_Weight; ///< 0x80
    f32 m_Ratio; ///< 0x84
    f32 m_Scale; ///< 0x88
    f32 m_HomeX; ///< 0x8C
    f32 m_HomeY; ///< 0x90
    u8 m_Visible; ///< 0x94
    u8 unk95[3]; ///< 0x95
    s32 m_Clock; ///< 0x98
    f32 m_TargetX; ///< 0x9C
    f32 m_TargetY; ///< 0xA0
    u8 unk9c[4]; ///< 0xA4
    s64 m_pHandle; ///< 0xA8
    s64 m_pBuffer; ///< 0xB0
    s64 m_pTexture; ///< 0xB8
    s64 m_pCache; ///< 0xC0
    u8 m_Dirty; ///< 0xC8
    u8 unkc9[3]; ///< 0xC9
    f32 m_RandX; ///< 0xCC
    f32 m_RandY; ///< 0xD0
    f32 m_RandZ; ///< 0xD4
    f32 m_RandRot; ///< 0xD8
    s32 m_Particle; ///< 0xDC
    s32 unke0; ///< 0xE0
    u8 unke4[160]; ///< 0xE4
    s32 unk184; ///< 0x184
    s32 unk188; ///< 0x188
    f32 unk18c; ///< 0x18C
    f32 unk190; ///< 0x190
    f32 unk194; ///< 0x194
    s16 m_bToggle; ///< 0x198
    u8 unk192[2]; ///< 0x19A
    f32 m_RandTable[45]; ///< 0x19C

    virtual ~CharaGauge();
    virtual void Update(btl::Package *pkg, f32 deltaTime);
    virtual void Render(btl::Package *pkg, u32 maxnum);
    CharaGauge(gfw::SmartPointer<> *a0, u64 a1);
    f32 Initialize();
    s64 SetDefault();
    void SetGaugeScale(f32 val);
    s64 SetScale(f32 a0);
    s64 Render(btl::Package *a0, gfw::PointerList<> *a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 a6);
};
}
SIZE_ASSERT(btl::CharaGauge, 592);
OFFSET_ASSERT(btl::CharaGauge, m_spAction, 8);
OFFSET_ASSERT(btl::CharaGauge, m_Index, 40);
OFFSET_ASSERT(btl::CharaGauge, m_HP, 44);
OFFSET_ASSERT(btl::CharaGauge, m_MaxHP, 48);
OFFSET_ASSERT(btl::CharaGauge, m_SP, 52);
OFFSET_ASSERT(btl::CharaGauge, m_MaxSP, 56);
OFFSET_ASSERT(btl::CharaGauge, m_DigitHP, 60);
OFFSET_ASSERT(btl::CharaGauge, m_DigitSP, 64);
OFFSET_ASSERT(btl::CharaGauge, m_Turn, 68);
OFFSET_ASSERT(btl::CharaGauge, unk45, 69);
OFFSET_ASSERT(btl::CharaGauge, m_Attribute, 72);
OFFSET_ASSERT(btl::CharaGauge, m_Dimension, 76);
OFFSET_ASSERT(btl::CharaGauge, m_heightOffset, 80);
OFFSET_ASSERT(btl::CharaGauge, m_Mode, 84);
OFFSET_ASSERT(btl::CharaGauge, m_bDisplay, 88);
OFFSET_ASSERT(btl::CharaGauge, unk51, 89);
OFFSET_ASSERT(btl::CharaGauge, m_PosX, 92);
OFFSET_ASSERT(btl::CharaGauge, m_PosY, 96);
OFFSET_ASSERT(btl::CharaGauge, m_Elapsed, 100);
OFFSET_ASSERT(btl::CharaGauge, m_WaitTimer, 104);
OFFSET_ASSERT(btl::CharaGauge, m_Progress, 108);
OFFSET_ASSERT(btl::CharaGauge, m_Velocity, 112);
OFFSET_ASSERT(btl::CharaGauge, m_Timer, 116);
OFFSET_ASSERT(btl::CharaGauge, m_Speed, 120);
OFFSET_ASSERT(btl::CharaGauge, m_Accel, 124);
OFFSET_ASSERT(btl::CharaGauge, m_Weight, 128);
OFFSET_ASSERT(btl::CharaGauge, m_Ratio, 132);
OFFSET_ASSERT(btl::CharaGauge, m_Scale, 136);
OFFSET_ASSERT(btl::CharaGauge, m_HomeX, 140);
OFFSET_ASSERT(btl::CharaGauge, m_HomeY, 144);
OFFSET_ASSERT(btl::CharaGauge, m_Visible, 148);
OFFSET_ASSERT(btl::CharaGauge, unk95, 149);
OFFSET_ASSERT(btl::CharaGauge, m_Clock, 152);
OFFSET_ASSERT(btl::CharaGauge, m_TargetX, 156);
OFFSET_ASSERT(btl::CharaGauge, m_TargetY, 160);
OFFSET_ASSERT(btl::CharaGauge, unk9c, 164);
OFFSET_ASSERT(btl::CharaGauge, m_pHandle, 168);
OFFSET_ASSERT(btl::CharaGauge, m_pBuffer, 176);
OFFSET_ASSERT(btl::CharaGauge, m_pTexture, 184);
OFFSET_ASSERT(btl::CharaGauge, m_pCache, 192);
OFFSET_ASSERT(btl::CharaGauge, m_Dirty, 200);
OFFSET_ASSERT(btl::CharaGauge, unkc9, 201);
OFFSET_ASSERT(btl::CharaGauge, m_RandX, 204);
OFFSET_ASSERT(btl::CharaGauge, m_RandY, 208);
OFFSET_ASSERT(btl::CharaGauge, m_RandZ, 212);
OFFSET_ASSERT(btl::CharaGauge, m_RandRot, 216);
OFFSET_ASSERT(btl::CharaGauge, m_Particle, 220);
OFFSET_ASSERT(btl::CharaGauge, unke0, 224);
OFFSET_ASSERT(btl::CharaGauge, unke4, 228);
OFFSET_ASSERT(btl::CharaGauge, unk184, 388);
OFFSET_ASSERT(btl::CharaGauge, unk188, 392);
OFFSET_ASSERT(btl::CharaGauge, unk18c, 396);
OFFSET_ASSERT(btl::CharaGauge, unk190, 400);
OFFSET_ASSERT(btl::CharaGauge, unk194, 404);
OFFSET_ASSERT(btl::CharaGauge, m_bToggle, 408);
OFFSET_ASSERT(btl::CharaGauge, unk192, 410);
OFFSET_ASSERT(btl::CharaGauge, m_RandTable, 412);

namespace btl { 
/// Size 0x18.
class CharaGaugeManager
{
public:
    s64 m_pVftable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pUnitList; ///< 0x10

    void SetTurnChara(gfw::SmartPointer<btl::Action> spAction);
};
}
SIZE_ASSERT(btl::CharaGaugeManager, 24);
OFFSET_ASSERT(btl::CharaGaugeManager, m_pVftable, 0);
OFFSET_ASSERT(btl::CharaGaugeManager, m_unk8, 8);
OFFSET_ASSERT(btl::CharaGaugeManager, m_pUnitList, 16);

/// Size 0x10.
typedef struct btlGuiCharaGaugeHpDrawList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlGuiCharaGaugeHpDrawList;
SIZE_ASSERT(btlGuiCharaGaugeHpDrawList, 16);
OFFSET_ASSERT(btlGuiCharaGaugeHpDrawList, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeHpDrawList, unk8, 8);

/// Size 0x10.
typedef struct btlGuiCharaGaugeHpDrawPool_tag
{
    s64 field_0; ///< 0x0
    s64 pUnit; ///< 0x8
} btlGuiCharaGaugeHpDrawPool;
SIZE_ASSERT(btlGuiCharaGaugeHpDrawPool, 16);
OFFSET_ASSERT(btlGuiCharaGaugeHpDrawPool, field_0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeHpDrawPool, pUnit, 8);

/// Size 0x38.
class btlGuiCharaGaugeHpDraw_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlGuiCharaGaugeHpDrawList *pList; ///< 0x28
    btlGuiCharaGaugeHpDrawPool *pPool; ///< 0x30

    virtual ~btlGuiCharaGaugeHpDraw_tag();
};
SIZE_ASSERT(btlGuiCharaGaugeHpDraw, 56);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw, unk8, 8);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw, pList, 40);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw, pPool, 48);

/// Size 0x20.
typedef struct btlGuiCharaGaugeHpNode_tag
{
    s64 pVtbl; ///< 0x0
    s64 pObject; ///< 0x8
    btlSmartPtrLink *pLink; ///< 0x10
    btlGuiCharaGaugeHpDraw *pDraw; ///< 0x18
} btlGuiCharaGaugeHpNode;
SIZE_ASSERT(btlGuiCharaGaugeHpNode, 32);
OFFSET_ASSERT(btlGuiCharaGaugeHpNode, pVtbl, 0);
OFFSET_ASSERT(btlGuiCharaGaugeHpNode, pObject, 8);
OFFSET_ASSERT(btlGuiCharaGaugeHpNode, pLink, 16);
OFFSET_ASSERT(btlGuiCharaGaugeHpNode, pDraw, 24);

/// Size 0x138.
typedef struct btlGuiCharaGaugeSkillPanel_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pNode; ///< 0x130
} btlGuiCharaGaugeSkillPanel;
SIZE_ASSERT(btlGuiCharaGaugeSkillPanel, 312);
OFFSET_ASSERT(btlGuiCharaGaugeSkillPanel, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeSkillPanel, pNode, 304);

/// Size 0x10.
typedef struct btlGuiCharaGaugeSpDrawItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlGuiCharaGaugeSpDrawItem;
SIZE_ASSERT(btlGuiCharaGaugeSpDrawItem, 16);
OFFSET_ASSERT(btlGuiCharaGaugeSpDrawItem, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeSpDrawItem, unk8, 8);

/// Size 0x38.
class btlGuiCharaGaugeSpDraw_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlGuiCharaGaugeUnitNode *pNode; ///< 0x28
    btlGuiCharaGaugeSpDrawItem *pItem; ///< 0x30

    virtual ~btlGuiCharaGaugeSpDraw_tag();
};
SIZE_ASSERT(btlGuiCharaGaugeSpDraw, 56);
OFFSET_ASSERT(btlGuiCharaGaugeSpDraw, unk8, 8);
OFFSET_ASSERT(btlGuiCharaGaugeSpDraw, pNode, 40);
OFFSET_ASSERT(btlGuiCharaGaugeSpDraw, pItem, 48);

/// Size 0x20.
typedef struct btlGuiCharaGaugeSpNode_tag
{
    s64 pVtbl; ///< 0x0
    s64 pObject; ///< 0x8
    btlSmartPtrLink *pLink; ///< 0x10
    btlGuiCharaGaugeSpDraw *pDraw; ///< 0x18
} btlGuiCharaGaugeSpNode;
SIZE_ASSERT(btlGuiCharaGaugeSpNode, 32);
OFFSET_ASSERT(btlGuiCharaGaugeSpNode, pVtbl, 0);
OFFSET_ASSERT(btlGuiCharaGaugeSpNode, pObject, 8);
OFFSET_ASSERT(btlGuiCharaGaugeSpNode, pLink, 16);
OFFSET_ASSERT(btlGuiCharaGaugeSpNode, pDraw, 24);

/// Size 0x20.
typedef struct btlGuiCharaGaugeTurnActor_tag
{
    s64 pVtbl; ///< 0x0
    s64 pObject; ///< 0x8
    btlGuiListLink *pLink; ///< 0x10
    s64 pActor; ///< 0x18
} btlGuiCharaGaugeTurnActor;
SIZE_ASSERT(btlGuiCharaGaugeTurnActor, 32);
OFFSET_ASSERT(btlGuiCharaGaugeTurnActor, pVtbl, 0);
OFFSET_ASSERT(btlGuiCharaGaugeTurnActor, pObject, 8);
OFFSET_ASSERT(btlGuiCharaGaugeTurnActor, pLink, 16);
OFFSET_ASSERT(btlGuiCharaGaugeTurnActor, pActor, 24);

/// Size 0x18.
typedef struct btlGuiCharaGaugeUnitList_tag
{
    btlGuiCharaGaugeUnitList *pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pHead; ///< 0x10
} btlGuiCharaGaugeUnitList;
SIZE_ASSERT(btlGuiCharaGaugeUnitList, 24);
OFFSET_ASSERT(btlGuiCharaGaugeUnitList, pNext, 0);
OFFSET_ASSERT(btlGuiCharaGaugeUnitList, unk8, 8);
OFFSET_ASSERT(btlGuiCharaGaugeUnitList, pHead, 16);

/// Size 0x10.
typedef struct btlGuiCharaGaugeUnitNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlGuiCharaGaugeUnitNode;
SIZE_ASSERT(btlGuiCharaGaugeUnitNode, 16);
OFFSET_ASSERT(btlGuiCharaGaugeUnitNode, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeUnitNode, unk8, 8);

extern "C" {
void btlGuiCharaGaugeSetPosUpChara(btlGuiCharaGaugeUnitList *pList);
void btlGuiCharaGaugeSetPosDownChara(btlGuiCharaGaugeUnitList *pList);
s32 btlGuiCharaGaugeIsAffinityWeak(s64 a0, btlGuiCharaGaugeSkillPanel *pPanel, u16 a2, btlGuiCharaGaugeHpNode *a3, char a4);
s32 btlGuiCharaGaugeIsAffinityTechnical(s64 a0, s64 a1, u16 a2, btlGuiCharaGaugeSpNode *a3, char a4);
void btlDrawFullscreenQuad(u8 blendMode);
}
