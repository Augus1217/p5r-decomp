#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSprite.h"

namespace btl { 
struct Damage_fields
{
    btl_Sprite_fields base;
    u8 m_Value[4];
    s32 m_DigitCount;
    u8 m_bActive;
    u8 m_bReady;
    u8 m_unk2a[18];
    u8 m_Mode;
    u8 m_unk3d[7];
    s32 m_PosY;
    u8 m_PosZ[8];
    s64 m_pTask;
    s64 m_pScopeLink;
    btl_Damage_60_t *m_pLinkHead;
    btl_Damage_68_t *m_pOwner;
    s64 m_pRefObj;
    s64 m_pLinkNode;
    btl_Damage_80_t *m_pLinkTail;
    btl_Damage_88_t *m_pLinkNext;
    s64 m_pMesh;
    s64 m_pNode;
    u8 m_unka0[4];
    f32 m_Timer;
    u8 m_unka8[16];
    s32 m_Threshold;
    u8 m_bStarted;
    u8 m_unkbd[7];
    f32 m_Ratio;
    s32 m_Progress;
    u8 m_unkcc[1];
    u8 m_unkcd;
    u8 m_unkce;
    u8 m_bEnabled;
    s32 m_Index;
    u8 m_Type;
    u8 m_unkd5[30];
    u8 m_bPaused;
    f32 m_Rotation;
    s32 m_Slot;
    s32 m_LastSlot;
    s32 m_Frame;
    u8 m_unk104[1];
    u8 m_bLocked;
    u8 m_unk106[2];
    u8 m_bGaugeAlt;
    u8 m_bInit;
    u8 m_bGaugeHidden;
    u8 m_bDone;
    u8 m_unk10c[4];
    f32 m_Angle;
    u8 m_unk114[4];
    f32 m_Speed;
    s32 m_SizeType;
    f32 m_DistanceScale;
    u8 m_bDistanceScaleSet;
    u8 m_bUpper;
    u8 m_unk126[6];
    f32 m_OffsetX;
    u8 m_unk130[8];
    f32 m_ShakeX;
    f32 m_ShakeY;
    f32 m_ShakeZ;
    f32 m_ShakeRot;
    u8 m_unk148[8];
    f32 m_ShakeDeltaX;
    f32 m_ShakeDeltaY;
    f32 m_ShakeDeltaZ;
    f32 m_ShakeDeltaRot;
    u8 m_unk160[8];
    f32 m_SwayX;
    f32 m_SwayY;
    f32 m_SwayZ;
    f32 m_SwayRot;
    u8 m_unk178[4];
    f32 m_SwayScale;
    u8 m_unk180[20];
    f32 m_PulseScale;
    u8 m_unk198[20];
    f32 m_PulseSpeed;
    u8 m_unk1b0[20];
    f32 m_PulseOffset;
    u8 m_unk1c8[24];
    f32 m_Spread;
    s32 m_Step;
    f32 m_RandAngle;
    f32 m_RandDelay;
    f32 m_RandSpeed;
    f32 m_RandScale;
    f32 m_RandAlpha;
    f32 m_RandOffset;
    f32 m_RandTime;
    f32 m_RandDir;
    f32 m_RandWidth;
    f32 m_RandHeight;
    u8 m_unk210[16];
    s64 m_Extent;
    u8 m_unk228[32];
    u8 m_bLoop;
    u8 m_unk249[3];
    u8 pad_244[4];
    s64 m_Blend;
    f32 m_Weight;
    f32 m_unk258;
    u8 m_unk25c[4];
    u8 pad_25c[4];
};
}
SIZE_ASSERT(btl_Damage_fields, 608);
OFFSET_ASSERT(btl_Damage_fields, base, 0);
OFFSET_ASSERT(btl_Damage_fields, m_Value, 24);
OFFSET_ASSERT(btl_Damage_fields, m_DigitCount, 28);
OFFSET_ASSERT(btl_Damage_fields, m_bActive, 32);
OFFSET_ASSERT(btl_Damage_fields, m_bReady, 33);
OFFSET_ASSERT(btl_Damage_fields, m_unk2a, 34);
OFFSET_ASSERT(btl_Damage_fields, m_Mode, 52);
OFFSET_ASSERT(btl_Damage_fields, m_unk3d, 53);
OFFSET_ASSERT(btl_Damage_fields, m_PosY, 60);
OFFSET_ASSERT(btl_Damage_fields, m_PosZ, 64);
OFFSET_ASSERT(btl_Damage_fields, m_pTask, 72);
OFFSET_ASSERT(btl_Damage_fields, m_pScopeLink, 80);
OFFSET_ASSERT(btl_Damage_fields, m_pLinkHead, 88);
OFFSET_ASSERT(btl_Damage_fields, m_pOwner, 96);
OFFSET_ASSERT(btl_Damage_fields, m_pRefObj, 104);
OFFSET_ASSERT(btl_Damage_fields, m_pLinkNode, 112);
OFFSET_ASSERT(btl_Damage_fields, m_pLinkTail, 120);
OFFSET_ASSERT(btl_Damage_fields, m_pLinkNext, 128);
OFFSET_ASSERT(btl_Damage_fields, m_pMesh, 136);
OFFSET_ASSERT(btl_Damage_fields, m_pNode, 144);
OFFSET_ASSERT(btl_Damage_fields, m_unka0, 152);
OFFSET_ASSERT(btl_Damage_fields, m_Timer, 156);
OFFSET_ASSERT(btl_Damage_fields, m_unka8, 160);
OFFSET_ASSERT(btl_Damage_fields, m_Threshold, 176);
OFFSET_ASSERT(btl_Damage_fields, m_bStarted, 180);
OFFSET_ASSERT(btl_Damage_fields, m_unkbd, 181);
OFFSET_ASSERT(btl_Damage_fields, m_Ratio, 188);
OFFSET_ASSERT(btl_Damage_fields, m_Progress, 192);
OFFSET_ASSERT(btl_Damage_fields, m_unkcc, 196);
OFFSET_ASSERT(btl_Damage_fields, m_unkcd, 197);
OFFSET_ASSERT(btl_Damage_fields, m_unkce, 198);
OFFSET_ASSERT(btl_Damage_fields, m_bEnabled, 199);
OFFSET_ASSERT(btl_Damage_fields, m_Index, 200);
OFFSET_ASSERT(btl_Damage_fields, m_Type, 204);
OFFSET_ASSERT(btl_Damage_fields, m_unkd5, 205);
OFFSET_ASSERT(btl_Damage_fields, m_bPaused, 235);
OFFSET_ASSERT(btl_Damage_fields, m_Rotation, 236);
OFFSET_ASSERT(btl_Damage_fields, m_Slot, 240);
OFFSET_ASSERT(btl_Damage_fields, m_LastSlot, 244);
OFFSET_ASSERT(btl_Damage_fields, m_Frame, 248);
OFFSET_ASSERT(btl_Damage_fields, m_unk104, 252);
OFFSET_ASSERT(btl_Damage_fields, m_bLocked, 253);
OFFSET_ASSERT(btl_Damage_fields, m_unk106, 254);
OFFSET_ASSERT(btl_Damage_fields, m_bGaugeAlt, 256);
OFFSET_ASSERT(btl_Damage_fields, m_bInit, 257);
OFFSET_ASSERT(btl_Damage_fields, m_bGaugeHidden, 258);
OFFSET_ASSERT(btl_Damage_fields, m_bDone, 259);
OFFSET_ASSERT(btl_Damage_fields, m_unk10c, 260);
OFFSET_ASSERT(btl_Damage_fields, m_Angle, 264);
OFFSET_ASSERT(btl_Damage_fields, m_unk114, 268);
OFFSET_ASSERT(btl_Damage_fields, m_Speed, 272);
OFFSET_ASSERT(btl_Damage_fields, m_SizeType, 276);
OFFSET_ASSERT(btl_Damage_fields, m_DistanceScale, 280);
OFFSET_ASSERT(btl_Damage_fields, m_bDistanceScaleSet, 284);
OFFSET_ASSERT(btl_Damage_fields, m_bUpper, 285);
OFFSET_ASSERT(btl_Damage_fields, m_unk126, 286);
OFFSET_ASSERT(btl_Damage_fields, m_OffsetX, 292);
OFFSET_ASSERT(btl_Damage_fields, m_unk130, 296);
OFFSET_ASSERT(btl_Damage_fields, m_ShakeX, 304);
OFFSET_ASSERT(btl_Damage_fields, m_ShakeY, 308);
OFFSET_ASSERT(btl_Damage_fields, m_ShakeZ, 312);
OFFSET_ASSERT(btl_Damage_fields, m_ShakeRot, 316);
OFFSET_ASSERT(btl_Damage_fields, m_unk148, 320);
OFFSET_ASSERT(btl_Damage_fields, m_ShakeDeltaX, 328);
OFFSET_ASSERT(btl_Damage_fields, m_ShakeDeltaY, 332);
OFFSET_ASSERT(btl_Damage_fields, m_ShakeDeltaZ, 336);
OFFSET_ASSERT(btl_Damage_fields, m_ShakeDeltaRot, 340);
OFFSET_ASSERT(btl_Damage_fields, m_unk160, 344);
OFFSET_ASSERT(btl_Damage_fields, m_SwayX, 352);
OFFSET_ASSERT(btl_Damage_fields, m_SwayY, 356);
OFFSET_ASSERT(btl_Damage_fields, m_SwayZ, 360);
OFFSET_ASSERT(btl_Damage_fields, m_SwayRot, 364);
OFFSET_ASSERT(btl_Damage_fields, m_unk178, 368);
OFFSET_ASSERT(btl_Damage_fields, m_SwayScale, 372);
OFFSET_ASSERT(btl_Damage_fields, m_unk180, 376);
OFFSET_ASSERT(btl_Damage_fields, m_PulseScale, 396);
OFFSET_ASSERT(btl_Damage_fields, m_unk198, 400);
OFFSET_ASSERT(btl_Damage_fields, m_PulseSpeed, 420);
OFFSET_ASSERT(btl_Damage_fields, m_unk1b0, 424);
OFFSET_ASSERT(btl_Damage_fields, m_PulseOffset, 444);
OFFSET_ASSERT(btl_Damage_fields, m_unk1c8, 448);
OFFSET_ASSERT(btl_Damage_fields, m_Spread, 472);
OFFSET_ASSERT(btl_Damage_fields, m_Step, 476);
OFFSET_ASSERT(btl_Damage_fields, m_RandAngle, 480);
OFFSET_ASSERT(btl_Damage_fields, m_RandDelay, 484);
OFFSET_ASSERT(btl_Damage_fields, m_RandSpeed, 488);
OFFSET_ASSERT(btl_Damage_fields, m_RandScale, 492);
OFFSET_ASSERT(btl_Damage_fields, m_RandAlpha, 496);
OFFSET_ASSERT(btl_Damage_fields, m_RandOffset, 500);
OFFSET_ASSERT(btl_Damage_fields, m_RandTime, 504);
OFFSET_ASSERT(btl_Damage_fields, m_RandDir, 508);
OFFSET_ASSERT(btl_Damage_fields, m_RandWidth, 512);
OFFSET_ASSERT(btl_Damage_fields, m_RandHeight, 516);
OFFSET_ASSERT(btl_Damage_fields, m_unk210, 520);
OFFSET_ASSERT(btl_Damage_fields, m_Extent, 536);
OFFSET_ASSERT(btl_Damage_fields, m_unk228, 544);
OFFSET_ASSERT(btl_Damage_fields, m_bLoop, 576);
OFFSET_ASSERT(btl_Damage_fields, m_unk249, 577);
OFFSET_ASSERT(btl_Damage_fields, m_Blend, 584);
OFFSET_ASSERT(btl_Damage_fields, m_Weight, 592);
OFFSET_ASSERT(btl_Damage_fields, m_unk258, 596);
OFFSET_ASSERT(btl_Damage_fields, m_unk25c, 600);

namespace btl { 
struct Damage
{
    btl_Damage_fields fields;
    virtual ~Damage();
    virtual s64 SetVisible(char a0);
    virtual void Render(btl_Package*pkg);
    virtual void Update(btl_Package*pkg, float deltaTime);
    virtual void Initialize();
    Damage(sprWork_s*hSprite);
    void SetHit(_VmathPoint3*a0, int a1, bool a2, bool a3);
    void SetGaugeMode();
    void EnableGaugeAnim();
    void HideGauge();
    void SetSizeType(int a0);
    void SetScreenOffset(float a0, float a1);
    void SetBadStatus();
    void EnableCriticalFlag();
    s64 SetDodge(_VmathPoint3*a0, btl_Package*a1);
    void SetWeak(_VmathPoint3*a0);
    void SetBlock(_VmathPoint3*a0);
    void SetCritical(_VmathPoint3*a0);
    s64 SetCriticalModel(_VmathPoint3*a0, btl_Package*a1);
    f32 SetScatter(_VmathPoint3*a0);
    void DamageRenderHP(btl_Package*pkg);
    void DamageRenderDeadGun(btl_Package*pkg);
    s64 DamageRenderExtra(btl_Package*a0);
    s64 UpdateModelNode(gfw_Camera*a0);
    void DamageRender(btl_Package*a0);
    void CriticalRender(btl_Package*a0);
    s64 BlockRender(btl_Package*a0);
    s64 UpdateModelNodeScaled(gfw_Camera*a0);
    void WeakRender(btl_Package*a0);
    void NumberRender(btl_Package*a0);
    void GaugeRender(btl_Package*a0);
    void DamageRenderDeadSplit(btl_Package*pkg);
    void SetSpriteVertices(btlDamageSpriteCtx_tag*a0, btlDamageSpriteParam_tag*a1, btlPointF_tag*a2, float*a3, btlDamageSpriteList_tag*a4, btlDamageSpriteState_tag*a5, int a6, float a7);
};
}
SIZE_ASSERT(btl_Damage, 616);
OFFSET_ASSERT(btl_Damage, fields, 8);

namespace btl { 
struct Damage_60_t
{
    u8 unk0[8];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_Damage_60_t, 16);
OFFSET_ASSERT(btl_Damage_60_t, unk0, 0);
OFFSET_ASSERT(btl_Damage_60_t, m_pNext, 8);

namespace btl { 
struct Damage_68_t
{
    s64 m_pUnit;
    u8 unk10[256];
    s64 m_pHpGauge;
    virtual ~Damage_68_t();
};
}
SIZE_ASSERT(btl_Damage_68_t, 280);
OFFSET_ASSERT(btl_Damage_68_t, m_pUnit, 8);
OFFSET_ASSERT(btl_Damage_68_t, unk10, 16);
OFFSET_ASSERT(btl_Damage_68_t, m_pHpGauge, 272);

namespace btl { 
struct Damage_68_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_Damage_68_t *);
};
}
SIZE_ASSERT(btl_Damage_68_t_vtbl, 16);
OFFSET_ASSERT(btl_Damage_68_t_vtbl, vf0, 0);
OFFSET_ASSERT(btl_Damage_68_t_vtbl, vf1, 8);

namespace btl { 
struct Damage_80_t
{
    u8 unk0[8];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_Damage_80_t, 16);
OFFSET_ASSERT(btl_Damage_80_t, unk0, 0);
OFFSET_ASSERT(btl_Damage_80_t, m_pNext, 8);

namespace btl { 
struct Damage_88_t
{
    s64 m_pUnit;
    virtual ~Damage_88_t();
};
}
SIZE_ASSERT(btl_Damage_88_t, 16);
OFFSET_ASSERT(btl_Damage_88_t, m_pUnit, 8);

namespace btl { 
struct Damage_88_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_Damage_88_t *);
};
}
SIZE_ASSERT(btl_Damage_88_t_vtbl, 16);
OFFSET_ASSERT(btl_Damage_88_t_vtbl, vf0, 0);
OFFSET_ASSERT(btl_Damage_88_t_vtbl, vf1, 8);

namespace btl { 
struct Damage_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SetVisible)(char);
    s64(*Render)(u32);
    s64(*Update)(void);
    s64(*Initialize)(void);
};
}
SIZE_ASSERT(btl_Damage_vtbl, 48);
OFFSET_ASSERT(btl_Damage_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Damage_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_Damage_vtbl, SetVisible, 16);
OFFSET_ASSERT(btl_Damage_vtbl, Render, 24);
OFFSET_ASSERT(btl_Damage_vtbl, Update, 32);
OFFSET_ASSERT(btl_Damage_vtbl, Initialize, 40);

struct btlDamageSpriteCtx_tag
{
    u8 unk0[56];
    btlDamageSpriteLink_tag *pLink;
    s64 pCamera;
};
SIZE_ASSERT(btlDamageSpriteCtx_tag, 72);
OFFSET_ASSERT(btlDamageSpriteCtx_tag, unk0, 0);
OFFSET_ASSERT(btlDamageSpriteCtx_tag, pLink, 56);
OFFSET_ASSERT(btlDamageSpriteCtx_tag, pCamera, 64);

struct btlDamageSpriteLink_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(btlDamageSpriteLink_tag, 16);
OFFSET_ASSERT(btlDamageSpriteLink_tag, unk0, 0);
OFFSET_ASSERT(btlDamageSpriteLink_tag, pTarget, 8);

struct btlDamageSpriteList_tag
{
    u8 unk0[8];
    btlDamageSpriteNode_tag *pHead;
};
SIZE_ASSERT(btlDamageSpriteList_tag, 16);
OFFSET_ASSERT(btlDamageSpriteList_tag, unk0, 0);
OFFSET_ASSERT(btlDamageSpriteList_tag, pHead, 8);

struct btlDamageSpriteNode_tag
{
    u8 unk0[16];
    s32 spriteNo;
};
SIZE_ASSERT(btlDamageSpriteNode_tag, 20);
OFFSET_ASSERT(btlDamageSpriteNode_tag, unk0, 0);
OFFSET_ASSERT(btlDamageSpriteNode_tag, spriteNo, 16);

struct btlDamageSpriteParam_tag
{
    f32 posX;
    f32 posY;
    s32 flags;
    s32 mode;
    f32 sizeX;
    f32 sizeY;
    f32 uvU;
    f32 uvV;
    s32 clipMode;
    s32 drawMode;
    f32 scaleX;
    f32 scaleY;
    f32 depth;
    u8 unk34[4];
};
SIZE_ASSERT(btlDamageSpriteParam_tag, 56);
OFFSET_ASSERT(btlDamageSpriteParam_tag, posX, 0);
OFFSET_ASSERT(btlDamageSpriteParam_tag, posY, 4);
OFFSET_ASSERT(btlDamageSpriteParam_tag, flags, 8);
OFFSET_ASSERT(btlDamageSpriteParam_tag, mode, 12);
OFFSET_ASSERT(btlDamageSpriteParam_tag, sizeX, 16);
OFFSET_ASSERT(btlDamageSpriteParam_tag, sizeY, 20);
OFFSET_ASSERT(btlDamageSpriteParam_tag, uvU, 24);
OFFSET_ASSERT(btlDamageSpriteParam_tag, uvV, 28);
OFFSET_ASSERT(btlDamageSpriteParam_tag, clipMode, 32);
OFFSET_ASSERT(btlDamageSpriteParam_tag, drawMode, 36);
OFFSET_ASSERT(btlDamageSpriteParam_tag, scaleX, 40);
OFFSET_ASSERT(btlDamageSpriteParam_tag, scaleY, 44);
OFFSET_ASSERT(btlDamageSpriteParam_tag, depth, 48);
OFFSET_ASSERT(btlDamageSpriteParam_tag, unk34, 52);

struct btlDamageSpriteState_tag
{
    u8 unk0[8];
    s64 pHead;
};
SIZE_ASSERT(btlDamageSpriteState_tag, 16);
OFFSET_ASSERT(btlDamageSpriteState_tag, unk0, 0);
OFFSET_ASSERT(btlDamageSpriteState_tag, pHead, 8);

struct btlGuiDamageCondition_tag
{
    s64 unk0;
    u8 unk8[8];
    s64 unk10;
    u8 unk18[2];
    u8 unk1a;
    u8 unk1b[1];
    s32 unk1c;
    s32 hitCount;
    s32 unk24;
    u8 unk28;
    u8 unk29;
    u8 unk2a[18];
    u8 isEnabled;
    u8 unk3d[7];
    s32 unk44;
    u8 unk48[8];
    s64 pSource;
    s64 unk58;
    s64 unk60;
    s64 unk68;
    s64 pTarget;
    s64 unk78;
    s64 unk80;
    s64 unk88;
    s64 unk90;
    s64 unk98;
    u8 unka0[4];
    f32 unka4;
    u8 unka8[16];
    s32 unkb8;
    u8 unkbc;
    u8 unkbd[7];
    f32 unkc4;
    s32 unkc8;
    u8 bReady;
    u8 unkcd[2];
    u8 unkcf;
    s32 unkd0;
    u8 unkd4;
    u8 unkd5[30];
    u8 unkf3;
    f32 unkf4;
    s32 unkf8;
    s32 unkfc;
    s32 lastHitCount;
    u8 unk104[1];
    u8 unk105;
    u8 unk106[2];
    u8 unk108;
    u8 unk109;
    u8 unk10a;
    u8 unk10b;
    u8 unk10c[4];
    f32 unk110;
    u8 unk114[4];
    f32 unk118;
    s32 unk11c;
    f32 unk120;
    u8 unk124;
    u8 unk125;
    u8 unk126[6];
    f32 unk12c;
    u8 unk130[172];
    f32 unk1dc;
    s32 damage;
    s32 unk1e4;
    u8 unk1e8[56];
    s64 unk220;
    u8 unk228[32];
    u8 unk248;
    u8 unk249[11];
    f32 unk254;
    f32 unk258;
    u8 unk25c[4];
};
SIZE_ASSERT(btlGuiDamageCondition_tag, 608);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk0, 0);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk8, 8);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk10, 16);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk18, 24);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk1a, 26);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk1b, 27);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk1c, 28);
OFFSET_ASSERT(btlGuiDamageCondition_tag, hitCount, 32);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk24, 36);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk28, 40);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk29, 41);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk2a, 42);
OFFSET_ASSERT(btlGuiDamageCondition_tag, isEnabled, 60);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk3d, 61);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk44, 68);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk48, 72);
OFFSET_ASSERT(btlGuiDamageCondition_tag, pSource, 80);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk58, 88);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk60, 96);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk68, 104);
OFFSET_ASSERT(btlGuiDamageCondition_tag, pTarget, 112);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk78, 120);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk80, 128);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk88, 136);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk90, 144);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk98, 152);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unka0, 160);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unka4, 164);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unka8, 168);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkb8, 184);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkbc, 188);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkbd, 189);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkc4, 196);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkc8, 200);
OFFSET_ASSERT(btlGuiDamageCondition_tag, bReady, 204);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkcd, 205);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkcf, 207);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkd0, 208);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkd4, 212);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkd5, 213);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkf3, 243);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkf4, 244);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkf8, 248);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unkfc, 252);
OFFSET_ASSERT(btlGuiDamageCondition_tag, lastHitCount, 256);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk104, 260);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk105, 261);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk106, 262);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk108, 264);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk109, 265);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk10a, 266);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk10b, 267);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk10c, 268);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk110, 272);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk114, 276);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk118, 280);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk11c, 284);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk120, 288);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk124, 292);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk125, 293);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk126, 294);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk12c, 300);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk130, 304);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk1dc, 476);
OFFSET_ASSERT(btlGuiDamageCondition_tag, damage, 480);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk1e4, 484);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk1e8, 488);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk220, 544);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk228, 552);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk248, 584);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk249, 585);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk254, 596);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk258, 600);
OFFSET_ASSERT(btlGuiDamageCondition_tag, unk25c, 604);

struct btlGuiDamageFlags_tag
{
    s64 unk0;
    u8 unk8[8];
    s64 unk10;
    u8 unk18[2];
    u8 unk1a;
    u8 unk1b[9];
    s32 unk24;
    u8 unk28;
    u8 unk29;
    u8 unk2a[18];
    u8 unk3c;
    u8 unk3d[7];
    s32 unk44;
    u8 unk48[8];
    s64 unk50;
    s64 unk58;
    s64 unk60;
    s64 unk68;
    s64 unk70;
    s64 unk78;
    s64 unk80;
    s64 unk88;
    s64 unk90;
    s64 unk98;
    u8 unka0[4];
    f32 unka4;
    u8 unka8[16];
    s32 unkb8;
    u8 unkbc;
    u8 unkbd[7];
    f32 unkc4;
    s32 unkc8;
    u8 bReady;
    u8 bFlagCD;
    u8 bFlagCE;
    u8 unkcf;
    s32 unkd0;
    u8 unkd4;
    u8 unkd5[30];
    u8 unkf3;
    f32 unkf4;
    s32 unkf8;
    s32 unkfc;
    s32 unk100;
    u8 unk104[1];
    u8 unk105;
    u8 unk106[2];
    u8 unk108;
    u8 unk109;
    u8 unk10a;
    u8 unk10b;
    u8 unk10c[4];
    f32 unk110;
    u8 unk114[4];
    f32 unk118;
    s32 unk11c;
    f32 unk120;
    u8 unk124;
    u8 unk125;
    u8 unk126[6];
    f32 unk12c;
    u8 unk130[176];
    f32 unk1e0;
    s32 unk1e4;
    u8 unk1e8[56];
    s64 unk220;
    u8 unk228[32];
    u8 unk248;
    u8 unk249[11];
    f32 unk254;
    f32 unk258;
    u8 unk25c[4];
};
SIZE_ASSERT(btlGuiDamageFlags_tag, 608);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk0, 0);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk8, 8);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk10, 16);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk18, 24);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk1a, 26);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk1b, 27);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk24, 36);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk28, 40);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk29, 41);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk2a, 42);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk3c, 60);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk3d, 61);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk44, 68);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk48, 72);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk50, 80);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk58, 88);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk60, 96);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk68, 104);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk70, 112);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk78, 120);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk80, 128);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk88, 136);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk90, 144);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk98, 152);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unka0, 160);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unka4, 164);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unka8, 168);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkb8, 184);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkbc, 188);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkbd, 189);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkc4, 196);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkc8, 200);
OFFSET_ASSERT(btlGuiDamageFlags_tag, bReady, 204);
OFFSET_ASSERT(btlGuiDamageFlags_tag, bFlagCD, 205);
OFFSET_ASSERT(btlGuiDamageFlags_tag, bFlagCE, 206);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkcf, 207);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkd0, 208);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkd4, 212);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkd5, 213);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkf3, 243);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkf4, 244);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkf8, 248);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unkfc, 252);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk100, 256);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk104, 260);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk105, 261);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk106, 262);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk108, 264);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk109, 265);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk10a, 266);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk10b, 267);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk10c, 268);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk110, 272);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk114, 276);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk118, 280);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk11c, 284);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk120, 288);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk124, 292);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk125, 293);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk126, 294);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk12c, 300);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk130, 304);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk1e0, 480);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk1e4, 484);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk1e8, 488);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk220, 544);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk228, 552);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk248, 584);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk249, 585);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk254, 596);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk258, 600);
OFFSET_ASSERT(btlGuiDamageFlags_tag, unk25c, 604);

struct btlGuiDamageRenderPackageA_tag
{
    u8 unk0[56];
    s64 pHead;
    s64 pCamera;
    u8 unk48[564];
    s32 flags;
};
SIZE_ASSERT(btlGuiDamageRenderPackageA_tag, 640);
OFFSET_ASSERT(btlGuiDamageRenderPackageA_tag, unk0, 0);
OFFSET_ASSERT(btlGuiDamageRenderPackageA_tag, pHead, 56);
OFFSET_ASSERT(btlGuiDamageRenderPackageA_tag, pCamera, 64);
OFFSET_ASSERT(btlGuiDamageRenderPackageA_tag, unk48, 72);
OFFSET_ASSERT(btlGuiDamageRenderPackageA_tag, flags, 636);

struct btlGuiDamageRenderPackageB_tag
{
    u8 unk0[56];
    s64 pHead;
    s64 pCamera;
    u8 unk48[564];
    s32 flags;
};
SIZE_ASSERT(btlGuiDamageRenderPackageB_tag, 640);
OFFSET_ASSERT(btlGuiDamageRenderPackageB_tag, unk0, 0);
OFFSET_ASSERT(btlGuiDamageRenderPackageB_tag, pHead, 56);
OFFSET_ASSERT(btlGuiDamageRenderPackageB_tag, pCamera, 64);
OFFSET_ASSERT(btlGuiDamageRenderPackageB_tag, unk48, 72);
OFFSET_ASSERT(btlGuiDamageRenderPackageB_tag, flags, 636);

struct btlGuiDamageRenderPackageC_tag
{
    u8 unk0[56];
    s64 pHead;
    s64 pCamera;
};
SIZE_ASSERT(btlGuiDamageRenderPackageC_tag, 72);
OFFSET_ASSERT(btlGuiDamageRenderPackageC_tag, unk0, 0);
OFFSET_ASSERT(btlGuiDamageRenderPackageC_tag, pHead, 56);
OFFSET_ASSERT(btlGuiDamageRenderPackageC_tag, pCamera, 64);

struct btlGuiDamageWork_tag
{
    u8 unk0[261];
    u8 bActive;
};
SIZE_ASSERT(btlGuiDamageWork_tag, 262);
OFFSET_ASSERT(btlGuiDamageWork_tag, unk0, 0);
OFFSET_ASSERT(btlGuiDamageWork_tag, bActive, 261);

struct btlNodeHandle
{
    virtual ~btlNodeHandle();
    virtual s64 NewItem(long a0, long a3, long a4);
    virtual void DeleteItem(void*a0);
};
SIZE_ASSERT(btlNodeHandle, 8);

struct btlNodeHandleData_tag
{
    btlNodeHandleFuncs_tag *__vftable;
    s64 pHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlNodeHandleData_tag, 32);
OFFSET_ASSERT(btlNodeHandleData_tag, __vftable, 0);
OFFSET_ASSERT(btlNodeHandleData_tag, pHead, 8);
OFFSET_ASSERT(btlNodeHandleData_tag, unk10, 16);
OFFSET_ASSERT(btlNodeHandleData_tag, unk18, 24);

struct btlNodeHandleFuncs_tag
{
    u8 unk0[24];
    s64 pAdd;
};
SIZE_ASSERT(btlNodeHandleFuncs_tag, 32);
OFFSET_ASSERT(btlNodeHandleFuncs_tag, unk0, 0);
OFFSET_ASSERT(btlNodeHandleFuncs_tag, pAdd, 24);

struct btlNodeHandle_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*DeleteItem)(s64);
};
SIZE_ASSERT(btlNodeHandle_vtbl, 32);
OFFSET_ASSERT(btlNodeHandle_vtbl, dtor, 0);
OFFSET_ASSERT(btlNodeHandle_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlNodeHandle_vtbl, NewItem, 16);
OFFSET_ASSERT(btlNodeHandle_vtbl, DeleteItem, 24);

struct btlNodeListCallbacks_tag
{
    u8 unk0[24];
    s64 pAdd;
};
SIZE_ASSERT(btlNodeListCallbacks_tag, 32);
OFFSET_ASSERT(btlNodeListCallbacks_tag, unk0, 0);
OFFSET_ASSERT(btlNodeListCallbacks_tag, pAdd, 24);

struct btlNodeOwnerList
{
    virtual ~btlNodeOwnerList();
    virtual s64 NewNode(long a0, long a3, long a4);
    virtual void FreeNode(void*a0);
};
SIZE_ASSERT(btlNodeOwnerList, 8);

struct btlNodeOwnerListData_tag
{
    btlNodeListCallbacks_tag *__vftable;
    s64 pHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlNodeOwnerListData_tag, 32);
OFFSET_ASSERT(btlNodeOwnerListData_tag, __vftable, 0);
OFFSET_ASSERT(btlNodeOwnerListData_tag, pHead, 8);
OFFSET_ASSERT(btlNodeOwnerListData_tag, unk10, 16);
OFFSET_ASSERT(btlNodeOwnerListData_tag, unk18, 24);

struct btlNodeOwnerList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*NewNode)(s64, s64, s64);
    void(*FreeNode)(s64);
};
SIZE_ASSERT(btlNodeOwnerList_vtbl, 32);
OFFSET_ASSERT(btlNodeOwnerList_vtbl, dtor, 0);
OFFSET_ASSERT(btlNodeOwnerList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlNodeOwnerList_vtbl, NewNode, 16);
OFFSET_ASSERT(btlNodeOwnerList_vtbl, FreeNode, 24);

extern "C" {
void btlGuiDamageSetCondition(btlGuiDamageCondition_tag *a0, char a1);
void btlGuiDamageSetReady(btlGuiDamageCondition_tag *a0);
void btlGuiDamageSetFlagCD(btlGuiDamageFlags_tag *a0);
void btlGuiDamageSetFlagCE(btlGuiDamageFlags_tag *a0);
void btlGuiDamageSetFlag105(btlGuiDamageWork_tag *a0);
}
