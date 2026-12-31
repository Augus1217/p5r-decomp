#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
/// Size 0x218.
class guiAmmo : public guiSystem
{
public:
    f32 m_Timer; ///< 0x10
    s32 m_Step; ///< 0x14
    u8 m_unk18[4]; ///< 0x18
    s32 m_ColorIndex; ///< 0x1C
    u8 m_unk20[4]; ///< 0x20
    s32 m_SubColorIndex; ///< 0x24
    u8 m_unk28[4]; ///< 0x28
    s32 m_AltColorIndex; ///< 0x2C
    f32 m_unk30; ///< 0x30
    f32 m_unk34; ///< 0x34
    u8 m_Active; ///< 0x38
    u8 m_unk39[3]; ///< 0x39
    u32 m_Frame; ///< 0x3C
    u32 m_Limit; ///< 0x40
    s32 m_unk44; ///< 0x44
    s32 m_unk48; ///< 0x48
    s32 m_unk4c; ///< 0x4C
    u8 m_unk50[52]; ///< 0x50
    u8 m_unk84; ///< 0x84
    u8 m_unk85; ///< 0x85
    u8 m_unk86; ///< 0x86
    u8 m_unk87[13]; ///< 0x87
    f32 m_unk94; ///< 0x94
    f32 m_unk98; ///< 0x98
    f32 m_unk9c; ///< 0x9C
    u8 m_unka0[56]; ///< 0xA0
    s64 m_pVtbl; ///< 0xD8
    s64 m_pDtorSlot; ///< 0xE0
    s64 m_pListLink; ///< 0xE8
    btl::guiAmmo_F0_t *m_pList; ///< 0xF0
    s32 m_Pair; ///< 0xF8
    s32 m_unkfc; ///< 0xFC
    s32 m_unk100; ///< 0x100
    s32 m_unk104; ///< 0x104
    s32 m_unk108; ///< 0x108
    s32 m_unk10c; ///< 0x10C
    s32 m_unk110; ///< 0x110
    s32 m_unk114; ///< 0x114
    s32 m_unk118; ///< 0x118
    s32 m_unk11c; ///< 0x11C
    s32 m_Cursor; ///< 0x120
    s32 m_unk124; ///< 0x124
    s32 m_unk128; ///< 0x128
    u8 m_unk12c[52]; ///< 0x12C
    f32 m_MenuIndex; ///< 0x160
    f32 m_MenuCount; ///< 0x164
    f32 m_PosX; ///< 0x168
    f32 m_PosY; ///< 0x16C
    f32 m_Scale; ///< 0x170
    s32 m_unk174; ///< 0x174
    s32 m_unk178; ///< 0x178
    s32 m_unk17c; ///< 0x17C
    u8 m_unk180[52]; ///< 0x180
    f32 m_Elapsed; ///< 0x1B4
    u8 m_unk1b8[28]; ///< 0x1B8
    f32 m_Fade; ///< 0x1D4
    u8 m_unk1d8[28]; ///< 0x1D8
    f32 m_Progress; ///< 0x1F4
    u8 m_unk1f8[28]; ///< 0x1F8
    s32 m_Opacity; ///< 0x214

    virtual ~guiAmmo();
    virtual void Update(btl::Package *a0, f32 a1);
    guiAmmo();
    virtual void Render(btl::Package *pkg);
    s64 RenderBars(btl::Package *a0, s32 a1, f32 *a2, f32 a3);
    s64 RenderIcons(btl::Package *a0, s64 a1, btlPointF *a2, long double a3);
};
}
SIZE_ASSERT(btl::guiAmmo, 536);
OFFSET_ASSERT(btl::guiAmmo, m_Timer, 16);
OFFSET_ASSERT(btl::guiAmmo, m_Step, 20);
OFFSET_ASSERT(btl::guiAmmo, m_unk18, 24);
OFFSET_ASSERT(btl::guiAmmo, m_ColorIndex, 28);
OFFSET_ASSERT(btl::guiAmmo, m_unk20, 32);
OFFSET_ASSERT(btl::guiAmmo, m_SubColorIndex, 36);
OFFSET_ASSERT(btl::guiAmmo, m_unk28, 40);
OFFSET_ASSERT(btl::guiAmmo, m_AltColorIndex, 44);
OFFSET_ASSERT(btl::guiAmmo, m_unk30, 48);
OFFSET_ASSERT(btl::guiAmmo, m_unk34, 52);
OFFSET_ASSERT(btl::guiAmmo, m_Active, 56);
OFFSET_ASSERT(btl::guiAmmo, m_unk39, 57);
OFFSET_ASSERT(btl::guiAmmo, m_Frame, 60);
OFFSET_ASSERT(btl::guiAmmo, m_Limit, 64);
OFFSET_ASSERT(btl::guiAmmo, m_unk44, 68);
OFFSET_ASSERT(btl::guiAmmo, m_unk48, 72);
OFFSET_ASSERT(btl::guiAmmo, m_unk4c, 76);
OFFSET_ASSERT(btl::guiAmmo, m_unk50, 80);
OFFSET_ASSERT(btl::guiAmmo, m_unk84, 132);
OFFSET_ASSERT(btl::guiAmmo, m_unk85, 133);
OFFSET_ASSERT(btl::guiAmmo, m_unk86, 134);
OFFSET_ASSERT(btl::guiAmmo, m_unk87, 135);
OFFSET_ASSERT(btl::guiAmmo, m_unk94, 148);
OFFSET_ASSERT(btl::guiAmmo, m_unk98, 152);
OFFSET_ASSERT(btl::guiAmmo, m_unk9c, 156);
OFFSET_ASSERT(btl::guiAmmo, m_unka0, 160);
OFFSET_ASSERT(btl::guiAmmo, m_pVtbl, 216);
OFFSET_ASSERT(btl::guiAmmo, m_pDtorSlot, 224);
OFFSET_ASSERT(btl::guiAmmo, m_pListLink, 232);
OFFSET_ASSERT(btl::guiAmmo, m_pList, 240);
OFFSET_ASSERT(btl::guiAmmo, m_Pair, 248);
OFFSET_ASSERT(btl::guiAmmo, m_unkfc, 252);
OFFSET_ASSERT(btl::guiAmmo, m_unk100, 256);
OFFSET_ASSERT(btl::guiAmmo, m_unk104, 260);
OFFSET_ASSERT(btl::guiAmmo, m_unk108, 264);
OFFSET_ASSERT(btl::guiAmmo, m_unk10c, 268);
OFFSET_ASSERT(btl::guiAmmo, m_unk110, 272);
OFFSET_ASSERT(btl::guiAmmo, m_unk114, 276);
OFFSET_ASSERT(btl::guiAmmo, m_unk118, 280);
OFFSET_ASSERT(btl::guiAmmo, m_unk11c, 284);
OFFSET_ASSERT(btl::guiAmmo, m_Cursor, 288);
OFFSET_ASSERT(btl::guiAmmo, m_unk124, 292);
OFFSET_ASSERT(btl::guiAmmo, m_unk128, 296);
OFFSET_ASSERT(btl::guiAmmo, m_unk12c, 300);
OFFSET_ASSERT(btl::guiAmmo, m_MenuIndex, 352);
OFFSET_ASSERT(btl::guiAmmo, m_MenuCount, 356);
OFFSET_ASSERT(btl::guiAmmo, m_PosX, 360);
OFFSET_ASSERT(btl::guiAmmo, m_PosY, 364);
OFFSET_ASSERT(btl::guiAmmo, m_Scale, 368);
OFFSET_ASSERT(btl::guiAmmo, m_unk174, 372);
OFFSET_ASSERT(btl::guiAmmo, m_unk178, 376);
OFFSET_ASSERT(btl::guiAmmo, m_unk17c, 380);
OFFSET_ASSERT(btl::guiAmmo, m_unk180, 384);
OFFSET_ASSERT(btl::guiAmmo, m_Elapsed, 436);
OFFSET_ASSERT(btl::guiAmmo, m_unk1b8, 440);
OFFSET_ASSERT(btl::guiAmmo, m_Fade, 468);
OFFSET_ASSERT(btl::guiAmmo, m_unk1d8, 472);
OFFSET_ASSERT(btl::guiAmmo, m_Progress, 500);
OFFSET_ASSERT(btl::guiAmmo, m_unk1f8, 504);
OFFSET_ASSERT(btl::guiAmmo, m_Opacity, 532);

namespace btl { 
/// Size 0x30.
struct guiAmmo_F0_t
{
    btl::Gui *m_pGui; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btl::guiAmmo_F0_t_28_t *m_pRef; ///< 0x28
};
}
SIZE_ASSERT(btl::guiAmmo_F0_t, 48);
OFFSET_ASSERT(btl::guiAmmo_F0_t, m_pGui, 0);
OFFSET_ASSERT(btl::guiAmmo_F0_t, unk8, 8);
OFFSET_ASSERT(btl::guiAmmo_F0_t, m_pRef, 40);

namespace btl { 
/// Size 0x10.
struct guiAmmo_F0_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::guiAmmo_F0_t_28_t, 16);
OFFSET_ASSERT(btl::guiAmmo_F0_t_28_t, unk0, 0);
OFFSET_ASSERT(btl::guiAmmo_F0_t_28_t, unk8, 8);

/// Size 0x20.
typedef struct btlGuiAmmoBullet_tag
{
    u8 unk0[4]; ///< 0x0
    f32 speed; ///< 0x4
    f32 life; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    f32 angle; ///< 0x14
    f32 radius; ///< 0x18
    s32 kind; ///< 0x1C
} btlGuiAmmoBullet;
SIZE_ASSERT(btlGuiAmmoBullet, 32);
OFFSET_ASSERT(btlGuiAmmoBullet, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoBullet, speed, 4);
OFFSET_ASSERT(btlGuiAmmoBullet, life, 8);
OFFSET_ASSERT(btlGuiAmmoBullet, posX, 12);
OFFSET_ASSERT(btlGuiAmmoBullet, posY, 16);
OFFSET_ASSERT(btlGuiAmmoBullet, angle, 20);
OFFSET_ASSERT(btlGuiAmmoBullet, radius, 24);
OFFSET_ASSERT(btlGuiAmmoBullet, kind, 28);

/// Size 0x180.
typedef struct btlGuiAmmoData_tag
{
    u8 unk0[20]; ///< 0x0
    s32 initialized; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 param0Id; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    s32 param1Id; ///< 0x24
    u8 unk28[4]; ///< 0x28
    s32 param2Id; ///< 0x2C
    u8 unk30[20]; ///< 0x30
    s32 ammoCount; ///< 0x44
    s32 shotCount; ///< 0x48
    s32 reloadCount; ///< 0x4C
    u8 unk50[4]; ///< 0x50
    btlGuiAmmoBullet bullet; ///< 0x54
    u8 unk74[16]; ///< 0x74
    u8 param0Flag; ///< 0x84
    u8 param1Flag; ///< 0x85
    u8 param2Flag; ///< 0x86
    u8 slotFlags[13]; ///< 0x87
    f32 param0Angle; ///< 0x94
    f32 param1Angle; ///< 0x98
    f32 param2Angle; ///< 0x9C
    u8 unka0[56]; ///< 0xA0
    gfw::SmartPointer<> pAction; ///< 0xD8
    s32 ammoIds; ///< 0xF8
    s32 ammoPickA; ///< 0xFC
    s32 ammoPickB; ///< 0x100
    s32 ammoPickC; ///< 0x104
    s32 ammoPickD; ///< 0x108
    s32 ammoPickE; ///< 0x10C
    s32 ammoPickF; ///< 0x110
    s32 ammoPickG; ///< 0x114
    s32 ammoPickH; ///< 0x118
    s32 ammoPickI; ///< 0x11C
    s32 bonusA; ///< 0x120
    s32 bonusB; ///< 0x124
    s32 bonusC; ///< 0x128
    u8 slots[72]; ///< 0x12C
    s32 param0RandKind; ///< 0x174
    s32 param1RandKind; ///< 0x178
    s32 param2RandKind; ///< 0x17C
} btlGuiAmmoData;
SIZE_ASSERT(btlGuiAmmoData, 384);
OFFSET_ASSERT(btlGuiAmmoData, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoData, initialized, 20);
OFFSET_ASSERT(btlGuiAmmoData, unk18, 24);
OFFSET_ASSERT(btlGuiAmmoData, param0Id, 28);
OFFSET_ASSERT(btlGuiAmmoData, unk20, 32);
OFFSET_ASSERT(btlGuiAmmoData, param1Id, 36);
OFFSET_ASSERT(btlGuiAmmoData, unk28, 40);
OFFSET_ASSERT(btlGuiAmmoData, param2Id, 44);
OFFSET_ASSERT(btlGuiAmmoData, unk30, 48);
OFFSET_ASSERT(btlGuiAmmoData, ammoCount, 68);
OFFSET_ASSERT(btlGuiAmmoData, shotCount, 72);
OFFSET_ASSERT(btlGuiAmmoData, reloadCount, 76);
OFFSET_ASSERT(btlGuiAmmoData, unk50, 80);
OFFSET_ASSERT(btlGuiAmmoData, bullet, 84);
OFFSET_ASSERT(btlGuiAmmoData, unk74, 116);
OFFSET_ASSERT(btlGuiAmmoData, param0Flag, 132);
OFFSET_ASSERT(btlGuiAmmoData, param1Flag, 133);
OFFSET_ASSERT(btlGuiAmmoData, param2Flag, 134);
OFFSET_ASSERT(btlGuiAmmoData, slotFlags, 135);
OFFSET_ASSERT(btlGuiAmmoData, param0Angle, 148);
OFFSET_ASSERT(btlGuiAmmoData, param1Angle, 152);
OFFSET_ASSERT(btlGuiAmmoData, param2Angle, 156);
OFFSET_ASSERT(btlGuiAmmoData, unka0, 160);
OFFSET_ASSERT(btlGuiAmmoData, pAction, 216);
OFFSET_ASSERT(btlGuiAmmoData, ammoIds, 248);
OFFSET_ASSERT(btlGuiAmmoData, ammoPickA, 252);
OFFSET_ASSERT(btlGuiAmmoData, ammoPickB, 256);
OFFSET_ASSERT(btlGuiAmmoData, ammoPickC, 260);
OFFSET_ASSERT(btlGuiAmmoData, ammoPickD, 264);
OFFSET_ASSERT(btlGuiAmmoData, ammoPickE, 268);
OFFSET_ASSERT(btlGuiAmmoData, ammoPickF, 272);
OFFSET_ASSERT(btlGuiAmmoData, ammoPickG, 276);
OFFSET_ASSERT(btlGuiAmmoData, ammoPickH, 280);
OFFSET_ASSERT(btlGuiAmmoData, ammoPickI, 284);
OFFSET_ASSERT(btlGuiAmmoData, bonusA, 288);
OFFSET_ASSERT(btlGuiAmmoData, bonusB, 292);
OFFSET_ASSERT(btlGuiAmmoData, bonusC, 296);
OFFSET_ASSERT(btlGuiAmmoData, slots, 300);
OFFSET_ASSERT(btlGuiAmmoData, param0RandKind, 372);
OFFSET_ASSERT(btlGuiAmmoData, param1RandKind, 376);
OFFSET_ASSERT(btlGuiAmmoData, param2RandKind, 380);

/// Size 0x300.
typedef struct btlGuiAmmoDrawContext_tag
{
    u8 unk0[56]; ///< 0x0
    btlGuiAmmoUnitLink *pUnitLink; ///< 0x38
    s64 pUnit; ///< 0x40
    u8 unk48[80]; ///< 0x48
    btlGuiAmmoSpriteLink *pSpriteLink; ///< 0x98
    s64 pSpriteNode; ///< 0xA0
    u8 unka8[584]; ///< 0xA8
    btlGuiAmmoListHead *pListHead; ///< 0x2F0
    s64 pCamera; ///< 0x2F8
} btlGuiAmmoDrawContext;
SIZE_ASSERT(btlGuiAmmoDrawContext, 768);
OFFSET_ASSERT(btlGuiAmmoDrawContext, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoDrawContext, pUnitLink, 56);
OFFSET_ASSERT(btlGuiAmmoDrawContext, pUnit, 64);
OFFSET_ASSERT(btlGuiAmmoDrawContext, unk48, 72);
OFFSET_ASSERT(btlGuiAmmoDrawContext, pSpriteLink, 152);
OFFSET_ASSERT(btlGuiAmmoDrawContext, pSpriteNode, 160);
OFFSET_ASSERT(btlGuiAmmoDrawContext, unka8, 168);
OFFSET_ASSERT(btlGuiAmmoDrawContext, pListHead, 752);
OFFSET_ASSERT(btlGuiAmmoDrawContext, pCamera, 760);

/// Size 0x160.
typedef struct btlGuiAmmoLayout_tag
{
    u8 unk0[288]; ///< 0x0
    f32 jitterA; ///< 0x120
    f32 jitterB; ///< 0x124
    f32 jitterC; ///< 0x128
    f32 jitterD; ///< 0x12C
    f32 jitterE; ///< 0x130
    f32 jitterF; ///< 0x134
    f32 jitterG; ///< 0x138
    f32 jitterH; ///< 0x13C
    f32 jitterI; ///< 0x140
    f32 jitterJ; ///< 0x144
    f32 jitterK; ///< 0x148
    f32 jitterL; ///< 0x14C
    f32 jitterM; ///< 0x150
    f32 jitterN; ///< 0x154
    f32 jitterO; ///< 0x158
    f32 jitterP; ///< 0x15C
} btlGuiAmmoLayout;
SIZE_ASSERT(btlGuiAmmoLayout, 352);
OFFSET_ASSERT(btlGuiAmmoLayout, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterA, 288);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterB, 292);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterC, 296);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterD, 300);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterE, 304);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterF, 308);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterG, 312);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterH, 316);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterI, 320);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterJ, 324);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterK, 328);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterL, 332);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterM, 336);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterN, 340);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterO, 344);
OFFSET_ASSERT(btlGuiAmmoLayout, jitterP, 348);

/// Size 0x10.
typedef struct btlGuiAmmoListHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFirst; ///< 0x8
} btlGuiAmmoListHead;
SIZE_ASSERT(btlGuiAmmoListHead, 16);
OFFSET_ASSERT(btlGuiAmmoListHead, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoListHead, pFirst, 8);

/// Size 0xF8.
typedef struct btlGuiAmmoObject_tag
{
    s64 vftable; ///< 0x0
    u8 unk8[208]; ///< 0x8
    s64 pVtbl; ///< 0xD8
    s64 pFieldRef; ///< 0xE0
    s64 pGuiRef; ///< 0xE8
    s64 pRef; ///< 0xF0
} btlGuiAmmoObject;
SIZE_ASSERT(btlGuiAmmoObject, 248);
OFFSET_ASSERT(btlGuiAmmoObject, vftable, 0);
OFFSET_ASSERT(btlGuiAmmoObject, unk8, 8);
OFFSET_ASSERT(btlGuiAmmoObject, pVtbl, 216);
OFFSET_ASSERT(btlGuiAmmoObject, pFieldRef, 224);
OFFSET_ASSERT(btlGuiAmmoObject, pGuiRef, 232);
OFFSET_ASSERT(btlGuiAmmoObject, pRef, 240);

/// Size 0x10.
typedef struct btlGuiAmmoSpriteLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiAmmoSpriteLink;
SIZE_ASSERT(btlGuiAmmoSpriteLink, 16);
OFFSET_ASSERT(btlGuiAmmoSpriteLink, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoSpriteLink, pNext, 8);

/// Size 0x10.
typedef struct btlGuiAmmoUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiAmmoUnitLink;
SIZE_ASSERT(btlGuiAmmoUnitLink, 16);
OFFSET_ASSERT(btlGuiAmmoUnitLink, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoUnitLink, pNext, 8);

/// Size 0x178.
typedef struct btlGuiAmmoWork_tag
{
    u8 unk0[240]; ///< 0x0
    s64 pCameraRefs; ///< 0xF0
    u8 unkf8[112]; ///< 0xF8
    f32 centerX; ///< 0x168
    f32 centerY; ///< 0x16C
    f32 scale; ///< 0x170
    u8 unk174[4]; ///< 0x174
} btlGuiAmmoWork;
SIZE_ASSERT(btlGuiAmmoWork, 376);
OFFSET_ASSERT(btlGuiAmmoWork, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoWork, pCameraRefs, 240);
OFFSET_ASSERT(btlGuiAmmoWork, unkf8, 248);
OFFSET_ASSERT(btlGuiAmmoWork, centerX, 360);
OFFSET_ASSERT(btlGuiAmmoWork, centerY, 364);
OFFSET_ASSERT(btlGuiAmmoWork, scale, 368);
OFFSET_ASSERT(btlGuiAmmoWork, unk174, 372);

/// Size 0x14C.
typedef struct btlGuiAmmo_tag
{
    u8 unk0[60]; ///< 0x0
    s32 maxNum; ///< 0x3C
    s32 curNum; ///< 0x40
    u8 unk44[220]; ///< 0x44
    f32 angles[11]; ///< 0x120
} btlGuiAmmo;
SIZE_ASSERT(btlGuiAmmo, 332);
OFFSET_ASSERT(btlGuiAmmo, unk0, 0);
OFFSET_ASSERT(btlGuiAmmo, maxNum, 60);
OFFSET_ASSERT(btlGuiAmmo, curNum, 64);
OFFSET_ASSERT(btlGuiAmmo, unk44, 68);
OFFSET_ASSERT(btlGuiAmmo, angles, 288);

extern "C" {
void btlGuiAmmoInitialize(btlGuiAmmoData *a0);
void btlGuiAmmoParamInit(btlGuiAmmoData *pAmmo, btlGuiAmmoBullet *a1, s32 a2);
void btlGuiAmmoSlotResize(btlGuiAmmo *pAmmo, u32 count);
s32 btlGuiAmmoPointerSet(btlGuiAmmoData *pAmmo, gfw::SmartPointer<> *a1);
void btlGuiAmmoAngleRandomize(btlGuiAmmoLayout *pLayout);
void btlGuiAmmoRenderIcons(btlGuiAmmoWork *a0, btlGuiAmmoDrawContext *a1, s32 a2);
extern u32 s_btlAmmoBarColors[3] HIDDEN;
extern u32 btlGuiAmmoColors[3] HIDDEN;
extern const char *btlGuiAmmoVtableBase HIDDEN;
extern const char *btlGuiAmmoPosTable HIDDEN;
extern const char *btlGuiAmmoMinMaxValueTable HIDDEN;
extern const char *btlGuiAmmoScaleValueTable HIDDEN;
extern const char *btlGuiAmmoOffsetValueTable HIDDEN;
extern const char *btlGuiAmmoFlagValueTable HIDDEN;
}
