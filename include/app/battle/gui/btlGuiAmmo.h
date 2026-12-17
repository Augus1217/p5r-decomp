#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
struct guiAmmo_fields
{
    btl_guiSystem_fields base;
    f32 m_Timer;
    s32 m_Step;
    u8 m_unk18[4];
    s32 m_ColorIndex;
    u8 m_unk20[4];
    s32 m_SubColorIndex;
    u8 m_unk28[4];
    s32 m_AltColorIndex;
    f32 m_unk30;
    f32 m_unk34;
    u8 m_Active;
    u8 m_unk39[11];
    s32 m_unk44;
    s32 m_unk48;
    s32 m_unk4c;
    u8 m_unk50[52];
    u8 m_unk84;
    u8 m_unk85;
    u8 m_unk86;
    u8 m_unk87[13];
    f32 m_unk94;
    f32 m_unk98;
    f32 m_unk9c;
    u8 m_unka0[56];
    s64 m_pVtbl;
    s64 m_pDtorSlot;
    s64 m_pListLink;
    btl_guiAmmo_F0_t *m_pList;
    s32 m_Pair;
    s32 m_unkfc;
    s32 m_unk100;
    s32 m_unk104;
    s32 m_unk108;
    s32 m_unk10c;
    s32 m_unk110;
    s32 m_unk114;
    s32 m_unk118;
    s32 m_unk11c;
    s32 m_Cursor;
    s32 m_unk124;
    s32 m_unk128;
    u8 m_unk12c[60];
    f32 m_PosX;
    f32 m_PosY;
    f32 m_Scale;
    s32 m_unk174;
    s32 m_unk178;
    s32 m_unk17c;
    u8 m_unk180[52];
    f32 m_Elapsed;
    u8 m_unk1b8[28];
    f32 m_Fade;
    u8 m_unk1d8[28];
    f32 m_Progress;
    u8 m_unk1f8[28];
    s32 m_Opacity;
};
}
SIZE_ASSERT(btl_guiAmmo_fields, 528);
OFFSET_ASSERT(btl_guiAmmo_fields, base, 0);
OFFSET_ASSERT(btl_guiAmmo_fields, m_Timer, 8);
OFFSET_ASSERT(btl_guiAmmo_fields, m_Step, 12);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk18, 16);
OFFSET_ASSERT(btl_guiAmmo_fields, m_ColorIndex, 20);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk20, 24);
OFFSET_ASSERT(btl_guiAmmo_fields, m_SubColorIndex, 28);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk28, 32);
OFFSET_ASSERT(btl_guiAmmo_fields, m_AltColorIndex, 36);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk30, 40);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk34, 44);
OFFSET_ASSERT(btl_guiAmmo_fields, m_Active, 48);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk39, 49);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk44, 60);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk48, 64);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk4c, 68);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk50, 72);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk84, 124);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk85, 125);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk86, 126);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk87, 127);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk94, 140);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk98, 144);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk9c, 148);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unka0, 152);
OFFSET_ASSERT(btl_guiAmmo_fields, m_pVtbl, 208);
OFFSET_ASSERT(btl_guiAmmo_fields, m_pDtorSlot, 216);
OFFSET_ASSERT(btl_guiAmmo_fields, m_pListLink, 224);
OFFSET_ASSERT(btl_guiAmmo_fields, m_pList, 232);
OFFSET_ASSERT(btl_guiAmmo_fields, m_Pair, 240);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unkfc, 244);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk100, 248);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk104, 252);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk108, 256);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk10c, 260);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk110, 264);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk114, 268);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk118, 272);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk11c, 276);
OFFSET_ASSERT(btl_guiAmmo_fields, m_Cursor, 280);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk124, 284);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk128, 288);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk12c, 292);
OFFSET_ASSERT(btl_guiAmmo_fields, m_PosX, 352);
OFFSET_ASSERT(btl_guiAmmo_fields, m_PosY, 356);
OFFSET_ASSERT(btl_guiAmmo_fields, m_Scale, 360);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk174, 364);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk178, 368);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk17c, 372);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk180, 376);
OFFSET_ASSERT(btl_guiAmmo_fields, m_Elapsed, 428);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk1b8, 432);
OFFSET_ASSERT(btl_guiAmmo_fields, m_Fade, 460);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk1d8, 464);
OFFSET_ASSERT(btl_guiAmmo_fields, m_Progress, 492);
OFFSET_ASSERT(btl_guiAmmo_fields, m_unk1f8, 496);
OFFSET_ASSERT(btl_guiAmmo_fields, m_Opacity, 524);

namespace btl { 
struct guiAmmo
{
    btl_guiAmmo_fields fields;
    virtual ~guiAmmo();
    virtual void Update(btl_Package*pkg, float deltaTime);
    virtual void Render(btl_Package*pkg);
    guiAmmo();
    s64 RenderBars(btl_Package*a0, int a1, float*a2, float a3);
    s64 RenderIcons(btl_Package*a0, long a1, btlPointF_tag*a2, long double a3);
};
}
SIZE_ASSERT(btl_guiAmmo, 536);
OFFSET_ASSERT(btl_guiAmmo, fields, 8);

namespace btl { 
struct guiAmmo_F0_t
{
    u8 unk0[40];
    btl_guiAmmo_F0_t_28_t *m_pRef;
};
}
SIZE_ASSERT(btl_guiAmmo_F0_t, 48);
OFFSET_ASSERT(btl_guiAmmo_F0_t, unk0, 0);
OFFSET_ASSERT(btl_guiAmmo_F0_t, m_pRef, 40);

namespace btl { 
struct guiAmmo_F0_t_28_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_guiAmmo_F0_t_28_t, 16);
OFFSET_ASSERT(btl_guiAmmo_F0_t_28_t, unk0, 0);
OFFSET_ASSERT(btl_guiAmmo_F0_t_28_t, unk8, 8);

namespace btl { 
struct guiAmmo_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiAmmo_vtbl, 48);
OFFSET_ASSERT(btl_guiAmmo_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiAmmo_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiAmmo_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiAmmo_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiAmmo_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiAmmo_vtbl, Render, 40);

struct btlGuiAmmoBullet_tag
{
    u8 unk0[4];
    f32 speed;
    f32 life;
    f32 posX;
    f32 posY;
    f32 angle;
    f32 radius;
    s32 kind;
};
SIZE_ASSERT(btlGuiAmmoBullet_tag, 32);
OFFSET_ASSERT(btlGuiAmmoBullet_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoBullet_tag, speed, 4);
OFFSET_ASSERT(btlGuiAmmoBullet_tag, life, 8);
OFFSET_ASSERT(btlGuiAmmoBullet_tag, posX, 12);
OFFSET_ASSERT(btlGuiAmmoBullet_tag, posY, 16);
OFFSET_ASSERT(btlGuiAmmoBullet_tag, angle, 20);
OFFSET_ASSERT(btlGuiAmmoBullet_tag, radius, 24);
OFFSET_ASSERT(btlGuiAmmoBullet_tag, kind, 28);

struct btlGuiAmmoData_tag
{
    u8 unk0[20];
    s32 initialized;
    u8 unk18[4];
    s32 param0Id;
    u8 unk20[4];
    s32 param1Id;
    u8 unk28[4];
    s32 param2Id;
    u8 unk30[20];
    s32 ammoCount;
    s32 shotCount;
    s32 reloadCount;
    u8 unk50[52];
    u8 param0Flag;
    u8 param1Flag;
    u8 param2Flag;
    u8 slotFlags[13];
    f32 param0Angle;
    f32 param1Angle;
    f32 param2Angle;
    u8 unka0[88];
    s32 ammoIds;
    s32 ammoPickA;
    s32 ammoPickB;
    s32 ammoPickC;
    s32 ammoPickD;
    s32 ammoPickE;
    s32 ammoPickF;
    s32 ammoPickG;
    s32 ammoPickH;
    s32 ammoPickI;
    s32 bonusA;
    s32 bonusB;
    s32 bonusC;
    u8 slots[72];
    s32 param0RandKind;
    s32 param1RandKind;
    s32 param2RandKind;
};
SIZE_ASSERT(btlGuiAmmoData_tag, 384);
OFFSET_ASSERT(btlGuiAmmoData_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoData_tag, initialized, 20);
OFFSET_ASSERT(btlGuiAmmoData_tag, unk18, 24);
OFFSET_ASSERT(btlGuiAmmoData_tag, param0Id, 28);
OFFSET_ASSERT(btlGuiAmmoData_tag, unk20, 32);
OFFSET_ASSERT(btlGuiAmmoData_tag, param1Id, 36);
OFFSET_ASSERT(btlGuiAmmoData_tag, unk28, 40);
OFFSET_ASSERT(btlGuiAmmoData_tag, param2Id, 44);
OFFSET_ASSERT(btlGuiAmmoData_tag, unk30, 48);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoCount, 68);
OFFSET_ASSERT(btlGuiAmmoData_tag, shotCount, 72);
OFFSET_ASSERT(btlGuiAmmoData_tag, reloadCount, 76);
OFFSET_ASSERT(btlGuiAmmoData_tag, unk50, 80);
OFFSET_ASSERT(btlGuiAmmoData_tag, param0Flag, 132);
OFFSET_ASSERT(btlGuiAmmoData_tag, param1Flag, 133);
OFFSET_ASSERT(btlGuiAmmoData_tag, param2Flag, 134);
OFFSET_ASSERT(btlGuiAmmoData_tag, slotFlags, 135);
OFFSET_ASSERT(btlGuiAmmoData_tag, param0Angle, 148);
OFFSET_ASSERT(btlGuiAmmoData_tag, param1Angle, 152);
OFFSET_ASSERT(btlGuiAmmoData_tag, param2Angle, 156);
OFFSET_ASSERT(btlGuiAmmoData_tag, unka0, 160);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoIds, 248);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoPickA, 252);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoPickB, 256);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoPickC, 260);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoPickD, 264);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoPickE, 268);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoPickF, 272);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoPickG, 276);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoPickH, 280);
OFFSET_ASSERT(btlGuiAmmoData_tag, ammoPickI, 284);
OFFSET_ASSERT(btlGuiAmmoData_tag, bonusA, 288);
OFFSET_ASSERT(btlGuiAmmoData_tag, bonusB, 292);
OFFSET_ASSERT(btlGuiAmmoData_tag, bonusC, 296);
OFFSET_ASSERT(btlGuiAmmoData_tag, slots, 300);
OFFSET_ASSERT(btlGuiAmmoData_tag, param0RandKind, 372);
OFFSET_ASSERT(btlGuiAmmoData_tag, param1RandKind, 376);
OFFSET_ASSERT(btlGuiAmmoData_tag, param2RandKind, 380);

struct btlGuiAmmoDrawContext_tag
{
    u8 unk0[56];
    btlGuiAmmoUnitLink_tag *pUnitLink;
    s64 pUnit;
    u8 unk48[80];
    btlGuiAmmoSpriteLink_tag *pSpriteLink;
    s64 pSpriteNode;
    u8 unka8[584];
    btlGuiAmmoListHead_tag *pListHead;
    s64 pCamera;
};
SIZE_ASSERT(btlGuiAmmoDrawContext_tag, 768);
OFFSET_ASSERT(btlGuiAmmoDrawContext_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoDrawContext_tag, pUnitLink, 56);
OFFSET_ASSERT(btlGuiAmmoDrawContext_tag, pUnit, 64);
OFFSET_ASSERT(btlGuiAmmoDrawContext_tag, unk48, 72);
OFFSET_ASSERT(btlGuiAmmoDrawContext_tag, pSpriteLink, 152);
OFFSET_ASSERT(btlGuiAmmoDrawContext_tag, pSpriteNode, 160);
OFFSET_ASSERT(btlGuiAmmoDrawContext_tag, unka8, 168);
OFFSET_ASSERT(btlGuiAmmoDrawContext_tag, pListHead, 752);
OFFSET_ASSERT(btlGuiAmmoDrawContext_tag, pCamera, 760);

struct btlGuiAmmoLayout_tag
{
    u8 unk0[288];
    f32 jitterA;
    f32 jitterB;
    f32 jitterC;
    f32 jitterD;
    f32 jitterE;
    f32 jitterF;
    f32 jitterG;
    f32 jitterH;
    f32 jitterI;
    f32 jitterJ;
    f32 jitterK;
    f32 jitterL;
    f32 jitterM;
    f32 jitterN;
    f32 jitterO;
    f32 jitterP;
};
SIZE_ASSERT(btlGuiAmmoLayout_tag, 352);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterA, 288);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterB, 292);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterC, 296);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterD, 300);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterE, 304);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterF, 308);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterG, 312);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterH, 316);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterI, 320);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterJ, 324);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterK, 328);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterL, 332);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterM, 336);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterN, 340);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterO, 344);
OFFSET_ASSERT(btlGuiAmmoLayout_tag, jitterP, 348);

struct btlGuiAmmoListHead_tag
{
    u8 unk0[8];
    s64 pFirst;
};
SIZE_ASSERT(btlGuiAmmoListHead_tag, 16);
OFFSET_ASSERT(btlGuiAmmoListHead_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoListHead_tag, pFirst, 8);

struct btlGuiAmmoObject_tag
{
    u8 unk0[216];
    s64 pVtbl;
    s64 pFieldRef;
    s64 pGuiRef;
    s64 pRef;
};
SIZE_ASSERT(btlGuiAmmoObject_tag, 248);
OFFSET_ASSERT(btlGuiAmmoObject_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoObject_tag, pVtbl, 216);
OFFSET_ASSERT(btlGuiAmmoObject_tag, pFieldRef, 224);
OFFSET_ASSERT(btlGuiAmmoObject_tag, pGuiRef, 232);
OFFSET_ASSERT(btlGuiAmmoObject_tag, pRef, 240);

struct btlGuiAmmoSpriteLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiAmmoSpriteLink_tag, 16);
OFFSET_ASSERT(btlGuiAmmoSpriteLink_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoSpriteLink_tag, pNext, 8);

struct btlGuiAmmoUnitLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiAmmoUnitLink_tag, 16);
OFFSET_ASSERT(btlGuiAmmoUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoUnitLink_tag, pNext, 8);

struct btlGuiAmmoWork_tag
{
    u8 unk0[240];
    s64 pCameraRefs;
    u8 unkf8[112];
    f32 centerX;
    f32 centerY;
    f32 scale;
    u8 unk174[4];
};
SIZE_ASSERT(btlGuiAmmoWork_tag, 376);
OFFSET_ASSERT(btlGuiAmmoWork_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAmmoWork_tag, pCameraRefs, 240);
OFFSET_ASSERT(btlGuiAmmoWork_tag, unkf8, 248);
OFFSET_ASSERT(btlGuiAmmoWork_tag, centerX, 360);
OFFSET_ASSERT(btlGuiAmmoWork_tag, centerY, 364);
OFFSET_ASSERT(btlGuiAmmoWork_tag, scale, 368);
OFFSET_ASSERT(btlGuiAmmoWork_tag, unk174, 372);

struct btlGuiAmmo_tag
{
    u8 unk0[60];
    s32 maxNum;
    s32 curNum;
};
SIZE_ASSERT(btlGuiAmmo_tag, 68);
OFFSET_ASSERT(btlGuiAmmo_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAmmo_tag, maxNum, 60);
OFFSET_ASSERT(btlGuiAmmo_tag, curNum, 64);

extern "C" {
void btlGuiAmmoInitialize(btlGuiAmmoData_tag *a0);
void btlGuiAmmoParamInit(btlGuiAmmoData_tag *pAmmo, btlGuiAmmoBullet_tag *a1, s32 a2);
void btlGuiAmmoSlotResize(btlGuiAmmo_tag *a0, u32 a1);
s32 btlGuiAmmoPointerSet(btlGuiAmmoData_tag *pAmmo, gfw_SmartPointer *a1);
void btlGuiAmmoAngleRandomize(btlGuiAmmoLayout_tag *a0);
void btlGuiAmmoRenderIcons(btlGuiAmmoWork_tag *a0, btlGuiAmmoDrawContext_tag *a1, s32 a2);
}
