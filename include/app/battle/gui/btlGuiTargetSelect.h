#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"

namespace btl { 
struct TargetCursor
{
    void *__vftable;
    s32 m_Mode;
    f32 m_PosX;
    f32 m_PosY;
    u8 m_IsVisible;
    u8 m_IsEnabled;
    u8 m_unk16[2];
    s64 m_Offset;
    u8 m_unk20[24];
    s32 m_Angle;
    u8 m_unk3c[4];
    f32 m_Velocity;
    s32 m_Radius;
    u8 m_unk48[1580];
    f32 m_Scale;
    u8 m_unk678[4];
    f32 m_Zoom;
    u8 m_IsMoving;
    u8 m_unk681[3];
    f32 m_BoxLeft;
    f32 m_BoxTop;
    f32 m_BoxRight;
    f32 m_BoxBottom;
    f32 m_DeltaLeft;
    f32 m_DeltaTop;
    f32 m_DeltaRight;
    f32 m_DeltaBottom;
    f32 m_JitterX;
    f32 m_JitterY;
    f32 m_JitterW;
    f32 m_JitterH;
    f32 m_TiltX;
    f32 m_TiltY;
    f32 m_TiltZ;
    f32 m_TiltW;
    f32 m_CenterX;
    f32 m_CenterY;
    u8 m_unk6cc[4];
    f32 m_Cos;
    f32 m_Sin;
    u8 m_unk6d8[8];
    f32 m_CosRing;
    f32 m_SinRing;
    u8 m_unk6e8[8];
    f32 m_Timer;
    u8 m_unk6f4[4];
    void Update(btl_Package*a0, float a1);
    s64 Render(btl_Package*a0, gfw_PointerList*a1, long a2, long a3, char a4);
    TargetCursor(char a0);
    ~TargetCursor();
    void SetNeedleRand();
    void SetType(unsigned int type);
    void SetMode(int a0);
    void Reset();
    void CircleRender(btl_Package*a0, gfw_Point2*a1, gfw_Point2*a2, float a3, float a4, float a5, int a6, int a7, int a8, bool a9, bool a10);
    void RenderSparks(float a0, float a1, float a2, float a3, float a4, float a5, long a6, int a7, int a8, char a9);
};
}
SIZE_ASSERT(btl_TargetCursor, 1784);
OFFSET_ASSERT(btl_TargetCursor, __vftable, 0);
OFFSET_ASSERT(btl_TargetCursor, m_Mode, 8);
OFFSET_ASSERT(btl_TargetCursor, m_PosX, 12);
OFFSET_ASSERT(btl_TargetCursor, m_PosY, 16);
OFFSET_ASSERT(btl_TargetCursor, m_IsVisible, 20);
OFFSET_ASSERT(btl_TargetCursor, m_IsEnabled, 21);
OFFSET_ASSERT(btl_TargetCursor, m_unk16, 22);
OFFSET_ASSERT(btl_TargetCursor, m_Offset, 24);
OFFSET_ASSERT(btl_TargetCursor, m_unk20, 32);
OFFSET_ASSERT(btl_TargetCursor, m_Angle, 56);
OFFSET_ASSERT(btl_TargetCursor, m_unk3c, 60);
OFFSET_ASSERT(btl_TargetCursor, m_Velocity, 64);
OFFSET_ASSERT(btl_TargetCursor, m_Radius, 68);
OFFSET_ASSERT(btl_TargetCursor, m_unk48, 72);
OFFSET_ASSERT(btl_TargetCursor, m_Scale, 1652);
OFFSET_ASSERT(btl_TargetCursor, m_unk678, 1656);
OFFSET_ASSERT(btl_TargetCursor, m_Zoom, 1660);
OFFSET_ASSERT(btl_TargetCursor, m_IsMoving, 1664);
OFFSET_ASSERT(btl_TargetCursor, m_unk681, 1665);
OFFSET_ASSERT(btl_TargetCursor, m_BoxLeft, 1668);
OFFSET_ASSERT(btl_TargetCursor, m_BoxTop, 1672);
OFFSET_ASSERT(btl_TargetCursor, m_BoxRight, 1676);
OFFSET_ASSERT(btl_TargetCursor, m_BoxBottom, 1680);
OFFSET_ASSERT(btl_TargetCursor, m_DeltaLeft, 1684);
OFFSET_ASSERT(btl_TargetCursor, m_DeltaTop, 1688);
OFFSET_ASSERT(btl_TargetCursor, m_DeltaRight, 1692);
OFFSET_ASSERT(btl_TargetCursor, m_DeltaBottom, 1696);
OFFSET_ASSERT(btl_TargetCursor, m_JitterX, 1700);
OFFSET_ASSERT(btl_TargetCursor, m_JitterY, 1704);
OFFSET_ASSERT(btl_TargetCursor, m_JitterW, 1708);
OFFSET_ASSERT(btl_TargetCursor, m_JitterH, 1712);
OFFSET_ASSERT(btl_TargetCursor, m_TiltX, 1716);
OFFSET_ASSERT(btl_TargetCursor, m_TiltY, 1720);
OFFSET_ASSERT(btl_TargetCursor, m_TiltZ, 1724);
OFFSET_ASSERT(btl_TargetCursor, m_TiltW, 1728);
OFFSET_ASSERT(btl_TargetCursor, m_CenterX, 1732);
OFFSET_ASSERT(btl_TargetCursor, m_CenterY, 1736);
OFFSET_ASSERT(btl_TargetCursor, m_unk6cc, 1740);
OFFSET_ASSERT(btl_TargetCursor, m_Cos, 1744);
OFFSET_ASSERT(btl_TargetCursor, m_Sin, 1748);
OFFSET_ASSERT(btl_TargetCursor, m_unk6d8, 1752);
OFFSET_ASSERT(btl_TargetCursor, m_CosRing, 1760);
OFFSET_ASSERT(btl_TargetCursor, m_SinRing, 1764);
OFFSET_ASSERT(btl_TargetCursor, m_unk6e8, 1768);
OFFSET_ASSERT(btl_TargetCursor, m_Timer, 1776);
OFFSET_ASSERT(btl_TargetCursor, m_unk6f4, 1780);

namespace btl { 
union TargetSelect_30_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_TargetSelect_30_u, 32);
OFFSET_ASSERT(btl_TargetSelect_30_u, b, 0);
OFFSET_ASSERT(btl_TargetSelect_30_u, q, 0);

namespace btl { 
union TargetSelect_78_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_TargetSelect_78_u, 32);
OFFSET_ASSERT(btl_TargetSelect_78_u, b, 0);
OFFSET_ASSERT(btl_TargetSelect_78_u, q, 0);

namespace btl { 
union TargetSelect_EC_u
{
    u8 b[12];
    s16 h[6];
    s32 w[3];
};
}
SIZE_ASSERT(btl_TargetSelect_EC_u, 12);
OFFSET_ASSERT(btl_TargetSelect_EC_u, b, 0);
OFFSET_ASSERT(btl_TargetSelect_EC_u, h, 0);
OFFSET_ASSERT(btl_TargetSelect_EC_u, w, 0);

namespace btl { 
struct TargetSelect_fields
{
    btlGuiCommandPanel_fields base;
    btl_TargetSelect_30_u m_spAction;
    gfw_PointerList m_TargetList;
    s32 m_Cursor;
    u8 m_unk74[4];
    btl_TargetSelect_78_u m_spTarget;
    btl_TargetCursor *m_pTargetCursor;
    btl_CharaGauge *m_pCharaGauge;
    f32 m_TargetGaugeRate;
    s32 m_State;
    u8 m_ReserveList[52];
    s32 m_ReserveCursor;
    s32 m_OldCursor;
    btl_TargetSelect_EC_u m_Selection;
};
}
SIZE_ASSERT(btl_TargetSelect_fields, 240);
OFFSET_ASSERT(btl_TargetSelect_fields, base, 0);
OFFSET_ASSERT(btl_TargetSelect_fields, m_spAction, 40);
OFFSET_ASSERT(btl_TargetSelect_fields, m_TargetList, 72);
OFFSET_ASSERT(btl_TargetSelect_fields, m_Cursor, 104);
OFFSET_ASSERT(btl_TargetSelect_fields, m_unk74, 108);
OFFSET_ASSERT(btl_TargetSelect_fields, m_spTarget, 112);
OFFSET_ASSERT(btl_TargetSelect_fields, m_pTargetCursor, 144);
OFFSET_ASSERT(btl_TargetSelect_fields, m_pCharaGauge, 152);
OFFSET_ASSERT(btl_TargetSelect_fields, m_TargetGaugeRate, 160);
OFFSET_ASSERT(btl_TargetSelect_fields, m_State, 164);
OFFSET_ASSERT(btl_TargetSelect_fields, m_ReserveList, 168);
OFFSET_ASSERT(btl_TargetSelect_fields, m_ReserveCursor, 220);
OFFSET_ASSERT(btl_TargetSelect_fields, m_OldCursor, 224);
OFFSET_ASSERT(btl_TargetSelect_fields, m_Selection, 228);

namespace btl { 
struct TargetSelect
{
    btl_TargetSelect_fields fields;
    virtual ~TargetSelect();
    virtual s64 Update(btl_Package*pkg, float deltaTime);
    virtual void Render(btl_Package*pkg);
    TargetSelect(gfw::SmartPointer<btl_Action> spAction);
    char CheckSiege(btl_Package*pkg);
    s64 Reset();
};
}
SIZE_ASSERT(btl_TargetSelect, 248);
OFFSET_ASSERT(btl_TargetSelect, fields, 8);

namespace btl { 
struct TargetSelect_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    s64(*Update)(btl_Package *, long double);
    s64(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_TargetSelect_vtbl, 32);
OFFSET_ASSERT(btl_TargetSelect_vtbl, dtor, 0);
OFFSET_ASSERT(btl_TargetSelect_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_TargetSelect_vtbl, Update, 16);
OFFSET_ASSERT(btl_TargetSelect_vtbl, Render, 24);

struct btlCurveNode_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlCurveNode_tag, 16);
OFFSET_ASSERT(btlCurveNode_tag, unk0, 0);
OFFSET_ASSERT(btlCurveNode_tag, pLink, 8);

struct btlGuiTargetSelectCallTarget_tag
{
    u8 unk8[32];
    btlCurveNode_tag *pCurve;
    virtual ~btlGuiTargetSelectCallTarget_tag();
};
SIZE_ASSERT(btlGuiTargetSelectCallTarget_tag, 48);
OFFSET_ASSERT(btlGuiTargetSelectCallTarget_tag, unk8, 8);
OFFSET_ASSERT(btlGuiTargetSelectCallTarget_tag, pCurve, 40);

struct btlGuiTargetSelectCallTarget_tag_vtbl
{
    void *vf0;
    s64(*vf1)(btlGuiTargetSelectCallTarget_tag *);
};
SIZE_ASSERT(btlGuiTargetSelectCallTarget_tag_vtbl, 16);
OFFSET_ASSERT(btlGuiTargetSelectCallTarget_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiTargetSelectCallTarget_tag_vtbl, vf1, 8);

struct btlGuiTargetSelectCursorState_tag
{
    u8 unk0[36];
    f32 speed;
    u8 unk28[8];
    s32 mode;
    u8 unk34[1596];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk67c[84];
    f32 dirX;
    f32 dirY;
    u8 unk6d8[4];
    f32 range;
    f32 axisX;
    f32 axisY;
    u8 unk6e8[4];
    f32 limit;
};
SIZE_ASSERT(btlGuiTargetSelectCursorState_tag, 1776);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, unk0, 0);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, speed, 36);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, unk28, 40);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, mode, 48);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, unk34, 52);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, posX, 1648);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, posY, 1652);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, posZ, 1656);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, unk67c, 1660);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, dirX, 1744);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, dirY, 1748);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, unk6d8, 1752);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, range, 1756);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, axisX, 1760);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, axisY, 1764);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, unk6e8, 1768);
OFFSET_ASSERT(btlGuiTargetSelectCursorState_tag, limit, 1772);

struct btlGuiTargetSelectWork_tag
{
    u8 unk0[88];
    s64 spPanel;
    u8 unk60[64];
    s64 pCharaGauge;
};
SIZE_ASSERT(btlGuiTargetSelectWork_tag, 168);
OFFSET_ASSERT(btlGuiTargetSelectWork_tag, unk0, 0);
OFFSET_ASSERT(btlGuiTargetSelectWork_tag, spPanel, 88);
OFFSET_ASSERT(btlGuiTargetSelectWork_tag, unk60, 96);
OFFSET_ASSERT(btlGuiTargetSelectWork_tag, pCharaGauge, 160);

struct btlTargetCursorState_tag
{
    u8 unk0[12];
    f32 posX;
    f32 posY;
    u8 isMoving;
    u8 unk15[3];
    s64 moveSpd;
    s64 scale;
    u8 unk28[28];
    s32 maxTime;
    s64 stepCount;
};
SIZE_ASSERT(btlTargetCursorState_tag, 80);
OFFSET_ASSERT(btlTargetCursorState_tag, unk0, 0);
OFFSET_ASSERT(btlTargetCursorState_tag, posX, 12);
OFFSET_ASSERT(btlTargetCursorState_tag, posY, 16);
OFFSET_ASSERT(btlTargetCursorState_tag, isMoving, 20);
OFFSET_ASSERT(btlTargetCursorState_tag, unk15, 21);
OFFSET_ASSERT(btlTargetCursorState_tag, moveSpd, 24);
OFFSET_ASSERT(btlTargetCursorState_tag, scale, 32);
OFFSET_ASSERT(btlTargetCursorState_tag, unk28, 40);
OFFSET_ASSERT(btlTargetCursorState_tag, maxTime, 68);
OFFSET_ASSERT(btlTargetCursorState_tag, stepCount, 72);

struct btlTargetSelectCallTargetRef_tag
{
    u8 unk0[24];
    btlGuiTargetSelectCallTarget_tag *pTarget;
};
SIZE_ASSERT(btlTargetSelectCallTargetRef_tag, 32);
OFFSET_ASSERT(btlTargetSelectCallTargetRef_tag, unk0, 0);
OFFSET_ASSERT(btlTargetSelectCallTargetRef_tag, pTarget, 24);

struct btlVoiceWork_tag
{
    u8 unk0[36];
    f32 volume;
};
SIZE_ASSERT(btlVoiceWork_tag, 40);
OFFSET_ASSERT(btlVoiceWork_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceWork_tag, volume, 36);

extern "C" {
void btlGuiTargetSelectStart(btlGuiTargetSelectWork_tag *a0, btl_Package *a1, gfw_SmartPointer *a2, s32 a3);
void btlVoiceSetVolume(btlVoiceWork_tag *a0, f32 a1);
void criAtomVoice_SetInsertionDsp(btlActionSkillData_tag *a0, s64 a1);
f64 btlGetGuiTextScale(void);
}
