#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

namespace btl { 
/// Size 0x20.
union Unit_18_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Unit_18_u, 32);
OFFSET_ASSERT(btl::Unit_18_u, b, 0);
OFFSET_ASSERT(btl::Unit_18_u, q, 0);

namespace btl { 
/// Size 0x20.
union Unit_38_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Unit_38_u, 32);
OFFSET_ASSERT(btl::Unit_38_u, b, 0);
OFFSET_ASSERT(btl::Unit_38_u, q, 0);

namespace btl { 
/// Size 0x20.
union Unit_58_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Unit_58_u, 32);
OFFSET_ASSERT(btl::Unit_58_u, b, 0);
OFFSET_ASSERT(btl::Unit_58_u, q, 0);

namespace btl { 
/// Size 0x20.
union Unit_118_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Unit_118_u, 32);
OFFSET_ASSERT(btl::Unit_118_u, b, 0);
OFFSET_ASSERT(btl::Unit_118_u, q, 0);

namespace btl { 
/// Size 0x260.
class Unit
{
public:
    struct Collision;
    class Visible;
    /// Size 0x30.
    struct Collision
    {
        u8 m_unk0[16]; ///< 0x0
        gfw::Point3 m_Center; ///< 0x10
        f32 m_Height; ///< 0x20
        f32 m_Radius; ///< 0x24
        u8 m_unk28[8]; ///< 0x28
    };
    /// Size 0x108.
    class Visible
    {
    public:
        s32 m_Flags; ///< 0x0
        f32 m_Speed; ///< 0x4
        f32 m_Pos; ///< 0x8
        f32 m_ScaleX; ///< 0xC
        f32 m_ScaleY; ///< 0x10
        f32 m_ScaleZ; ///< 0x14
        f32 m_ScaleW; ///< 0x18
        f32 m_Damping; ///< 0x1C
        f32 m_Timer; ///< 0x20
        f32 m_TimerMax; ///< 0x24
        f32 m_Countdown; ///< 0x28
        s32 m_Count; ///< 0x2C
        f32 m_Elapsed; ///< 0x30
        f32 m_BaseX; ///< 0x34
        f32 m_BaseY; ///< 0x38
        f32 m_PrevX; ///< 0x3C
        f32 m_PrevY; ///< 0x40
        f32 m_PrevZ; ///< 0x44
        f32 m_PrevW; ///< 0x48
        f32 m_CurX; ///< 0x4C
        f32 m_CurY; ///< 0x50
        f32 m_CurZ; ///< 0x54
        f32 m_CurW; ///< 0x58
        f32 m_TgtX; ///< 0x5C
        f32 m_TgtY; ///< 0x60
        f32 m_TgtZ; ///< 0x64
        f32 m_TgtW; ///< 0x68
        f32 m_DeltaX; ///< 0x6C
        f32 m_DeltaY; ///< 0x70
        f32 m_DeltaZ; ///< 0x74
        f32 m_DeltaW; ///< 0x78
        u8 m_unk7c[16]; ///< 0x7C
        s32 m_State; ///< 0x8C
        f32 m_Age; ///< 0x90
        f32 m_BaseZ; ///< 0x94
        f32 m_BaseW; ///< 0x98
        f32 m_ColorR; ///< 0x9C
        f32 m_ColorG; ///< 0xA0
        f32 m_ColorB; ///< 0xA4
        f32 m_ColorA; ///< 0xA8
        f32 m_ColorStartR; ///< 0xAC
        f32 m_ColorStartG; ///< 0xB0
        f32 m_ColorStartB; ///< 0xB4
        f32 m_ColorStartA; ///< 0xB8
        f32 m_ColorEndR; ///< 0xBC
        f32 m_ColorEndG; ///< 0xC0
        f32 m_ColorEndB; ///< 0xC4
        f32 m_ColorEndA; ///< 0xC8
        f32 m_ColorDeltaR; ///< 0xCC
        f32 m_ColorDeltaG; ///< 0xD0
        f32 m_ColorDeltaB; ///< 0xD4
        f32 m_ColorDeltaA; ///< 0xD8
        u8 m_unkdc[16]; ///< 0xDC
        u8 m_Shown; ///< 0xEC
        u8 m_unked[3]; ///< 0xED
        f32 m_MulX; ///< 0xF0
        f32 m_MulY; ///< 0xF4
        f32 m_MulZ; ///< 0xF8
        f32 m_MulW; ///< 0xFC
        u8 m_PrevShown; ///< 0x100
        u8 m_unk101[7]; ///< 0x101

        void Update(f32 deltaTime);
    };
    btl::Unit_8_t *m_pWork; ///< 0x8
    void *m_pFutureWork; ///< 0x10
    btl::Unit_18_u m_spActor; ///< 0x18
    btl::Unit_38_u m_spControl; ///< 0x38
    btl::Unit_58_u m_spVisible; ///< 0x58
    u8 unk78[8]; ///< 0x78
    btl::Unit::Collision m_Collision; ///< 0x80
    s32 m_Type; ///< 0xB0
    s32 m_State; ///< 0xB4
    u8 unkb8[8]; ///< 0xB8
    gfw::Point3 m_HomePosition; ///< 0xC0
    f32 m_OffsetX; ///< 0xD0
    f32 m_OffsetY; ///< 0xD4
    f32 m_OffsetZ; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    s32 m_RotX; ///< 0xE0
    s32 m_RotY; ///< 0xE4
    s32 m_RotZ; ///< 0xE8
    s32 m_RotW; ///< 0xEC
    s64 m_VelXY; ///< 0xF0
    s32 m_SeqFrom; ///< 0xF8
    s32 m_SeqTo; ///< 0xFC
    s32 m_FormationType; ///< 0x100
    s32 m_UID; ///< 0x104
    s32 m_ReferenceCounter; ///< 0x108
    s32 m_Flags; ///< 0x10C
    void *m_GuiHPGauge; ///< 0x110
    btl::Unit_118_u m_spGunSkill; ///< 0x118
    u8 unk138[8]; ///< 0x138
    btl::Unit_140_t *m_pEntryList; ///< 0x140
    btl::Unit_148_t *m_pListItem; ///< 0x148
    s64 m_pNode; ///< 0x150
    s32 m_Depth; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    s32 m_Phase; ///< 0x160
    u8 unk164[4]; ///< 0x164
    s32 m_StateBits; ///< 0x168
    u8 unk164_[4]; ///< 0x16C
    s64 m_pEffectLink; ///< 0x170
    btl::Unit_178_t *m_pLinkHead; ///< 0x178
    btl::Unit_180_t *m_pLinkNode; ///< 0x180
    btl::Unit_188_t *m_pEffect; ///< 0x188
    f32 m_ScaleX; ///< 0x190
    f32 m_ScaleY; ///< 0x194
    s32 m_Blend; ///< 0x198
    u8 unk19c[2]; ///< 0x19C
    s8 m_IsEnabled; ///< 0x19E
    u8 unk197[5]; ///< 0x19F
    s32 m_Mode; ///< 0x1A4
    s32 m_Hp; ///< 0x1A8
    s32 m_Count; ///< 0x1AC
    s64 unk1b0; ///< 0x1B0
    u8 unk1b8[4]; ///< 0x1B8
    s32 m_SubState; ///< 0x1BC
    f32 m_Speed; ///< 0x1C0
    s32 m_Step; ///< 0x1C4
    s32 m_Kind; ///< 0x1C8
    s32 m_Dirty; ///< 0x1CC
    s32 m_Frame; ///< 0x1D0
    u8 unk1d4[4]; ///< 0x1D4
    f32 m_Timer; ///< 0x1D8
    f32 m_SubTimer; ///< 0x1DC
    f32 m_Power; ///< 0x1E0
    f32 m_Rate; ///< 0x1E4
    f32 m_Strength; ///< 0x1E8
    u8 unk1ec[16]; ///< 0x1EC
    f32 m_ViewX; ///< 0x1FC
    f32 m_ViewY; ///< 0x200
    u8 unk204[12]; ///< 0x204
    s16 m_Slot; ///< 0x210
    u8 unk20a[10]; ///< 0x212
    f32 m_PrevViewX; ///< 0x21C
    u8 unk218[8]; ///< 0x220
    f32 m_PrevViewY; ///< 0x228
    f32 m_Ease; ///< 0x22C
    f32 field_230; ///< 0x230
    f32 m_Stiffness; ///< 0x234
    f32 field_238; ///< 0x238
    f32 m_Alpha; ///< 0x23C
    s32 m_Max; ///< 0x240
    f32 m_Fade; ///< 0x244
    f32 m_Glow; ///< 0x248
    u8 unk244[4]; ///< 0x24C
    s64 m_GameData; ///< 0x250
    u8 unk250[8]; ///< 0x258

    virtual ~Unit();
    btl::Unit *Create(datUnit *a0, char a1, char a2);
    void SetCollision(s32 type);
    char IsReady() const;
    void SetHPGauge(btl::Package *pkg, void *handle);
    long double GetCollisionCenter() const;
    f32 GetCollisionBottomCenter() const;
    long double GetCollisionHeight() const;
    void GetCollisionOffset() const;
    u64 *GetCollisionBottomOffset() const;
    f32 GetCollisionRadius() const;
    char IsCollision(btl::Unit *trgUnit, gfw::Point3 const&trgCenter, f32 space) const;
    char IsCollision(gfw::Point3 const&ownCenter, btl::Unit *trgUnit, gfw::Point3 const&trgCenter, f32 space) const;
    s64 UpdateEffects(btl::Package *a0, f32 a1);
    void UpdateControl(btl::Package *pkg, f32 deltaTime);
    long double GetCenterPosition();
    s64 AddDamageEffect(btl::Package *a0, s32 a1);
    s64 AddDamageMoney(btlPackageMoney *a0, u32 a1, s32 a2);
    u32 *SetHitFlag(char a0, char a1);
    s64 UpdateEndTurnGauge(btlPackageEndTurn *a0, char a1);
    s64 UpdateAttackGauge(btlPackageAttack *a0, s32 a1, s32 a2);
    s32 IsGaugeReady(btlPackageGauge *a0, char a1);
    void ResetGauge();
    s64 UpdateGaugeEffect(btl::Package *a0, btlUnitEffectArg *a1);
    u64 *SetActorNodeOwner();
    u64 *GetBoundingSphere(btl::Package *a0, btl::Package *a1);
    gfdLight *CreateLight();
    void SetLightDirection(f32 a0, f32 a1, f32 a2);
    void SetLightAmbient(f32 a0, f32 a1, f32 a2, f32 a3);
    void SetLightDiffuse(f32 a0, f32 a1, f32 a2, f32 a3);
};
}
SIZE_ASSERT(btl::Unit, 608);
OFFSET_ASSERT(btl::Unit, m_pWork, 8);
OFFSET_ASSERT(btl::Unit, m_pFutureWork, 16);
OFFSET_ASSERT(btl::Unit, m_spActor, 24);
OFFSET_ASSERT(btl::Unit, m_spControl, 56);
OFFSET_ASSERT(btl::Unit, m_spVisible, 88);
OFFSET_ASSERT(btl::Unit, unk78, 120);
OFFSET_ASSERT(btl::Unit, m_Collision, 128);
OFFSET_ASSERT(btl::Unit, m_Type, 176);
OFFSET_ASSERT(btl::Unit, m_State, 180);
OFFSET_ASSERT(btl::Unit, unkb8, 184);
OFFSET_ASSERT(btl::Unit, m_HomePosition, 192);
OFFSET_ASSERT(btl::Unit, m_OffsetX, 208);
OFFSET_ASSERT(btl::Unit, m_OffsetY, 212);
OFFSET_ASSERT(btl::Unit, m_OffsetZ, 216);
OFFSET_ASSERT(btl::Unit, unkdc, 220);
OFFSET_ASSERT(btl::Unit, m_RotX, 224);
OFFSET_ASSERT(btl::Unit, m_RotY, 228);
OFFSET_ASSERT(btl::Unit, m_RotZ, 232);
OFFSET_ASSERT(btl::Unit, m_RotW, 236);
OFFSET_ASSERT(btl::Unit, m_VelXY, 240);
OFFSET_ASSERT(btl::Unit, m_SeqFrom, 248);
OFFSET_ASSERT(btl::Unit, m_SeqTo, 252);
OFFSET_ASSERT(btl::Unit, m_FormationType, 256);
OFFSET_ASSERT(btl::Unit, m_UID, 260);
OFFSET_ASSERT(btl::Unit, m_ReferenceCounter, 264);
OFFSET_ASSERT(btl::Unit, m_Flags, 268);
OFFSET_ASSERT(btl::Unit, m_GuiHPGauge, 272);
OFFSET_ASSERT(btl::Unit, m_spGunSkill, 280);
OFFSET_ASSERT(btl::Unit, unk138, 312);
OFFSET_ASSERT(btl::Unit, m_pEntryList, 320);
OFFSET_ASSERT(btl::Unit, m_pListItem, 328);
OFFSET_ASSERT(btl::Unit, m_pNode, 336);
OFFSET_ASSERT(btl::Unit, m_Depth, 344);
OFFSET_ASSERT(btl::Unit, unk15c, 348);
OFFSET_ASSERT(btl::Unit, m_Phase, 352);
OFFSET_ASSERT(btl::Unit, unk164, 356);
OFFSET_ASSERT(btl::Unit, m_StateBits, 360);
OFFSET_ASSERT(btl::Unit, unk164_, 364);
OFFSET_ASSERT(btl::Unit, m_pEffectLink, 368);
OFFSET_ASSERT(btl::Unit, m_pLinkHead, 376);
OFFSET_ASSERT(btl::Unit, m_pLinkNode, 384);
OFFSET_ASSERT(btl::Unit, m_pEffect, 392);
OFFSET_ASSERT(btl::Unit, m_ScaleX, 400);
OFFSET_ASSERT(btl::Unit, m_ScaleY, 404);
OFFSET_ASSERT(btl::Unit, m_Blend, 408);
OFFSET_ASSERT(btl::Unit, unk19c, 412);
OFFSET_ASSERT(btl::Unit, m_IsEnabled, 414);
OFFSET_ASSERT(btl::Unit, unk197, 415);
OFFSET_ASSERT(btl::Unit, m_Mode, 420);
OFFSET_ASSERT(btl::Unit, m_Hp, 424);
OFFSET_ASSERT(btl::Unit, m_Count, 428);
OFFSET_ASSERT(btl::Unit, unk1b0, 432);
OFFSET_ASSERT(btl::Unit, unk1b8, 440);
OFFSET_ASSERT(btl::Unit, m_SubState, 444);
OFFSET_ASSERT(btl::Unit, m_Speed, 448);
OFFSET_ASSERT(btl::Unit, m_Step, 452);
OFFSET_ASSERT(btl::Unit, m_Kind, 456);
OFFSET_ASSERT(btl::Unit, m_Dirty, 460);
OFFSET_ASSERT(btl::Unit, m_Frame, 464);
OFFSET_ASSERT(btl::Unit, unk1d4, 468);
OFFSET_ASSERT(btl::Unit, m_Timer, 472);
OFFSET_ASSERT(btl::Unit, m_SubTimer, 476);
OFFSET_ASSERT(btl::Unit, m_Power, 480);
OFFSET_ASSERT(btl::Unit, m_Rate, 484);
OFFSET_ASSERT(btl::Unit, m_Strength, 488);
OFFSET_ASSERT(btl::Unit, unk1ec, 492);
OFFSET_ASSERT(btl::Unit, m_ViewX, 508);
OFFSET_ASSERT(btl::Unit, m_ViewY, 512);
OFFSET_ASSERT(btl::Unit, unk204, 516);
OFFSET_ASSERT(btl::Unit, m_Slot, 528);
OFFSET_ASSERT(btl::Unit, unk20a, 530);
OFFSET_ASSERT(btl::Unit, m_PrevViewX, 540);
OFFSET_ASSERT(btl::Unit, unk218, 544);
OFFSET_ASSERT(btl::Unit, m_PrevViewY, 552);
OFFSET_ASSERT(btl::Unit, m_Ease, 556);
OFFSET_ASSERT(btl::Unit, field_230, 560);
OFFSET_ASSERT(btl::Unit, m_Stiffness, 564);
OFFSET_ASSERT(btl::Unit, field_238, 568);
OFFSET_ASSERT(btl::Unit, m_Alpha, 572);
OFFSET_ASSERT(btl::Unit, m_Max, 576);
OFFSET_ASSERT(btl::Unit, m_Fade, 580);
OFFSET_ASSERT(btl::Unit, m_Glow, 584);
OFFSET_ASSERT(btl::Unit, unk244, 588);
OFFSET_ASSERT(btl::Unit, m_GameData, 592);
OFFSET_ASSERT(btl::Unit, unk250, 600);
SIZE_ASSERT(btl::Unit::Collision, 48);
OFFSET_ASSERT(btl::Unit::Collision, m_unk0, 0);
OFFSET_ASSERT(btl::Unit::Collision, m_Center, 16);
OFFSET_ASSERT(btl::Unit::Collision, m_Height, 32);
OFFSET_ASSERT(btl::Unit::Collision, m_Radius, 36);
OFFSET_ASSERT(btl::Unit::Collision, m_unk28, 40);
SIZE_ASSERT(btl::Unit::Visible, 264);
OFFSET_ASSERT(btl::Unit::Visible, m_Flags, 0);
OFFSET_ASSERT(btl::Unit::Visible, m_Speed, 4);
OFFSET_ASSERT(btl::Unit::Visible, m_Pos, 8);
OFFSET_ASSERT(btl::Unit::Visible, m_ScaleX, 12);
OFFSET_ASSERT(btl::Unit::Visible, m_ScaleY, 16);
OFFSET_ASSERT(btl::Unit::Visible, m_ScaleZ, 20);
OFFSET_ASSERT(btl::Unit::Visible, m_ScaleW, 24);
OFFSET_ASSERT(btl::Unit::Visible, m_Damping, 28);
OFFSET_ASSERT(btl::Unit::Visible, m_Timer, 32);
OFFSET_ASSERT(btl::Unit::Visible, m_TimerMax, 36);
OFFSET_ASSERT(btl::Unit::Visible, m_Countdown, 40);
OFFSET_ASSERT(btl::Unit::Visible, m_Count, 44);
OFFSET_ASSERT(btl::Unit::Visible, m_Elapsed, 48);
OFFSET_ASSERT(btl::Unit::Visible, m_BaseX, 52);
OFFSET_ASSERT(btl::Unit::Visible, m_BaseY, 56);
OFFSET_ASSERT(btl::Unit::Visible, m_PrevX, 60);
OFFSET_ASSERT(btl::Unit::Visible, m_PrevY, 64);
OFFSET_ASSERT(btl::Unit::Visible, m_PrevZ, 68);
OFFSET_ASSERT(btl::Unit::Visible, m_PrevW, 72);
OFFSET_ASSERT(btl::Unit::Visible, m_CurX, 76);
OFFSET_ASSERT(btl::Unit::Visible, m_CurY, 80);
OFFSET_ASSERT(btl::Unit::Visible, m_CurZ, 84);
OFFSET_ASSERT(btl::Unit::Visible, m_CurW, 88);
OFFSET_ASSERT(btl::Unit::Visible, m_TgtX, 92);
OFFSET_ASSERT(btl::Unit::Visible, m_TgtY, 96);
OFFSET_ASSERT(btl::Unit::Visible, m_TgtZ, 100);
OFFSET_ASSERT(btl::Unit::Visible, m_TgtW, 104);
OFFSET_ASSERT(btl::Unit::Visible, m_DeltaX, 108);
OFFSET_ASSERT(btl::Unit::Visible, m_DeltaY, 112);
OFFSET_ASSERT(btl::Unit::Visible, m_DeltaZ, 116);
OFFSET_ASSERT(btl::Unit::Visible, m_DeltaW, 120);
OFFSET_ASSERT(btl::Unit::Visible, m_unk7c, 124);
OFFSET_ASSERT(btl::Unit::Visible, m_State, 140);
OFFSET_ASSERT(btl::Unit::Visible, m_Age, 144);
OFFSET_ASSERT(btl::Unit::Visible, m_BaseZ, 148);
OFFSET_ASSERT(btl::Unit::Visible, m_BaseW, 152);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorR, 156);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorG, 160);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorB, 164);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorA, 168);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorStartR, 172);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorStartG, 176);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorStartB, 180);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorStartA, 184);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorEndR, 188);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorEndG, 192);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorEndB, 196);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorEndA, 200);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorDeltaR, 204);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorDeltaG, 208);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorDeltaB, 212);
OFFSET_ASSERT(btl::Unit::Visible, m_ColorDeltaA, 216);
OFFSET_ASSERT(btl::Unit::Visible, m_unkdc, 220);
OFFSET_ASSERT(btl::Unit::Visible, m_Shown, 236);
OFFSET_ASSERT(btl::Unit::Visible, m_unked, 237);
OFFSET_ASSERT(btl::Unit::Visible, m_MulX, 240);
OFFSET_ASSERT(btl::Unit::Visible, m_MulY, 244);
OFFSET_ASSERT(btl::Unit::Visible, m_MulZ, 248);
OFFSET_ASSERT(btl::Unit::Visible, m_MulW, 252);
OFFSET_ASSERT(btl::Unit::Visible, m_PrevShown, 256);
OFFSET_ASSERT(btl::Unit::Visible, m_unk101, 257);

namespace btl { 
/// Size 0x20.
struct Unit_140_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pfnGetEntry; ///< 0x10
    s64 m_pfnUpdate; ///< 0x18
};
}
SIZE_ASSERT(btl::Unit_140_t, 32);
OFFSET_ASSERT(btl::Unit_140_t, unk0, 0);
OFFSET_ASSERT(btl::Unit_140_t, m_pfnGetEntry, 16);
OFFSET_ASSERT(btl::Unit_140_t, m_pfnUpdate, 24);

namespace btl { 
/// Size 0x28.
struct Unit_148_t
{
    void *m_pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btl::Unit_148_t_20_t *m_pEntry; ///< 0x20
};
}
SIZE_ASSERT(btl::Unit_148_t, 40);
OFFSET_ASSERT(btl::Unit_148_t, m_pNext, 0);
OFFSET_ASSERT(btl::Unit_148_t, unk8, 8);
OFFSET_ASSERT(btl::Unit_148_t, m_pEntry, 32);

namespace btl { 
/// Size 0x10.
struct Unit_148_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::Unit_148_t_20_t, 16);
OFFSET_ASSERT(btl::Unit_148_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::Unit_148_t_20_t, unk8, 8);

namespace btl { 
/// Size 0x18.
struct Unit_178_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pTarget; ///< 0x10
};
}
SIZE_ASSERT(btl::Unit_178_t, 24);
OFFSET_ASSERT(btl::Unit_178_t, unk0, 0);
OFFSET_ASSERT(btl::Unit_178_t, m_pTarget, 16);

namespace btl { 
/// Size 0x10.
struct Unit_180_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pEffect; ///< 0x8
};
}
SIZE_ASSERT(btl::Unit_180_t, 16);
OFFSET_ASSERT(btl::Unit_180_t, unk0, 0);
OFFSET_ASSERT(btl::Unit_180_t, m_pEffect, 8);

namespace btl { 
/// Size 0x8.
struct Unit_188_t
{
    btl::Unit_188_t_0_t *m_pHandler; ///< 0x0
};
}
SIZE_ASSERT(btl::Unit_188_t, 8);
OFFSET_ASSERT(btl::Unit_188_t, m_pHandler, 0);

namespace btl { 
/// Size 0x10.
struct Unit_188_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pfnHandle; ///< 0x8
};
}
SIZE_ASSERT(btl::Unit_188_t_0_t, 16);
OFFSET_ASSERT(btl::Unit_188_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::Unit_188_t_0_t, m_pfnHandle, 8);

namespace btl { 
/// Size 0xC.
struct Unit_8_t
{
    u8 unk0[1]; ///< 0x0
    s8 m_Flags; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s16 m_Index; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 m_VisualTableId; ///< 0x8
};
}
SIZE_ASSERT(btl::Unit_8_t, 12);
OFFSET_ASSERT(btl::Unit_8_t, unk0, 0);
OFFSET_ASSERT(btl::Unit_8_t, m_Flags, 1);
OFFSET_ASSERT(btl::Unit_8_t, unk2, 2);
OFFSET_ASSERT(btl::Unit_8_t, m_Index, 4);
OFFSET_ASSERT(btl::Unit_8_t, unk6, 6);
OFFSET_ASSERT(btl::Unit_8_t, m_VisualTableId, 8);

/// Size 0x150.
typedef struct btlCutsceneUnitResetView_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pTask; ///< 0x50
    u8 unk58[240]; ///< 0x58
    s64 pState; ///< 0x148
} btlCutsceneUnitResetView;
SIZE_ASSERT(btlCutsceneUnitResetView, 336);
OFFSET_ASSERT(btlCutsceneUnitResetView, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitResetView, pTask, 80);
OFFSET_ASSERT(btlCutsceneUnitResetView, unk58, 88);
OFFSET_ASSERT(btlCutsceneUnitResetView, pState, 328);

/// Size 0x150.
typedef struct btlCutsceneUnitView_tag
{
    u8 unk0[40]; ///< 0x0
    btlUnitScopeSlot *pScopeSlot; ///< 0x28
    s64 pNode; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlUnitRotator *pRotator; ///< 0x50
    u8 unk58[24]; ///< 0x58
    s64 unk70; ///< 0x70
    u8 unk78[144]; ///< 0x78
    u8 bitFlags; ///< 0x108
    s8 flags; ///< 0x109
    u8 unk10a[70]; ///< 0x10A
} btlCutsceneUnitView;
SIZE_ASSERT(btlCutsceneUnitView, 336);
OFFSET_ASSERT(btlCutsceneUnitView, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitView, pScopeSlot, 40);
OFFSET_ASSERT(btlCutsceneUnitView, pNode, 48);
OFFSET_ASSERT(btlCutsceneUnitView, unk38, 56);
OFFSET_ASSERT(btlCutsceneUnitView, pRotator, 80);
OFFSET_ASSERT(btlCutsceneUnitView, unk58, 88);
OFFSET_ASSERT(btlCutsceneUnitView, unk70, 112);
OFFSET_ASSERT(btlCutsceneUnitView, unk78, 120);
OFFSET_ASSERT(btlCutsceneUnitView, bitFlags, 264);
OFFSET_ASSERT(btlCutsceneUnitView, flags, 265);
OFFSET_ASSERT(btlCutsceneUnitView, unk10a, 266);

/// Size 0x280.
typedef struct btlEncountBonusAddSource_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlEncountBonusAddSource;
SIZE_ASSERT(btlEncountBonusAddSource, 640);
OFFSET_ASSERT(btlEncountBonusAddSource, unk0, 0);
OFFSET_ASSERT(btlEncountBonusAddSource, encountId, 636);

/// Size 0x280.
typedef struct btlEncountBonusSource_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlEncountBonusSource;
SIZE_ASSERT(btlEncountBonusSource, 640);
OFFSET_ASSERT(btlEncountBonusSource, unk0, 0);
OFFSET_ASSERT(btlEncountBonusSource, encountId, 636);

/// Size 0x210.
typedef struct btlEncountBonus_tag
{
    s64 pHandler; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[500]; ///< 0x10
    s32 bonusId; ///< 0x204
    s32 bonusRate; ///< 0x208
    u8 pad_20c[4]; ///< 0x20C
} btlEncountBonus_t;
SIZE_ASSERT(btlEncountBonus_t, 528);
OFFSET_ASSERT(btlEncountBonus_t, pHandler, 0);
OFFSET_ASSERT(btlEncountBonus_t, pUnit, 8);
OFFSET_ASSERT(btlEncountBonus_t, unk10, 16);
OFFSET_ASSERT(btlEncountBonus_t, bonusId, 516);
OFFSET_ASSERT(btlEncountBonus_t, bonusRate, 520);

/// Size 0x280.
typedef struct btlEncountSlotSource_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlEncountSlotSource;
SIZE_ASSERT(btlEncountSlotSource, 640);
OFFSET_ASSERT(btlEncountSlotSource, unk0, 0);
OFFSET_ASSERT(btlEncountSlotSource, encountId, 636);

/// Size 0x20C.
typedef struct btlEncountSlot_tag
{
    u8 unk0[520]; ///< 0x0
    s32 slotId; ///< 0x208
} btlEncountSlot_t;
SIZE_ASSERT(btlEncountSlot_t, 524);
OFFSET_ASSERT(btlEncountSlot_t, unk0, 0);
OFFSET_ASSERT(btlEncountSlot_t, slotId, 520);

/// Size 0x10.
typedef struct btlEnemySetupLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
} btlEnemySetupLink;
SIZE_ASSERT(btlEnemySetupLink, 16);
OFFSET_ASSERT(btlEnemySetupLink, unk0, 0);
OFFSET_ASSERT(btlEnemySetupLink, pData, 8);

/// Size 0x300.
typedef struct btlEnemySetupSource_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
    u8 unk280[112]; ///< 0x280
    btlEnemySetupLink *pLink; ///< 0x2F0
    s64 pTask; ///< 0x2F8
} btlEnemySetupSource;
SIZE_ASSERT(btlEnemySetupSource, 768);
OFFSET_ASSERT(btlEnemySetupSource, unk0, 0);
OFFSET_ASSERT(btlEnemySetupSource, encountId, 636);
OFFSET_ASSERT(btlEnemySetupSource, unk280, 640);
OFFSET_ASSERT(btlEnemySetupSource, pLink, 752);
OFFSET_ASSERT(btlEnemySetupSource, pTask, 760);

/// Size 0x1D8.
typedef struct btlEnemyUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[344]; ///< 0x10
    s32 flags; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s64 effect; ///< 0x170
    s64 unk178; ///< 0x178
    s64 unk180; ///< 0x180
    s64 pOwner; ///< 0x188
    u8 unk190[20]; ///< 0x190
    s32 step; ///< 0x1A4
    u8 unk1a8[28]; ///< 0x1A8
    s32 state; ///< 0x1C4
    u8 unk1c8[8]; ///< 0x1C8
    s32 count; ///< 0x1D0
    u8 pad_1d4[4]; ///< 0x1D4
} btlEnemyUnit;
SIZE_ASSERT(btlEnemyUnit, 472);
OFFSET_ASSERT(btlEnemyUnit, unk0, 0);
OFFSET_ASSERT(btlEnemyUnit, pUnit, 8);
OFFSET_ASSERT(btlEnemyUnit, unk10, 16);
OFFSET_ASSERT(btlEnemyUnit, flags, 360);
OFFSET_ASSERT(btlEnemyUnit, unk16c, 364);
OFFSET_ASSERT(btlEnemyUnit, effect, 368);
OFFSET_ASSERT(btlEnemyUnit, unk178, 376);
OFFSET_ASSERT(btlEnemyUnit, unk180, 384);
OFFSET_ASSERT(btlEnemyUnit, pOwner, 392);
OFFSET_ASSERT(btlEnemyUnit, unk190, 400);
OFFSET_ASSERT(btlEnemyUnit, step, 420);
OFFSET_ASSERT(btlEnemyUnit, unk1a8, 424);
OFFSET_ASSERT(btlEnemyUnit, state, 452);
OFFSET_ASSERT(btlEnemyUnit, unk1c8, 456);
OFFSET_ASSERT(btlEnemyUnit, count, 464);

/// Size 0x10.
typedef struct btlPackageAttackLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlPackageAttackLink;
SIZE_ASSERT(btlPackageAttackLink, 16);
OFFSET_ASSERT(btlPackageAttackLink, unk0, 0);
OFFSET_ASSERT(btlPackageAttackLink, pNext, 8);

/// Size 0x280.
typedef struct btlPackageAttack_tag
{
    u8 unk0[152]; ///< 0x0
    btlPackageAttackLink *pLink; ///< 0x98
    s64 pBattleWork; ///< 0xA0
    u8 unka8[468]; ///< 0xA8
    s32 encountId; ///< 0x27C
} btlPackageAttack;
SIZE_ASSERT(btlPackageAttack, 640);
OFFSET_ASSERT(btlPackageAttack, unk0, 0);
OFFSET_ASSERT(btlPackageAttack, pLink, 152);
OFFSET_ASSERT(btlPackageAttack, pBattleWork, 160);
OFFSET_ASSERT(btlPackageAttack, unka8, 168);
OFFSET_ASSERT(btlPackageAttack, encountId, 636);

/// Size 0x280.
typedef struct btlPackageEndTurn_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlPackageEndTurn;
SIZE_ASSERT(btlPackageEndTurn, 640);
OFFSET_ASSERT(btlPackageEndTurn, unk0, 0);
OFFSET_ASSERT(btlPackageEndTurn, encountId, 636);

/// Size 0x280.
typedef struct btlPackageGauge_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlPackageGauge;
SIZE_ASSERT(btlPackageGauge, 640);
OFFSET_ASSERT(btlPackageGauge, unk0, 0);
OFFSET_ASSERT(btlPackageGauge, encountId, 636);

/// Size 0x390.
typedef struct btlPackageMoney_tag
{
    u8 unk0[904]; ///< 0x0
    s32 money; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
} btlPackageMoney;
SIZE_ASSERT(btlPackageMoney, 912);
OFFSET_ASSERT(btlPackageMoney, unk0, 0);
OFFSET_ASSERT(btlPackageMoney, money, 904);
OFFSET_ASSERT(btlPackageMoney, unk38c, 908);

/// Size 0x10.
typedef struct btlUnitEffectLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlUnitEffectLink;
SIZE_ASSERT(btlUnitEffectLink, 16);
OFFSET_ASSERT(btlUnitEffectLink, unk0, 0);
OFFSET_ASSERT(btlUnitEffectLink, pNext, 8);

/// Size 0x30.
typedef struct btlUnitEffectObject_tag
{
    btlUnitEffectVtbl *pVtbl; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlUnitEffectLink *pLink; ///< 0x28
} btlUnitEffectObject;
SIZE_ASSERT(btlUnitEffectObject, 48);
OFFSET_ASSERT(btlUnitEffectObject, pVtbl, 0);
OFFSET_ASSERT(btlUnitEffectObject, unk8, 8);
OFFSET_ASSERT(btlUnitEffectObject, pLink, 40);

/// Size 0x80.
class btlUnitEffectVtbl_tag
{
public:
    void *pfnUpdate; ///< 0x8
    u8 unk10[104]; ///< 0x10
    s64 pfnCheck; ///< 0x78

    virtual ~btlUnitEffectVtbl_tag();
};
SIZE_ASSERT(btlUnitEffectVtbl, 128);
OFFSET_ASSERT(btlUnitEffectVtbl, pfnUpdate, 8);
OFFSET_ASSERT(btlUnitEffectVtbl, unk10, 16);
OFFSET_ASSERT(btlUnitEffectVtbl, pfnCheck, 120);

/// Size 0x20.
typedef struct btlUnitGaugeEffectHolder_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    btlSlotRef *pSlot; ///< 0x10
    btlUnitEffectObject *pEffect; ///< 0x18
} btlUnitGaugeEffectHolder;
SIZE_ASSERT(btlUnitGaugeEffectHolder, 32);
OFFSET_ASSERT(btlUnitGaugeEffectHolder, pVtbl, 0);
OFFSET_ASSERT(btlUnitGaugeEffectHolder, pNode, 8);
OFFSET_ASSERT(btlUnitGaugeEffectHolder, pSlot, 16);
OFFSET_ASSERT(btlUnitGaugeEffectHolder, pEffect, 24);

/// Size 0x18.
typedef struct btlUnitRefLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pRef; ///< 0x8
    s64 unk10; ///< 0x10
} btlUnitRefLink;
SIZE_ASSERT(btlUnitRefLink, 24);
OFFSET_ASSERT(btlUnitRefLink, unk0, 0);
OFFSET_ASSERT(btlUnitRefLink, pRef, 8);
OFFSET_ASSERT(btlUnitRefLink, unk10, 16);

/// Size 0x20.
typedef struct btlUnitRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pScopeNode; ///< 0x8
    btlUnitRefLink *pLink; ///< 0x10
    s64 pOwner; ///< 0x18
} btlUnitRef;
SIZE_ASSERT(btlUnitRef, 32);
OFFSET_ASSERT(btlUnitRef, unk0, 0);
OFFSET_ASSERT(btlUnitRef, pScopeNode, 8);
OFFSET_ASSERT(btlUnitRef, pLink, 16);
OFFSET_ASSERT(btlUnitRef, pOwner, 24);

/// Size 0x100.
typedef struct btlUnitRotatorBody_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pRotate; ///< 0xF8
} btlUnitRotatorBody;
SIZE_ASSERT(btlUnitRotatorBody, 256);
OFFSET_ASSERT(btlUnitRotatorBody, unk0, 0);
OFFSET_ASSERT(btlUnitRotatorBody, pRotate, 248);

/// Size 0x8.
typedef struct btlUnitRotator_tag
{
    btlUnitRotatorBody *pBody; ///< 0x0
} btlUnitRotator;
SIZE_ASSERT(btlUnitRotator, 8);
OFFSET_ASSERT(btlUnitRotator, pBody, 0);

/// Size 0x10.
typedef struct btlUnitScopeSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pScopeNode; ///< 0x8
} btlUnitScopeSlot;
SIZE_ASSERT(btlUnitScopeSlot, 16);
OFFSET_ASSERT(btlUnitScopeSlot, unk0, 0);
OFFSET_ASSERT(btlUnitScopeSlot, pScopeNode, 8);

/// Size 0x2C.
typedef struct datEncountTable_tag
{
    uint32_t flags; ///< 0x0
    uint16_t effectId; ///< 0x4
    uint16_t effectArg; ///< 0x6
    uint16_t units[5]; ///< 0x8
    uint16_t majorId; ///< 0x12
    uint16_t roomId; ///< 0x14
    uint16_t musicId; ///< 0x16
    uint16_t extraDataEnemyReplacementDataReplacementEnemyID; ///< 0x18
    uint8_t extraDataEnemyReplacementDataOverallReplacementChance; ///< 0x1A
    uint8_t extraDataEnemyReplacementDataSlot1Chance; ///< 0x1B
    uint8_t replacementSlot2Chance; ///< 0x1C
    uint8_t extraDataEnemyReplacementDataSlot3Chance; ///< 0x1D
    uint8_t extraDataEnemyReplacementDataSlot4Chance; ///< 0x1E
    uint8_t extraDataEnemyReplacementDataSlot5Chance; ///< 0x1F
    uint8_t extraDataDisasterDataOverallDisasterChance; ///< 0x20
    uint8_t disasterSlot1Chance; ///< 0x21
    uint8_t disasterSlot2Chance; ///< 0x22
    uint8_t extraDataDisasterDataSlot3Chance; ///< 0x23
    uint8_t extraDataDisasterDataSlot4Chance; ///< 0x24
    uint8_t extraDataDisasterDataSlot5Chance; ///< 0x25
    uint8_t extraDataDisasterDataMaxDisasterShadows; ///< 0x26
    uint8_t extraData27; ///< 0x27
    uint8_t extraData28; ///< 0x28
    uint8_t extraData29; ///< 0x29
    uint8_t extraData2a; ///< 0x2A
    uint8_t extraData2b; ///< 0x2B
} datEncountTable;
SIZE_ASSERT(datEncountTable, 44);
OFFSET_ASSERT(datEncountTable, flags, 0);
OFFSET_ASSERT(datEncountTable, effectId, 4);
OFFSET_ASSERT(datEncountTable, effectArg, 6);
OFFSET_ASSERT(datEncountTable, units, 8);
OFFSET_ASSERT(datEncountTable, majorId, 18);
OFFSET_ASSERT(datEncountTable, roomId, 20);
OFFSET_ASSERT(datEncountTable, musicId, 22);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataReplacementEnemyID, 24);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataOverallReplacementChance, 26);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataSlot1Chance, 27);
OFFSET_ASSERT(datEncountTable, replacementSlot2Chance, 28);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataSlot3Chance, 29);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataSlot4Chance, 30);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataSlot5Chance, 31);
OFFSET_ASSERT(datEncountTable, extraDataDisasterDataOverallDisasterChance, 32);
OFFSET_ASSERT(datEncountTable, disasterSlot1Chance, 33);
OFFSET_ASSERT(datEncountTable, disasterSlot2Chance, 34);
OFFSET_ASSERT(datEncountTable, extraDataDisasterDataSlot3Chance, 35);
OFFSET_ASSERT(datEncountTable, extraDataDisasterDataSlot4Chance, 36);
OFFSET_ASSERT(datEncountTable, extraDataDisasterDataSlot5Chance, 37);
OFFSET_ASSERT(datEncountTable, extraDataDisasterDataMaxDisasterShadows, 38);
OFFSET_ASSERT(datEncountTable, extraData27, 39);
OFFSET_ASSERT(datEncountTable, extraData28, 40);
OFFSET_ASSERT(datEncountTable, extraData29, 41);
OFFSET_ASSERT(datEncountTable, extraData2a, 42);
OFFSET_ASSERT(datEncountTable, extraData2b, 43);

extern "C" {
s64 btlUnitReleaseActor(btl::Unit *a0);
s32 btlUnitIsNineFlag(s32 type);
void btlUnitCopyRef(btlUnitRef *a0, btlUnitRef *a1);
f32 btlUnitGetHomeX(btl::Unit *a0);
void btlUnitUpdateRotation(btlCutsceneUnitView *a0, s64 a1, long double a2);
long double j__ZN3btl4Unit17GetCenterPositionEv(btl::Unit *a0);
bool btlUnitCanBeHit(datUnit *a0);
s32 btlUnitGetSkillList(long double a0, btl::Unit *a1);
s32 btlEnemySetupEntry(btlEnemyUnit *unit, btlEnemySetupSource *src);
void btlEnemySetup(btlEnemyUnit *a1, btlEnemySetupSource *a2);
datEncountTable *btlEncountBonus(btlEncountBonus_t *a0, btlEncountBonusSource *a1);
datEncountTable *btlEncountBonusAdd(btlEncountBonus_t *a0, btlEncountBonusAddSource *a1);
datEncountTable *btlEncountSlot(btlEncountSlot_t *a0, btlEncountSlotSource *a1);
extern const char *btlUnitClassPtr HIDDEN;
}
