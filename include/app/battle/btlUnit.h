#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

namespace btl { 
union Unit_18_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_Unit_18_u, 32);
OFFSET_ASSERT(btl_Unit_18_u, b, 0);
OFFSET_ASSERT(btl_Unit_18_u, q, 0);

namespace btl { 
union Unit_38_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_Unit_38_u, 32);
OFFSET_ASSERT(btl_Unit_38_u, b, 0);
OFFSET_ASSERT(btl_Unit_38_u, q, 0);

namespace btl { 
union Unit_58_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_Unit_58_u, 32);
OFFSET_ASSERT(btl_Unit_58_u, b, 0);
OFFSET_ASSERT(btl_Unit_58_u, q, 0);

struct btl_Unit_Collision
{
    u8 m_unk0[16];
    gfw_Point3 m_Center;
    f32 m_Height;
    f32 m_Radius;
    u8 m_unk28[8];
};
SIZE_ASSERT(btl_Unit_Collision, 48);
OFFSET_ASSERT(btl_Unit_Collision, m_unk0, 0);
OFFSET_ASSERT(btl_Unit_Collision, m_Center, 16);
OFFSET_ASSERT(btl_Unit_Collision, m_Height, 32);
OFFSET_ASSERT(btl_Unit_Collision, m_Radius, 36);
OFFSET_ASSERT(btl_Unit_Collision, m_unk28, 40);

namespace btl { 
union Unit_118_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_Unit_118_u, 32);
OFFSET_ASSERT(btl_Unit_118_u, b, 0);
OFFSET_ASSERT(btl_Unit_118_u, q, 0);

namespace btl { 
struct Unit_fields
{
    btl_Unit_8_t *m_pWork;
    void *m_pFutureWork;
    btl_Unit_18_u m_spActor;
    btl_Unit_38_u m_spControl;
    btl_Unit_58_u m_spVisible;
    u8 unk78[8];
    btl_Unit_Collision m_Collision;
    s32 m_Type;
    s32 m_State;
    u8 unkb8[8];
    gfw_Point3 m_HomePosition;
    f32 m_OffsetX;
    f32 m_OffsetY;
    f32 m_OffsetZ;
    u8 unkdc[4];
    s32 m_RotX;
    s32 m_RotY;
    s32 m_RotZ;
    s32 m_RotW;
    s64 m_VelXY;
    s32 m_SeqFrom;
    s32 m_SeqTo;
    s32 m_FormationType;
    s32 m_UID;
    s32 m_ReferenceCounter;
    s32 m_Flags;
    void *m_GuiHPGauge;
    btl_Unit_118_u m_spGunSkill;
    u8 unk138[8];
    btl_Unit_140_t *m_pEntryList;
    btl_Unit_148_t *m_pListItem;
    s64 m_pNode;
    s32 m_Depth;
    u8 unk15c[4];
    s32 m_Phase;
    u8 unk164[12];
    s64 m_pEffectLink;
    btl_Unit_178_t *m_pLinkHead;
    btl_Unit_180_t *m_pLinkNode;
    btl_Unit_188_t *m_pEffect;
    u8 unk190[8];
    s32 m_Blend;
    u8 unk19c[12];
    s32 m_Hp;
    s32 m_Count;
    s64 unk1b0;
    u8 unk1b8[20];
    s32 m_Dirty;
    s32 m_Frame;
    u8 unk1d4[4];
    f32 m_Timer;
    f32 m_SubTimer;
    u8 unk1e0[4];
    f32 m_Rate;
    f32 m_Strength;
    u8 unk1ec[16];
    f32 m_ViewX;
    f32 m_ViewY;
    u8 unk204[92];
};
}
SIZE_ASSERT(btl_Unit_fields, 600);
OFFSET_ASSERT(btl_Unit_fields, m_pWork, 0);
OFFSET_ASSERT(btl_Unit_fields, m_pFutureWork, 8);
OFFSET_ASSERT(btl_Unit_fields, m_spActor, 16);
OFFSET_ASSERT(btl_Unit_fields, m_spControl, 48);
OFFSET_ASSERT(btl_Unit_fields, m_spVisible, 80);
OFFSET_ASSERT(btl_Unit_fields, unk78, 112);
OFFSET_ASSERT(btl_Unit_fields, m_Collision, 120);
OFFSET_ASSERT(btl_Unit_fields, m_Type, 168);
OFFSET_ASSERT(btl_Unit_fields, m_State, 172);
OFFSET_ASSERT(btl_Unit_fields, unkb8, 176);
OFFSET_ASSERT(btl_Unit_fields, m_HomePosition, 184);
OFFSET_ASSERT(btl_Unit_fields, m_OffsetX, 200);
OFFSET_ASSERT(btl_Unit_fields, m_OffsetY, 204);
OFFSET_ASSERT(btl_Unit_fields, m_OffsetZ, 208);
OFFSET_ASSERT(btl_Unit_fields, unkdc, 212);
OFFSET_ASSERT(btl_Unit_fields, m_RotX, 216);
OFFSET_ASSERT(btl_Unit_fields, m_RotY, 220);
OFFSET_ASSERT(btl_Unit_fields, m_RotZ, 224);
OFFSET_ASSERT(btl_Unit_fields, m_RotW, 228);
OFFSET_ASSERT(btl_Unit_fields, m_VelXY, 232);
OFFSET_ASSERT(btl_Unit_fields, m_SeqFrom, 240);
OFFSET_ASSERT(btl_Unit_fields, m_SeqTo, 244);
OFFSET_ASSERT(btl_Unit_fields, m_FormationType, 248);
OFFSET_ASSERT(btl_Unit_fields, m_UID, 252);
OFFSET_ASSERT(btl_Unit_fields, m_ReferenceCounter, 256);
OFFSET_ASSERT(btl_Unit_fields, m_Flags, 260);
OFFSET_ASSERT(btl_Unit_fields, m_GuiHPGauge, 264);
OFFSET_ASSERT(btl_Unit_fields, m_spGunSkill, 272);
OFFSET_ASSERT(btl_Unit_fields, unk138, 304);
OFFSET_ASSERT(btl_Unit_fields, m_pEntryList, 312);
OFFSET_ASSERT(btl_Unit_fields, m_pListItem, 320);
OFFSET_ASSERT(btl_Unit_fields, m_pNode, 328);
OFFSET_ASSERT(btl_Unit_fields, m_Depth, 336);
OFFSET_ASSERT(btl_Unit_fields, unk15c, 340);
OFFSET_ASSERT(btl_Unit_fields, m_Phase, 344);
OFFSET_ASSERT(btl_Unit_fields, unk164, 348);
OFFSET_ASSERT(btl_Unit_fields, m_pEffectLink, 360);
OFFSET_ASSERT(btl_Unit_fields, m_pLinkHead, 368);
OFFSET_ASSERT(btl_Unit_fields, m_pLinkNode, 376);
OFFSET_ASSERT(btl_Unit_fields, m_pEffect, 384);
OFFSET_ASSERT(btl_Unit_fields, unk190, 392);
OFFSET_ASSERT(btl_Unit_fields, m_Blend, 400);
OFFSET_ASSERT(btl_Unit_fields, unk19c, 404);
OFFSET_ASSERT(btl_Unit_fields, m_Hp, 416);
OFFSET_ASSERT(btl_Unit_fields, m_Count, 420);
OFFSET_ASSERT(btl_Unit_fields, unk1b0, 424);
OFFSET_ASSERT(btl_Unit_fields, unk1b8, 432);
OFFSET_ASSERT(btl_Unit_fields, m_Dirty, 452);
OFFSET_ASSERT(btl_Unit_fields, m_Frame, 456);
OFFSET_ASSERT(btl_Unit_fields, unk1d4, 460);
OFFSET_ASSERT(btl_Unit_fields, m_Timer, 464);
OFFSET_ASSERT(btl_Unit_fields, m_SubTimer, 468);
OFFSET_ASSERT(btl_Unit_fields, unk1e0, 472);
OFFSET_ASSERT(btl_Unit_fields, m_Rate, 476);
OFFSET_ASSERT(btl_Unit_fields, m_Strength, 480);
OFFSET_ASSERT(btl_Unit_fields, unk1ec, 484);
OFFSET_ASSERT(btl_Unit_fields, m_ViewX, 500);
OFFSET_ASSERT(btl_Unit_fields, m_ViewY, 504);
OFFSET_ASSERT(btl_Unit_fields, unk204, 508);

namespace btl { 
struct Unit
{
    struct Visible;
    typedef Visible btl_Unit_Visible;
    struct Visible
    {
        s32 m_Flags;
        f32 m_Speed;
        f32 m_Pos;
        f32 m_ScaleX;
        f32 m_ScaleY;
        f32 m_ScaleZ;
        f32 m_ScaleW;
        f32 m_Damping;
        f32 m_Timer;
        f32 m_TimerMax;
        f32 m_Countdown;
        s32 m_Count;
        f32 m_Elapsed;
        f32 m_BaseX;
        f32 m_BaseY;
        f32 m_PrevX;
        f32 m_PrevY;
        f32 m_PrevZ;
        f32 m_PrevW;
        f32 m_CurX;
        f32 m_CurY;
        f32 m_CurZ;
        f32 m_CurW;
        f32 m_TgtX;
        f32 m_TgtY;
        f32 m_TgtZ;
        f32 m_TgtW;
        f32 m_DeltaX;
        f32 m_DeltaY;
        f32 m_DeltaZ;
        f32 m_DeltaW;
        u8 m_unk7c[16];
        s32 m_State;
        f32 m_Age;
        f32 m_BaseZ;
        f32 m_BaseW;
        f32 m_ColorR;
        f32 m_ColorG;
        f32 m_ColorB;
        f32 m_ColorA;
        f32 m_ColorStartR;
        f32 m_ColorStartG;
        f32 m_ColorStartB;
        f32 m_ColorStartA;
        f32 m_ColorEndR;
        f32 m_ColorEndG;
        f32 m_ColorEndB;
        f32 m_ColorEndA;
        f32 m_ColorDeltaR;
        f32 m_ColorDeltaG;
        f32 m_ColorDeltaB;
        f32 m_ColorDeltaA;
        u8 m_unkdc[16];
        u8 m_Shown;
        u8 m_unked[19];
        u8 m_PrevShown;
        u8 m_unk101[7];
        void Update(float deltaTime);
    };
    btl_Unit_fields fields;
    virtual ~Unit();
    btl_Unit *Create(datUnit_tag*a0, char a1, char a2);
    void SetCollision(int type);
    char IsReady() const;
    void SetHPGauge(btl_Package*pkg, void*handle);
    long double GetCollisionCenter() const;
    f32 GetCollisionBottomCenter() const;
    long double GetCollisionHeight() const;
    void GetCollisionOffset() const;
    u64 *GetCollisionBottomOffset() const;
    long double GetCollisionRadius() const;
    char IsCollision(btl_Unit*trgUnit, gfw_Point3 const&trgCenter, float space) const;
    char IsCollision(gfw_Point3 const&ownCenter, btl_Unit*trgUnit, gfw_Point3 const&trgCenter, float space) const;
    s64 UpdateEffects(btl_Package*a0, float a1);
    void UpdateControl(btl_Package*pkg, float deltaTime);
    long double GetCenterPosition();
    s64 AddDamageEffect(btl_Package*a0, int a1);
    s64 AddDamageMoney(btlPackageMoney_tag*a0, unsigned int a1, int a2);
    u32 *SetHitFlag(char a0, char a1);
    s64 UpdateEndTurnGauge(btlPackageEndTurn_tag*a0, char a1);
    s64 UpdateAttackGauge(btlPackageAttack_tag*a0, int a1, int a2);
    s64 IsGaugeReady(btlPackageGauge_tag*a0, char a1);
    s64 ResetGauge();
    s64 UpdateGaugeEffect(btl_Package*a0, btlUnitEffectArg_tag*a1);
    u64 *SetActorNodeOwner();
    u64 *GetBoundingSphere(btl_Package*a0, btl_Package*a1);
    gfdLight_tag *CreateLight();
    void SetLightDirection(float a0, float a1, float a2);
    void SetLightAmbient(float a0, float a1, float a2, float a3);
    void SetLightDiffuse(float a0, float a1, float a2, float a3);
};
}
typedef btl::Unit::Visible btl_Unit_Visible;
SIZE_ASSERT(btl_Unit, 608);
OFFSET_ASSERT(btl_Unit, fields, 8);
SIZE_ASSERT(btl_Unit_Visible, 264);
OFFSET_ASSERT(btl_Unit_Visible, m_Flags, 0);
OFFSET_ASSERT(btl_Unit_Visible, m_Speed, 4);
OFFSET_ASSERT(btl_Unit_Visible, m_Pos, 8);
OFFSET_ASSERT(btl_Unit_Visible, m_ScaleX, 12);
OFFSET_ASSERT(btl_Unit_Visible, m_ScaleY, 16);
OFFSET_ASSERT(btl_Unit_Visible, m_ScaleZ, 20);
OFFSET_ASSERT(btl_Unit_Visible, m_ScaleW, 24);
OFFSET_ASSERT(btl_Unit_Visible, m_Damping, 28);
OFFSET_ASSERT(btl_Unit_Visible, m_Timer, 32);
OFFSET_ASSERT(btl_Unit_Visible, m_TimerMax, 36);
OFFSET_ASSERT(btl_Unit_Visible, m_Countdown, 40);
OFFSET_ASSERT(btl_Unit_Visible, m_Count, 44);
OFFSET_ASSERT(btl_Unit_Visible, m_Elapsed, 48);
OFFSET_ASSERT(btl_Unit_Visible, m_BaseX, 52);
OFFSET_ASSERT(btl_Unit_Visible, m_BaseY, 56);
OFFSET_ASSERT(btl_Unit_Visible, m_PrevX, 60);
OFFSET_ASSERT(btl_Unit_Visible, m_PrevY, 64);
OFFSET_ASSERT(btl_Unit_Visible, m_PrevZ, 68);
OFFSET_ASSERT(btl_Unit_Visible, m_PrevW, 72);
OFFSET_ASSERT(btl_Unit_Visible, m_CurX, 76);
OFFSET_ASSERT(btl_Unit_Visible, m_CurY, 80);
OFFSET_ASSERT(btl_Unit_Visible, m_CurZ, 84);
OFFSET_ASSERT(btl_Unit_Visible, m_CurW, 88);
OFFSET_ASSERT(btl_Unit_Visible, m_TgtX, 92);
OFFSET_ASSERT(btl_Unit_Visible, m_TgtY, 96);
OFFSET_ASSERT(btl_Unit_Visible, m_TgtZ, 100);
OFFSET_ASSERT(btl_Unit_Visible, m_TgtW, 104);
OFFSET_ASSERT(btl_Unit_Visible, m_DeltaX, 108);
OFFSET_ASSERT(btl_Unit_Visible, m_DeltaY, 112);
OFFSET_ASSERT(btl_Unit_Visible, m_DeltaZ, 116);
OFFSET_ASSERT(btl_Unit_Visible, m_DeltaW, 120);
OFFSET_ASSERT(btl_Unit_Visible, m_unk7c, 124);
OFFSET_ASSERT(btl_Unit_Visible, m_State, 140);
OFFSET_ASSERT(btl_Unit_Visible, m_Age, 144);
OFFSET_ASSERT(btl_Unit_Visible, m_BaseZ, 148);
OFFSET_ASSERT(btl_Unit_Visible, m_BaseW, 152);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorR, 156);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorG, 160);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorB, 164);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorA, 168);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorStartR, 172);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorStartG, 176);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorStartB, 180);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorStartA, 184);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorEndR, 188);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorEndG, 192);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorEndB, 196);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorEndA, 200);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorDeltaR, 204);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorDeltaG, 208);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorDeltaB, 212);
OFFSET_ASSERT(btl_Unit_Visible, m_ColorDeltaA, 216);
OFFSET_ASSERT(btl_Unit_Visible, m_unkdc, 220);
OFFSET_ASSERT(btl_Unit_Visible, m_Shown, 236);
OFFSET_ASSERT(btl_Unit_Visible, m_unked, 237);
OFFSET_ASSERT(btl_Unit_Visible, m_PrevShown, 256);
OFFSET_ASSERT(btl_Unit_Visible, m_unk101, 257);

namespace btl { 
struct Unit_140_t
{
    u8 unk0[16];
    s64 m_pfnGetEntry;
    s64 m_pfnUpdate;
};
}
SIZE_ASSERT(btl_Unit_140_t, 32);
OFFSET_ASSERT(btl_Unit_140_t, unk0, 0);
OFFSET_ASSERT(btl_Unit_140_t, m_pfnGetEntry, 16);
OFFSET_ASSERT(btl_Unit_140_t, m_pfnUpdate, 24);

namespace btl { 
struct Unit_148_t
{
    u8 unk0[32];
    btl_Unit_148_t_20_t *m_pEntry;
};
}
SIZE_ASSERT(btl_Unit_148_t, 40);
OFFSET_ASSERT(btl_Unit_148_t, unk0, 0);
OFFSET_ASSERT(btl_Unit_148_t, m_pEntry, 32);

namespace btl { 
struct Unit_148_t_20_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_Unit_148_t_20_t, 16);
OFFSET_ASSERT(btl_Unit_148_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_Unit_148_t_20_t, unk8, 8);

namespace btl { 
struct Unit_178_t
{
    u8 unk0[16];
    s64 m_pTarget;
};
}
SIZE_ASSERT(btl_Unit_178_t, 24);
OFFSET_ASSERT(btl_Unit_178_t, unk0, 0);
OFFSET_ASSERT(btl_Unit_178_t, m_pTarget, 16);

namespace btl { 
struct Unit_180_t
{
    u8 unk0[8];
    s64 m_pEffect;
};
}
SIZE_ASSERT(btl_Unit_180_t, 16);
OFFSET_ASSERT(btl_Unit_180_t, unk0, 0);
OFFSET_ASSERT(btl_Unit_180_t, m_pEffect, 8);

namespace btl { 
struct Unit_188_t
{
    btl_Unit_188_t_0_t *m_pHandler;
};
}
SIZE_ASSERT(btl_Unit_188_t, 8);
OFFSET_ASSERT(btl_Unit_188_t, m_pHandler, 0);

namespace btl { 
struct Unit_188_t_0_t
{
    u8 unk0[8];
    s64 m_pfnHandle;
};
}
SIZE_ASSERT(btl_Unit_188_t_0_t, 16);
OFFSET_ASSERT(btl_Unit_188_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_Unit_188_t_0_t, m_pfnHandle, 8);

namespace btl { 
struct Unit_8_t
{
    u8 unk0[8];
    s32 m_VisualTableId;
};
}
SIZE_ASSERT(btl_Unit_8_t, 12);
OFFSET_ASSERT(btl_Unit_8_t, unk0, 0);
OFFSET_ASSERT(btl_Unit_8_t, m_VisualTableId, 8);

namespace btl { 
struct Unit_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(void);
    s64(*vf3)(void);
    s64(*Usually)(void);
    s64(*UsuallyDebug)(void);
    s64(*__cxa_pure_virtual)(void);
    s64(*vf7)(void);
    s64(*vf8)(void);
    s64(*vf9)(void);
    s64(*vf10)(void);
    s64(*vf11)(s32);
    s64(*vf12)(void);
    s64(*Usually_Update)(void);
    s64(*vf14)(s32);
    s64(*vf15)(void);
    s64(*vf16)(void);
    s64(*vf17)(void);
    s64(*vf18)(void);
    void(*vf19)(const char **, s32, u32);
    s64(*CameraSequenceAnimation)(void);
    s64(*vf21)(void);
    s64(*vf22)(void);
    s64(*vf23)(void);
    s64(*vf24)(void);
    s64(*vf25)(void);
    s64(*vf26)(void);
    s64(*vf27)(void);
    s64(*vf28)(void);
    s64(*vf29)(void);
    void(*vf30)(s64, f32);
    void(*vf31)(s64, f32);
    s64(*btlGuiTalkList_)(void);
    s64(*vf33)(void);
    s64(*vf34)(void);
    s64(*DeleteList)(void);
    s64(*vf36)(void);
    s64(*vf37)(void);
    s64(*NewItem)(void);
    s64(*vf39)(void);
    s64(*vf40)(void);
    s64(*vf41)(void);
    s64(*btlCameraInterp_)(void);
    void(*vf43)(f32);
    void(*btlCameraInterp_Update)(s32);
    s64(*GetLerpX)(void);
    s64(*GetLerpY)(void);
    s64(*GetLerpZ)(void);
    s64(*GetLerpW)(void);
};
}
SIZE_ASSERT(btl_Unit_vtbl, 392);
OFFSET_ASSERT(btl_Unit_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Unit_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_Unit_vtbl, vf2, 16);
OFFSET_ASSERT(btl_Unit_vtbl, vf3, 24);
OFFSET_ASSERT(btl_Unit_vtbl, Usually, 32);
OFFSET_ASSERT(btl_Unit_vtbl, UsuallyDebug, 40);
OFFSET_ASSERT(btl_Unit_vtbl, __cxa_pure_virtual, 48);
OFFSET_ASSERT(btl_Unit_vtbl, vf7, 56);
OFFSET_ASSERT(btl_Unit_vtbl, vf8, 64);
OFFSET_ASSERT(btl_Unit_vtbl, vf9, 72);
OFFSET_ASSERT(btl_Unit_vtbl, vf10, 80);
OFFSET_ASSERT(btl_Unit_vtbl, vf11, 88);
OFFSET_ASSERT(btl_Unit_vtbl, vf12, 96);
OFFSET_ASSERT(btl_Unit_vtbl, Usually_Update, 104);
OFFSET_ASSERT(btl_Unit_vtbl, vf14, 112);
OFFSET_ASSERT(btl_Unit_vtbl, vf15, 120);
OFFSET_ASSERT(btl_Unit_vtbl, vf16, 128);
OFFSET_ASSERT(btl_Unit_vtbl, vf17, 136);
OFFSET_ASSERT(btl_Unit_vtbl, vf18, 144);
OFFSET_ASSERT(btl_Unit_vtbl, vf19, 152);
OFFSET_ASSERT(btl_Unit_vtbl, CameraSequenceAnimation, 160);
OFFSET_ASSERT(btl_Unit_vtbl, vf21, 168);
OFFSET_ASSERT(btl_Unit_vtbl, vf22, 176);
OFFSET_ASSERT(btl_Unit_vtbl, vf23, 184);
OFFSET_ASSERT(btl_Unit_vtbl, vf24, 192);
OFFSET_ASSERT(btl_Unit_vtbl, vf25, 200);
OFFSET_ASSERT(btl_Unit_vtbl, vf26, 208);
OFFSET_ASSERT(btl_Unit_vtbl, vf27, 216);
OFFSET_ASSERT(btl_Unit_vtbl, vf28, 224);
OFFSET_ASSERT(btl_Unit_vtbl, vf29, 232);
OFFSET_ASSERT(btl_Unit_vtbl, vf30, 240);
OFFSET_ASSERT(btl_Unit_vtbl, vf31, 248);
OFFSET_ASSERT(btl_Unit_vtbl, btlGuiTalkList_, 256);
OFFSET_ASSERT(btl_Unit_vtbl, vf33, 264);
OFFSET_ASSERT(btl_Unit_vtbl, vf34, 272);
OFFSET_ASSERT(btl_Unit_vtbl, DeleteList, 280);
OFFSET_ASSERT(btl_Unit_vtbl, vf36, 288);
OFFSET_ASSERT(btl_Unit_vtbl, vf37, 296);
OFFSET_ASSERT(btl_Unit_vtbl, NewItem, 304);
OFFSET_ASSERT(btl_Unit_vtbl, vf39, 312);
OFFSET_ASSERT(btl_Unit_vtbl, vf40, 320);
OFFSET_ASSERT(btl_Unit_vtbl, vf41, 328);
OFFSET_ASSERT(btl_Unit_vtbl, btlCameraInterp_, 336);
OFFSET_ASSERT(btl_Unit_vtbl, vf43, 344);
OFFSET_ASSERT(btl_Unit_vtbl, btlCameraInterp_Update, 352);
OFFSET_ASSERT(btl_Unit_vtbl, GetLerpX, 360);
OFFSET_ASSERT(btl_Unit_vtbl, GetLerpY, 368);
OFFSET_ASSERT(btl_Unit_vtbl, GetLerpZ, 376);
OFFSET_ASSERT(btl_Unit_vtbl, GetLerpW, 384);

struct btlCutsceneUnitResetView_tag
{
    u8 unk0[80];
    s64 pTask;
    u8 unk58[240];
    s64 pState;
};
SIZE_ASSERT(btlCutsceneUnitResetView_tag, 336);
OFFSET_ASSERT(btlCutsceneUnitResetView_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitResetView_tag, pTask, 80);
OFFSET_ASSERT(btlCutsceneUnitResetView_tag, unk58, 88);
OFFSET_ASSERT(btlCutsceneUnitResetView_tag, pState, 328);

struct btlCutsceneUnitView_tag
{
    u8 unk0[40];
    btlUnitScopeSlot_tag *pScopeSlot;
    s64 pNode;
    u8 unk38[24];
    btlUnitRotator_tag *pRotator;
    u8 unk58[24];
    s64 unk70;
    u8 unk78[216];
};
SIZE_ASSERT(btlCutsceneUnitView_tag, 336);
OFFSET_ASSERT(btlCutsceneUnitView_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitView_tag, pScopeSlot, 40);
OFFSET_ASSERT(btlCutsceneUnitView_tag, pNode, 48);
OFFSET_ASSERT(btlCutsceneUnitView_tag, unk38, 56);
OFFSET_ASSERT(btlCutsceneUnitView_tag, pRotator, 80);
OFFSET_ASSERT(btlCutsceneUnitView_tag, unk58, 88);
OFFSET_ASSERT(btlCutsceneUnitView_tag, unk70, 112);
OFFSET_ASSERT(btlCutsceneUnitView_tag, unk78, 120);

struct btlEncountBonusAddSource_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlEncountBonusAddSource_tag, 640);
OFFSET_ASSERT(btlEncountBonusAddSource_tag, unk0, 0);
OFFSET_ASSERT(btlEncountBonusAddSource_tag, encountId, 636);

struct btlEncountBonusSource_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlEncountBonusSource_tag, 640);
OFFSET_ASSERT(btlEncountBonusSource_tag, unk0, 0);
OFFSET_ASSERT(btlEncountBonusSource_tag, encountId, 636);

struct btlEncountBonus_tag
{
    s64 pHandler;
    s64 pUnit;
    u8 unk10[500];
    s32 bonusId;
    s32 bonusRate;
    u8 pad_20c[4];
};
SIZE_ASSERT(btlEncountBonus_tag, 528);
OFFSET_ASSERT(btlEncountBonus_tag, pHandler, 0);
OFFSET_ASSERT(btlEncountBonus_tag, pUnit, 8);
OFFSET_ASSERT(btlEncountBonus_tag, unk10, 16);
OFFSET_ASSERT(btlEncountBonus_tag, bonusId, 516);
OFFSET_ASSERT(btlEncountBonus_tag, bonusRate, 520);

struct btlEncountSlotSource_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlEncountSlotSource_tag, 640);
OFFSET_ASSERT(btlEncountSlotSource_tag, unk0, 0);
OFFSET_ASSERT(btlEncountSlotSource_tag, encountId, 636);

struct btlEncountSlot_tag
{
    u8 unk0[520];
    s32 slotId;
};
SIZE_ASSERT(btlEncountSlot_tag, 524);
OFFSET_ASSERT(btlEncountSlot_tag, unk0, 0);
OFFSET_ASSERT(btlEncountSlot_tag, slotId, 520);

struct btlEnemySetupLink_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(btlEnemySetupLink_tag, 16);
OFFSET_ASSERT(btlEnemySetupLink_tag, unk0, 0);
OFFSET_ASSERT(btlEnemySetupLink_tag, pData, 8);

struct btlEnemySetupSource_tag
{
    u8 unk0[636];
    s32 encountId;
    u8 unk280[112];
    btlEnemySetupLink_tag *pLink;
    s64 pTask;
};
SIZE_ASSERT(btlEnemySetupSource_tag, 768);
OFFSET_ASSERT(btlEnemySetupSource_tag, unk0, 0);
OFFSET_ASSERT(btlEnemySetupSource_tag, encountId, 636);
OFFSET_ASSERT(btlEnemySetupSource_tag, unk280, 640);
OFFSET_ASSERT(btlEnemySetupSource_tag, pLink, 752);
OFFSET_ASSERT(btlEnemySetupSource_tag, pTask, 760);

struct btlEnemyUnit_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[344];
    s32 flags;
    u8 unk16c[4];
    s64 effect;
    s64 unk178;
    s64 unk180;
    s64 pOwner;
    u8 unk190[52];
    s32 state;
    u8 unk1c8[8];
    s32 count;
    u8 pad_1d4[4];
};
SIZE_ASSERT(btlEnemyUnit_tag, 472);
OFFSET_ASSERT(btlEnemyUnit_tag, unk0, 0);
OFFSET_ASSERT(btlEnemyUnit_tag, pUnit, 8);
OFFSET_ASSERT(btlEnemyUnit_tag, unk10, 16);
OFFSET_ASSERT(btlEnemyUnit_tag, flags, 360);
OFFSET_ASSERT(btlEnemyUnit_tag, unk16c, 364);
OFFSET_ASSERT(btlEnemyUnit_tag, effect, 368);
OFFSET_ASSERT(btlEnemyUnit_tag, unk178, 376);
OFFSET_ASSERT(btlEnemyUnit_tag, unk180, 384);
OFFSET_ASSERT(btlEnemyUnit_tag, pOwner, 392);
OFFSET_ASSERT(btlEnemyUnit_tag, unk190, 400);
OFFSET_ASSERT(btlEnemyUnit_tag, state, 452);
OFFSET_ASSERT(btlEnemyUnit_tag, unk1c8, 456);
OFFSET_ASSERT(btlEnemyUnit_tag, count, 464);

struct btlPackageAttackLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlPackageAttackLink_tag, 16);
OFFSET_ASSERT(btlPackageAttackLink_tag, unk0, 0);
OFFSET_ASSERT(btlPackageAttackLink_tag, pNext, 8);

struct btlPackageAttack_tag
{
    u8 unk0[152];
    btlPackageAttackLink_tag *pLink;
    s64 pBattleWork;
    u8 unka8[468];
    s32 encountId;
};
SIZE_ASSERT(btlPackageAttack_tag, 640);
OFFSET_ASSERT(btlPackageAttack_tag, unk0, 0);
OFFSET_ASSERT(btlPackageAttack_tag, pLink, 152);
OFFSET_ASSERT(btlPackageAttack_tag, pBattleWork, 160);
OFFSET_ASSERT(btlPackageAttack_tag, unka8, 168);
OFFSET_ASSERT(btlPackageAttack_tag, encountId, 636);

struct btlPackageEndTurn_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlPackageEndTurn_tag, 640);
OFFSET_ASSERT(btlPackageEndTurn_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEndTurn_tag, encountId, 636);

struct btlPackageGauge_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlPackageGauge_tag, 640);
OFFSET_ASSERT(btlPackageGauge_tag, unk0, 0);
OFFSET_ASSERT(btlPackageGauge_tag, encountId, 636);

struct btlPackageMoney_tag
{
    u8 unk0[904];
    s32 money;
    u8 unk38c[4];
};
SIZE_ASSERT(btlPackageMoney_tag, 912);
OFFSET_ASSERT(btlPackageMoney_tag, unk0, 0);
OFFSET_ASSERT(btlPackageMoney_tag, money, 904);
OFFSET_ASSERT(btlPackageMoney_tag, unk38c, 908);

struct btlUnitEffectLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlUnitEffectLink_tag, 16);
OFFSET_ASSERT(btlUnitEffectLink_tag, unk0, 0);
OFFSET_ASSERT(btlUnitEffectLink_tag, pNext, 8);

struct btlUnitEffectObject_tag
{
    btlUnitEffectVtbl_tag *pVtbl;
    u8 unk8[32];
    btlUnitEffectLink_tag *pLink;
};
SIZE_ASSERT(btlUnitEffectObject_tag, 48);
OFFSET_ASSERT(btlUnitEffectObject_tag, pVtbl, 0);
OFFSET_ASSERT(btlUnitEffectObject_tag, unk8, 8);
OFFSET_ASSERT(btlUnitEffectObject_tag, pLink, 40);

struct btlUnitEffectVtbl_tag
{
    u8 unk8[112];
    s64 pfnCheck;
    virtual ~btlUnitEffectVtbl_tag();
};
SIZE_ASSERT(btlUnitEffectVtbl_tag, 128);
OFFSET_ASSERT(btlUnitEffectVtbl_tag, unk8, 8);
OFFSET_ASSERT(btlUnitEffectVtbl_tag, pfnCheck, 120);

struct btlUnitEffectVtbl_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlUnitEffectVtbl_tag *);
};
SIZE_ASSERT(btlUnitEffectVtbl_tag_vtbl, 16);
OFFSET_ASSERT(btlUnitEffectVtbl_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlUnitEffectVtbl_tag_vtbl, vf1, 8);

struct btlUnitGaugeEffectHolder_tag
{
    u8 unk0[24];
    btlUnitEffectObject_tag *pEffect;
};
SIZE_ASSERT(btlUnitGaugeEffectHolder_tag, 32);
OFFSET_ASSERT(btlUnitGaugeEffectHolder_tag, unk0, 0);
OFFSET_ASSERT(btlUnitGaugeEffectHolder_tag, pEffect, 24);

struct btlUnitRefLink_tag
{
    u8 unk0[8];
    s64 pRef;
    s64 unk10;
};
SIZE_ASSERT(btlUnitRefLink_tag, 24);
OFFSET_ASSERT(btlUnitRefLink_tag, unk0, 0);
OFFSET_ASSERT(btlUnitRefLink_tag, pRef, 8);
OFFSET_ASSERT(btlUnitRefLink_tag, unk10, 16);

struct btlUnitRef_tag
{
    u8 unk0[8];
    s64 pScopeNode;
    btlUnitRefLink_tag *pLink;
    s64 pOwner;
};
SIZE_ASSERT(btlUnitRef_tag, 32);
OFFSET_ASSERT(btlUnitRef_tag, unk0, 0);
OFFSET_ASSERT(btlUnitRef_tag, pScopeNode, 8);
OFFSET_ASSERT(btlUnitRef_tag, pLink, 16);
OFFSET_ASSERT(btlUnitRef_tag, pOwner, 24);

struct btlUnitRotatorBody_tag
{
    u8 unk0[248];
    s64 pRotate;
};
SIZE_ASSERT(btlUnitRotatorBody_tag, 256);
OFFSET_ASSERT(btlUnitRotatorBody_tag, unk0, 0);
OFFSET_ASSERT(btlUnitRotatorBody_tag, pRotate, 248);

struct btlUnitRotator_tag
{
    btlUnitRotatorBody_tag *pBody;
};
SIZE_ASSERT(btlUnitRotator_tag, 8);
OFFSET_ASSERT(btlUnitRotator_tag, pBody, 0);

struct btlUnitScopeSlot_tag
{
    u8 unk0[8];
    s64 pScopeNode;
};
SIZE_ASSERT(btlUnitScopeSlot_tag, 16);
OFFSET_ASSERT(btlUnitScopeSlot_tag, unk0, 0);
OFFSET_ASSERT(btlUnitScopeSlot_tag, pScopeNode, 8);

struct datEncountTable_tag
{
    uint32_t flags;
    uint16_t effectId;
    uint16_t effectArg;
    uint16_t units[5];
    uint16_t majorId;
    uint16_t roomId;
    uint16_t musicId;
    uint16_t extraDataEnemyReplacementDataReplacementEnemyID;
    uint8_t extraDataEnemyReplacementDataOverallReplacementChance;
    uint8_t extraDataEnemyReplacementDataSlot1Chance;
    uint8_t replacementSlot2Chance;
    uint8_t extraDataEnemyReplacementDataSlot3Chance;
    uint8_t extraDataEnemyReplacementDataSlot4Chance;
    uint8_t extraDataEnemyReplacementDataSlot5Chance;
    uint8_t extraDataDisasterDataOverallDisasterChance;
    uint8_t disasterSlot1Chance;
    uint8_t disasterSlot2Chance;
    uint8_t extraDataDisasterDataSlot3Chance;
    uint8_t extraDataDisasterDataSlot4Chance;
    uint8_t extraDataDisasterDataSlot5Chance;
    uint8_t extraDataDisasterDataMaxDisasterShadows;
    uint8_t extraData27;
    uint8_t extraData28;
    uint8_t extraData29;
    uint8_t extraData2a;
    uint8_t extraData2b;
};
SIZE_ASSERT(datEncountTable_tag, 44);
OFFSET_ASSERT(datEncountTable_tag, flags, 0);
OFFSET_ASSERT(datEncountTable_tag, effectId, 4);
OFFSET_ASSERT(datEncountTable_tag, effectArg, 6);
OFFSET_ASSERT(datEncountTable_tag, units, 8);
OFFSET_ASSERT(datEncountTable_tag, majorId, 18);
OFFSET_ASSERT(datEncountTable_tag, roomId, 20);
OFFSET_ASSERT(datEncountTable_tag, musicId, 22);
OFFSET_ASSERT(datEncountTable_tag, extraDataEnemyReplacementDataReplacementEnemyID, 24);
OFFSET_ASSERT(datEncountTable_tag, extraDataEnemyReplacementDataOverallReplacementChance, 26);
OFFSET_ASSERT(datEncountTable_tag, extraDataEnemyReplacementDataSlot1Chance, 27);
OFFSET_ASSERT(datEncountTable_tag, replacementSlot2Chance, 28);
OFFSET_ASSERT(datEncountTable_tag, extraDataEnemyReplacementDataSlot3Chance, 29);
OFFSET_ASSERT(datEncountTable_tag, extraDataEnemyReplacementDataSlot4Chance, 30);
OFFSET_ASSERT(datEncountTable_tag, extraDataEnemyReplacementDataSlot5Chance, 31);
OFFSET_ASSERT(datEncountTable_tag, extraDataDisasterDataOverallDisasterChance, 32);
OFFSET_ASSERT(datEncountTable_tag, disasterSlot1Chance, 33);
OFFSET_ASSERT(datEncountTable_tag, disasterSlot2Chance, 34);
OFFSET_ASSERT(datEncountTable_tag, extraDataDisasterDataSlot3Chance, 35);
OFFSET_ASSERT(datEncountTable_tag, extraDataDisasterDataSlot4Chance, 36);
OFFSET_ASSERT(datEncountTable_tag, extraDataDisasterDataSlot5Chance, 37);
OFFSET_ASSERT(datEncountTable_tag, extraDataDisasterDataMaxDisasterShadows, 38);
OFFSET_ASSERT(datEncountTable_tag, extraData27, 39);
OFFSET_ASSERT(datEncountTable_tag, extraData28, 40);
OFFSET_ASSERT(datEncountTable_tag, extraData29, 41);
OFFSET_ASSERT(datEncountTable_tag, extraData2a, 42);
OFFSET_ASSERT(datEncountTable_tag, extraData2b, 43);

extern "C" {
s64 btlUnitReleaseActor(btl_Unit *a0);
s64 btlUnitIsNineFlag(s64 a1);
void btlUnitCopyRef(btlUnitRef_tag *a0, btlUnitRef_tag *a1);
f32 btlUnitGetHomeX(btl_Unit *a0);
void btlUnitUpdateRotation(btlCutsceneUnitView_tag *a0, s64 a1, long double a2);
long double j__ZN3btl4Unit17GetCenterPositionEv(btl_Unit *a0);
bool btlUnitCanBeHit(datUnit_tag *a0);
s64 btlUnitGetSkillList(long double a0, btl_Unit *a1);
s64 btlEnemySetupEntry(s64 a1, s64 a1_);
void btlEnemySetup(btlEnemyUnit_tag *a1, btlEnemySetupSource_tag *a1_);
datEncountTable_tag *btlEncountBonus(btlEncountBonus_tag *a0, btlEncountBonusSource_tag *a1);
datEncountTable_tag *btlEncountBonusAdd(btlEncountBonus_tag *a0, btlEncountBonusAddSource_tag *a1);
datEncountTable_tag *btlEncountSlot(btlEncountSlot_tag *a0, btlEncountSlotSource_tag *a1);
}
