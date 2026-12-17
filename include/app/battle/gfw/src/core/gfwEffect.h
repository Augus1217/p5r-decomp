#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/core/gfwNode.h"
#include "target/core/src/graphics/gfdPrimitive.h"

struct btlEnvParamValue_tag
{
    u8 isDirty;
    u8 unk1[3];
    s32 paramMin;
    s32 paramMax;
    s32 paramBase;
    s32 paramStep;
    s32 paramCur;
    s32 paramNext;
};
SIZE_ASSERT(btlEnvParamValue_tag, 28);
OFFSET_ASSERT(btlEnvParamValue_tag, isDirty, 0);
OFFSET_ASSERT(btlEnvParamValue_tag, unk1, 1);
OFFSET_ASSERT(btlEnvParamValue_tag, paramMin, 4);
OFFSET_ASSERT(btlEnvParamValue_tag, paramMax, 8);
OFFSET_ASSERT(btlEnvParamValue_tag, paramBase, 12);
OFFSET_ASSERT(btlEnvParamValue_tag, paramStep, 16);
OFFSET_ASSERT(btlEnvParamValue_tag, paramCur, 20);
OFFSET_ASSERT(btlEnvParamValue_tag, paramNext, 24);

struct btlEnvParam_tag
{
    u8 unk0[760];
    u8 isEnabled;
    u8 unk2f9[23];
    s32 curValue;
    u8 unk314[2076];
    s64 active;
    s64 timer;
    s32 curVal;
    s32 prevVal;
    s32 startVal;
    s32 count;
    u8 unkb50[4];
    u8 pad_b54[4];
    s64 stepX;
    s64 rangeVal;
    s32 rangeHigh;
    s32 extVal;
    s32 minVal;
    s32 unkb70;
    u8 unkb74[4];
    u8 pad_b7c[4];
    s64 maxVal;
    s64 timeScale;
    s32 offsetVal;
    s32 delay;
    s32 unkb90;
    s32 stateA;
    u8 unkb98[4];
    u8 pad_ba4[4];
    s64 stateB;
    s64 vecX;
    s32 flagB;
    s32 unkbb0;
    s32 flagC;
    s32 unkbb8;
    u8 unkbbc[4];
    u8 pad_bcc[4];
    s64 vecY;
    s64 vecZ;
    s32 unkbd0;
    s32 unkbd4;
    s32 unkbd8;
    s32 unkbdc;
};
SIZE_ASSERT(btlEnvParam_tag, 3056);
OFFSET_ASSERT(btlEnvParam_tag, unk0, 0);
OFFSET_ASSERT(btlEnvParam_tag, isEnabled, 760);
OFFSET_ASSERT(btlEnvParam_tag, unk2f9, 761);
OFFSET_ASSERT(btlEnvParam_tag, curValue, 784);
OFFSET_ASSERT(btlEnvParam_tag, unk314, 788);
OFFSET_ASSERT(btlEnvParam_tag, active, 2864);
OFFSET_ASSERT(btlEnvParam_tag, timer, 2872);
OFFSET_ASSERT(btlEnvParam_tag, curVal, 2880);
OFFSET_ASSERT(btlEnvParam_tag, prevVal, 2884);
OFFSET_ASSERT(btlEnvParam_tag, startVal, 2888);
OFFSET_ASSERT(btlEnvParam_tag, count, 2892);
OFFSET_ASSERT(btlEnvParam_tag, unkb50, 2896);
OFFSET_ASSERT(btlEnvParam_tag, stepX, 2904);
OFFSET_ASSERT(btlEnvParam_tag, rangeVal, 2912);
OFFSET_ASSERT(btlEnvParam_tag, rangeHigh, 2920);
OFFSET_ASSERT(btlEnvParam_tag, extVal, 2924);
OFFSET_ASSERT(btlEnvParam_tag, minVal, 2928);
OFFSET_ASSERT(btlEnvParam_tag, unkb70, 2932);
OFFSET_ASSERT(btlEnvParam_tag, unkb74, 2936);
OFFSET_ASSERT(btlEnvParam_tag, maxVal, 2944);
OFFSET_ASSERT(btlEnvParam_tag, timeScale, 2952);
OFFSET_ASSERT(btlEnvParam_tag, offsetVal, 2960);
OFFSET_ASSERT(btlEnvParam_tag, delay, 2964);
OFFSET_ASSERT(btlEnvParam_tag, unkb90, 2968);
OFFSET_ASSERT(btlEnvParam_tag, stateA, 2972);
OFFSET_ASSERT(btlEnvParam_tag, unkb98, 2976);
OFFSET_ASSERT(btlEnvParam_tag, stateB, 2984);
OFFSET_ASSERT(btlEnvParam_tag, vecX, 2992);
OFFSET_ASSERT(btlEnvParam_tag, flagB, 3000);
OFFSET_ASSERT(btlEnvParam_tag, unkbb0, 3004);
OFFSET_ASSERT(btlEnvParam_tag, flagC, 3008);
OFFSET_ASSERT(btlEnvParam_tag, unkbb8, 3012);
OFFSET_ASSERT(btlEnvParam_tag, unkbbc, 3016);
OFFSET_ASSERT(btlEnvParam_tag, vecY, 3024);
OFFSET_ASSERT(btlEnvParam_tag, vecZ, 3032);
OFFSET_ASSERT(btlEnvParam_tag, unkbd0, 3040);
OFFSET_ASSERT(btlEnvParam_tag, unkbd4, 3044);
OFFSET_ASSERT(btlEnvParam_tag, unkbd8, 3048);
OFFSET_ASSERT(btlEnvParam_tag, unkbdc, 3052);

struct btlResrcHolder_fields
{
    u8 m_unk8[3112];
};
SIZE_ASSERT(btlResrcHolder_fields, 3112);
OFFSET_ASSERT(btlResrcHolder_fields, m_unk8, 0);

struct btlResrcHolder
{
    btlResrcHolder_fields fields;
    virtual ~btlResrcHolder();
};
SIZE_ASSERT(btlResrcHolder, 3120);
OFFSET_ASSERT(btlResrcHolder, fields, 8);

struct btlResrcHolder_vtbl
{
    appResrcUnit_tag *(*dtor)(void);
    void(*dtor_del)(void);
};
SIZE_ASSERT(btlResrcHolder_vtbl, 16);
OFFSET_ASSERT(btlResrcHolder_vtbl, dtor, 0);
OFFSET_ASSERT(btlResrcHolder_vtbl, dtor_del, 8);

struct gfw_Effect_Fade
{
    s32 m_Type;
    f32 m_CurrentTime;
    f32 m_TargetTime;
    u8 m_StartAlpha;
    u8 m_unkd[3];
};
SIZE_ASSERT(gfw_Effect_Fade, 16);
OFFSET_ASSERT(gfw_Effect_Fade, m_Type, 0);
OFFSET_ASSERT(gfw_Effect_Fade, m_CurrentTime, 4);
OFFSET_ASSERT(gfw_Effect_Fade, m_TargetTime, 8);
OFFSET_ASSERT(gfw_Effect_Fade, m_StartAlpha, 12);
OFFSET_ASSERT(gfw_Effect_Fade, m_unkd, 13);

namespace gfw { 
struct Effect_fields
{
    u8 m_unk8[8];
    gfw_Node base;
    gfdRGBA_tag m_Color;
    gfw_Effect_Fade m_Fade;
    u8 m_AsyncRelease;
    u8 m_unk155[27];
};
}
SIZE_ASSERT(gfw_Effect_fields, 360);
OFFSET_ASSERT(gfw_Effect_fields, m_unk8, 0);
OFFSET_ASSERT(gfw_Effect_fields, base, 8);
OFFSET_ASSERT(gfw_Effect_fields, m_Color, 312);
OFFSET_ASSERT(gfw_Effect_fields, m_Fade, 316);
OFFSET_ASSERT(gfw_Effect_fields, m_AsyncRelease, 332);
OFFSET_ASSERT(gfw_Effect_fields, m_unk155, 333);

namespace gfw { 
struct Effect
{
    gfw_Effect_fields fields;
    virtual ~Effect();
    static gfw_Effect *Create(void*pData, unsigned int size, char waitForEnd);
    char IsAnimationEnd() const;
    void SetSize(gfw_Vec3 const&scale);
    char IsVisible() const;
    s64 FadeIn(float a0);
    s64 FadeOut(float a0);
    void SetCulled(char cull);
    void SetRealTime(char b);
    char IsRealTime() const;
    void Reset();
    void Update(float deltaTime);
    static gfw_Effect *StreamRead(gfdStream_tag*pStream);
};
}
SIZE_ASSERT(gfw_Effect, 368);
OFFSET_ASSERT(gfw_Effect, fields, 8);

namespace gfw { 
struct Effect_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
}
SIZE_ASSERT(gfw_Effect_vtbl, 16);
OFFSET_ASSERT(gfw_Effect_vtbl, dtor, 0);
OFFSET_ASSERT(gfw_Effect_vtbl, dtor_del, 8);

extern "C" {
gfw_Effect *gfwEffectCreate(u64 a0, u64 a1);
gfw_Effect *gfwEffectClone(gfw_Effect *a1, char a1_);
bool gfwEffectIsReady(gfw_Effect *a1);
s64 btlResrcUnitCreate(u32 a1, s16 a1_, u8 a3);
void btlBattleStatusSet(btlEnvParam_tag *a0, btlEnvParamValue_tag *a1);
void btlBattleStatusSave(u32 *a0, btlEnvParamValue_tag *a1);
}
