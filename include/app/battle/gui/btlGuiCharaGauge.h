#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { 
union CharaGauge_8_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_CharaGauge_8_u, 32);
OFFSET_ASSERT(btl_CharaGauge_8_u, b, 0);
OFFSET_ASSERT(btl_CharaGauge_8_u, q, 0);

namespace btl { 
struct CharaGauge_fields
{
    btl_CharaGauge_8_u m_spAction;
    s32 m_Index;
    s32 m_HP;
    s32 m_MaxHP;
    s32 m_SP;
    f32 m_MaxSP;
    s32 m_DigitHP;
    s32 m_DigitSP;
    u8 m_Turn;
    u8 unk45[3];
    s32 m_Attribute;
    s32 m_Dimension;
    s32 m_heightOffset;
    u8 unk54[8];
    f32 m_PosX;
    f32 m_PosY;
    u8 unk64[16];
    f32 m_Timer;
    f32 m_Speed;
    f32 m_Accel;
    u8 unk80[4];
    f32 m_Ratio;
    f32 m_Scale;
    u8 unk8c[8];
    u8 m_Visible;
    u8 unk95[3];
    s32 m_Clock;
    u8 unk9c[12];
    s64 m_pHandle;
    s64 m_pBuffer;
    s64 m_pTexture;
    s64 m_pCache;
    u8 m_Dirty;
    u8 unkc9[19];
    s32 m_Particle;
    s32 unke0;
    u8 unke4[160];
    s32 unk184;
    s32 unk188;
    f32 unk18c;
    f32 unk190;
    f32 unk194;
    u8 unk198[184];
};
}
SIZE_ASSERT(btl_CharaGauge_fields, 584);
OFFSET_ASSERT(btl_CharaGauge_fields, m_spAction, 0);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Index, 32);
OFFSET_ASSERT(btl_CharaGauge_fields, m_HP, 36);
OFFSET_ASSERT(btl_CharaGauge_fields, m_MaxHP, 40);
OFFSET_ASSERT(btl_CharaGauge_fields, m_SP, 44);
OFFSET_ASSERT(btl_CharaGauge_fields, m_MaxSP, 48);
OFFSET_ASSERT(btl_CharaGauge_fields, m_DigitHP, 52);
OFFSET_ASSERT(btl_CharaGauge_fields, m_DigitSP, 56);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Turn, 60);
OFFSET_ASSERT(btl_CharaGauge_fields, unk45, 61);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Attribute, 64);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Dimension, 68);
OFFSET_ASSERT(btl_CharaGauge_fields, m_heightOffset, 72);
OFFSET_ASSERT(btl_CharaGauge_fields, unk54, 76);
OFFSET_ASSERT(btl_CharaGauge_fields, m_PosX, 84);
OFFSET_ASSERT(btl_CharaGauge_fields, m_PosY, 88);
OFFSET_ASSERT(btl_CharaGauge_fields, unk64, 92);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Timer, 108);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Speed, 112);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Accel, 116);
OFFSET_ASSERT(btl_CharaGauge_fields, unk80, 120);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Ratio, 124);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Scale, 128);
OFFSET_ASSERT(btl_CharaGauge_fields, unk8c, 132);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Visible, 140);
OFFSET_ASSERT(btl_CharaGauge_fields, unk95, 141);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Clock, 144);
OFFSET_ASSERT(btl_CharaGauge_fields, unk9c, 148);
OFFSET_ASSERT(btl_CharaGauge_fields, m_pHandle, 160);
OFFSET_ASSERT(btl_CharaGauge_fields, m_pBuffer, 168);
OFFSET_ASSERT(btl_CharaGauge_fields, m_pTexture, 176);
OFFSET_ASSERT(btl_CharaGauge_fields, m_pCache, 184);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Dirty, 192);
OFFSET_ASSERT(btl_CharaGauge_fields, unkc9, 193);
OFFSET_ASSERT(btl_CharaGauge_fields, m_Particle, 212);
OFFSET_ASSERT(btl_CharaGauge_fields, unke0, 216);
OFFSET_ASSERT(btl_CharaGauge_fields, unke4, 220);
OFFSET_ASSERT(btl_CharaGauge_fields, unk184, 380);
OFFSET_ASSERT(btl_CharaGauge_fields, unk188, 384);
OFFSET_ASSERT(btl_CharaGauge_fields, unk18c, 388);
OFFSET_ASSERT(btl_CharaGauge_fields, unk190, 392);
OFFSET_ASSERT(btl_CharaGauge_fields, unk194, 396);
OFFSET_ASSERT(btl_CharaGauge_fields, unk198, 400);

namespace btl { 
struct CharaGauge
{
    btl_CharaGauge_fields fields;
    virtual ~CharaGauge();
    virtual void Update(btl_Package*pkg, float deltaTime);
    virtual void Render(btl_Package*pkg, unsigned int maxnum);
    CharaGauge(gfw_SmartPointer*a0, unsigned long a1);
    f32 Initialize();
    s64 SetDefault();
    void SetGaugeScale(float val);
    s64 SetScale(float a0);
    s64 Render(btl_Package*a0, gfw_PointerList*a1, unsigned long a2, unsigned long a3, unsigned long a4, unsigned long a5, float a6);
};
}
SIZE_ASSERT(btl_CharaGauge, 592);
OFFSET_ASSERT(btl_CharaGauge, fields, 8);

namespace btl { 
struct CharaGaugeManager
{
    u8 m_unk0[16];
    s64 m_pUnitList;
    void SetTurnChara(gfw::SmartPointer<btl_Action> a0);
};
}
SIZE_ASSERT(btl_CharaGaugeManager, 24);
OFFSET_ASSERT(btl_CharaGaugeManager, m_unk0, 0);
OFFSET_ASSERT(btl_CharaGaugeManager, m_pUnitList, 16);

namespace btl { 
struct CharaGauge_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Update)(btl_Package *, f32);
    void(*Render)(btl_Package *, u32);
};
}
SIZE_ASSERT(btl_CharaGauge_vtbl, 32);
OFFSET_ASSERT(btl_CharaGauge_vtbl, dtor, 0);
OFFSET_ASSERT(btl_CharaGauge_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_CharaGauge_vtbl, Update, 16);
OFFSET_ASSERT(btl_CharaGauge_vtbl, Render, 24);

struct btlGuiCharaGaugeHpDrawList_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiCharaGaugeHpDrawList_tag, 16);
OFFSET_ASSERT(btlGuiCharaGaugeHpDrawList_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeHpDrawList_tag, unk8, 8);

struct btlGuiCharaGaugeHpDrawPool_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlGuiCharaGaugeHpDrawPool_tag, 16);
OFFSET_ASSERT(btlGuiCharaGaugeHpDrawPool_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeHpDrawPool_tag, pUnit, 8);

struct btlGuiCharaGaugeHpDraw_tag
{
    u8 unk8[32];
    btlGuiCharaGaugeHpDrawList_tag *pList;
    btlGuiCharaGaugeHpDrawPool_tag *pPool;
    virtual ~btlGuiCharaGaugeHpDraw_tag();
};
SIZE_ASSERT(btlGuiCharaGaugeHpDraw_tag, 56);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag, unk8, 8);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag, pList, 40);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag, pPool, 48);

struct btlGuiCharaGaugeHpDraw_tag_vtbl
{
    void *vf0;
    s64(*vf1)(btlGuiCharaGaugeHpDraw_tag *);
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    s64(*vf15)(btlGuiCharaGaugeHpDraw_tag *);
};
SIZE_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, 128);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf1, 8);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf2, 16);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf3, 24);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf4, 32);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf5, 40);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf6, 48);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf7, 56);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf8, 64);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf9, 72);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf10, 80);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf11, 88);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf12, 96);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf13, 104);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf14, 112);
OFFSET_ASSERT(btlGuiCharaGaugeHpDraw_tag_vtbl, vf15, 120);

struct btlGuiCharaGaugeHpNode_tag
{
    u8 unk0[24];
    btlGuiCharaGaugeHpDraw_tag *pDraw;
};
SIZE_ASSERT(btlGuiCharaGaugeHpNode_tag, 32);
OFFSET_ASSERT(btlGuiCharaGaugeHpNode_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeHpNode_tag, pDraw, 24);

struct btlGuiCharaGaugeSkillPanel_tag
{
    u8 unk0[304];
    s64 pNode;
};
SIZE_ASSERT(btlGuiCharaGaugeSkillPanel_tag, 312);
OFFSET_ASSERT(btlGuiCharaGaugeSkillPanel_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeSkillPanel_tag, pNode, 304);

struct btlGuiCharaGaugeSpDrawItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiCharaGaugeSpDrawItem_tag, 16);
OFFSET_ASSERT(btlGuiCharaGaugeSpDrawItem_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeSpDrawItem_tag, unk8, 8);

struct btlGuiCharaGaugeSpDraw_tag
{
    u8 unk8[32];
    btlGuiCharaGaugeUnitNode_tag *pNode;
    btlGuiCharaGaugeSpDrawItem_tag *pItem;
    virtual ~btlGuiCharaGaugeSpDraw_tag();
};
SIZE_ASSERT(btlGuiCharaGaugeSpDraw_tag, 56);
OFFSET_ASSERT(btlGuiCharaGaugeSpDraw_tag, unk8, 8);
OFFSET_ASSERT(btlGuiCharaGaugeSpDraw_tag, pNode, 40);
OFFSET_ASSERT(btlGuiCharaGaugeSpDraw_tag, pItem, 48);

struct btlGuiCharaGaugeSpDraw_tag_vtbl
{
    void *vf0;
    s64(*vf1)(btlGuiCharaGaugeSpDraw_tag *);
};
SIZE_ASSERT(btlGuiCharaGaugeSpDraw_tag_vtbl, 16);
OFFSET_ASSERT(btlGuiCharaGaugeSpDraw_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeSpDraw_tag_vtbl, vf1, 8);

struct btlGuiCharaGaugeSpNode_tag
{
    u8 unk0[24];
    btlGuiCharaGaugeSpDraw_tag *pDraw;
};
SIZE_ASSERT(btlGuiCharaGaugeSpNode_tag, 32);
OFFSET_ASSERT(btlGuiCharaGaugeSpNode_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeSpNode_tag, pDraw, 24);

struct btlGuiCharaGaugeTurnActor_tag
{
    u8 unk0[24];
    s64 pActor;
};
SIZE_ASSERT(btlGuiCharaGaugeTurnActor_tag, 32);
OFFSET_ASSERT(btlGuiCharaGaugeTurnActor_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeTurnActor_tag, pActor, 24);

struct btlGuiCharaGaugeUnitList_tag
{
    u8 unk0[16];
    s64 pHead;
};
SIZE_ASSERT(btlGuiCharaGaugeUnitList_tag, 24);
OFFSET_ASSERT(btlGuiCharaGaugeUnitList_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeUnitList_tag, pHead, 16);

struct btlGuiCharaGaugeUnitNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiCharaGaugeUnitNode_tag, 16);
OFFSET_ASSERT(btlGuiCharaGaugeUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaGaugeUnitNode_tag, unk8, 8);

extern "C" {
void btlGuiCharaGaugeSetPosUpChara(btlGuiCharaGaugeUnitList_tag *a0);
void btlGuiCharaGaugeSetPosDownChara(btlGuiCharaGaugeUnitList_tag *a0);
s64 btlGuiCharaGaugeIsAffinityWeak(s64 a0, btlGuiCharaGaugeSkillPanel_tag *pPanel, u16 a2, btlGuiCharaGaugeHpNode_tag *a3, char a4);
s64 btlGuiCharaGaugeIsAffinityTechnical(s64 a0, s64 a1, u16 a2, btlGuiCharaGaugeSpNode_tag *a3, char a4);
void btlDrawFullscreenQuad(u8 blendMode);
}
