#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "target/core/src/graphics/gfdPrimitive.h"

/// Size 0x1C.
typedef struct btlEnvParamValue_tag
{
    u8 isDirty; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 paramMin; ///< 0x4
    s32 paramMax; ///< 0x8
    s32 paramBase; ///< 0xC
    s32 paramStep; ///< 0x10
    s32 paramCur; ///< 0x14
    s32 paramNext; ///< 0x18
} btlEnvParamValue;
SIZE_ASSERT(btlEnvParamValue, 28);
OFFSET_ASSERT(btlEnvParamValue, isDirty, 0);
OFFSET_ASSERT(btlEnvParamValue, unk1, 1);
OFFSET_ASSERT(btlEnvParamValue, paramMin, 4);
OFFSET_ASSERT(btlEnvParamValue, paramMax, 8);
OFFSET_ASSERT(btlEnvParamValue, paramBase, 12);
OFFSET_ASSERT(btlEnvParamValue, paramStep, 16);
OFFSET_ASSERT(btlEnvParamValue, paramCur, 20);
OFFSET_ASSERT(btlEnvParamValue, paramNext, 24);

/// Size 0xBF0.
typedef struct btlEnvParam_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[752]; ///< 0x8
    u8 isEnabled; ///< 0x2F8
    u8 unk2f9[23]; ///< 0x2F9
    s32 curValue; ///< 0x310
    u8 unk314[2052]; ///< 0x314
    s32 statusSave[6]; ///< 0xB18
    s64 active; ///< 0xB30
    s64 timer; ///< 0xB38
    s32 curVal; ///< 0xB40
    s32 prevVal; ///< 0xB44
    s32 startVal; ///< 0xB48
    s32 count; ///< 0xB4C
    u8 unkb50[4]; ///< 0xB50
    u8 pad_b54[4]; ///< 0xB54
    s64 stepX; ///< 0xB58
    s64 rangeVal; ///< 0xB60
    s32 rangeHigh; ///< 0xB68
    s32 extVal; ///< 0xB6C
    s32 minVal; ///< 0xB70
    s32 unkb70; ///< 0xB74
    u8 unkb74[4]; ///< 0xB78
    u8 pad_b7c[4]; ///< 0xB7C
    s64 maxVal; ///< 0xB80
    s64 timeScale; ///< 0xB88
    s32 offsetVal; ///< 0xB90
    s32 delay; ///< 0xB94
    s32 unkb90; ///< 0xB98
    s32 stateA; ///< 0xB9C
    u8 unkb98[4]; ///< 0xBA0
    u8 pad_ba4[4]; ///< 0xBA4
    s64 stateB; ///< 0xBA8
    s64 vecX; ///< 0xBB0
    s32 flagB; ///< 0xBB8
    s32 unkbb0; ///< 0xBBC
    s32 flagC; ///< 0xBC0
    s32 unkbb8; ///< 0xBC4
    u8 unkbbc[4]; ///< 0xBC8
    u8 pad_bcc[4]; ///< 0xBCC
    s64 vecY; ///< 0xBD0
    s64 vecZ; ///< 0xBD8
    s32 unkbd0; ///< 0xBE0
    s32 unkbd4; ///< 0xBE4
    s32 unkbd8; ///< 0xBE8
    s32 unkbdc; ///< 0xBEC
} btlEnvParam;
SIZE_ASSERT(btlEnvParam, 3056);
OFFSET_ASSERT(btlEnvParam, pVtbl, 0);
OFFSET_ASSERT(btlEnvParam, unk8, 8);
OFFSET_ASSERT(btlEnvParam, isEnabled, 760);
OFFSET_ASSERT(btlEnvParam, unk2f9, 761);
OFFSET_ASSERT(btlEnvParam, curValue, 784);
OFFSET_ASSERT(btlEnvParam, unk314, 788);
OFFSET_ASSERT(btlEnvParam, statusSave, 2840);
OFFSET_ASSERT(btlEnvParam, active, 2864);
OFFSET_ASSERT(btlEnvParam, timer, 2872);
OFFSET_ASSERT(btlEnvParam, curVal, 2880);
OFFSET_ASSERT(btlEnvParam, prevVal, 2884);
OFFSET_ASSERT(btlEnvParam, startVal, 2888);
OFFSET_ASSERT(btlEnvParam, count, 2892);
OFFSET_ASSERT(btlEnvParam, unkb50, 2896);
OFFSET_ASSERT(btlEnvParam, stepX, 2904);
OFFSET_ASSERT(btlEnvParam, rangeVal, 2912);
OFFSET_ASSERT(btlEnvParam, rangeHigh, 2920);
OFFSET_ASSERT(btlEnvParam, extVal, 2924);
OFFSET_ASSERT(btlEnvParam, minVal, 2928);
OFFSET_ASSERT(btlEnvParam, unkb70, 2932);
OFFSET_ASSERT(btlEnvParam, unkb74, 2936);
OFFSET_ASSERT(btlEnvParam, maxVal, 2944);
OFFSET_ASSERT(btlEnvParam, timeScale, 2952);
OFFSET_ASSERT(btlEnvParam, offsetVal, 2960);
OFFSET_ASSERT(btlEnvParam, delay, 2964);
OFFSET_ASSERT(btlEnvParam, unkb90, 2968);
OFFSET_ASSERT(btlEnvParam, stateA, 2972);
OFFSET_ASSERT(btlEnvParam, unkb98, 2976);
OFFSET_ASSERT(btlEnvParam, stateB, 2984);
OFFSET_ASSERT(btlEnvParam, vecX, 2992);
OFFSET_ASSERT(btlEnvParam, flagB, 3000);
OFFSET_ASSERT(btlEnvParam, unkbb0, 3004);
OFFSET_ASSERT(btlEnvParam, flagC, 3008);
OFFSET_ASSERT(btlEnvParam, unkbb8, 3012);
OFFSET_ASSERT(btlEnvParam, unkbbc, 3016);
OFFSET_ASSERT(btlEnvParam, vecY, 3024);
OFFSET_ASSERT(btlEnvParam, vecZ, 3032);
OFFSET_ASSERT(btlEnvParam, unkbd0, 3040);
OFFSET_ASSERT(btlEnvParam, unkbd4, 3044);
OFFSET_ASSERT(btlEnvParam, unkbd8, 3048);
OFFSET_ASSERT(btlEnvParam, unkbdc, 3052);

/// Size 0xC30.
class btlResrcHolder : public gfw::MemObject
{
public:
    appResrcUnit *m_pResrcUnit; ///< 0x8
    u8 m_unk10[3104]; ///< 0x10

    virtual ~btlResrcHolder();
};
SIZE_ASSERT(btlResrcHolder, 3120);
OFFSET_ASSERT(btlResrcHolder, m_pResrcUnit, 8);
OFFSET_ASSERT(btlResrcHolder, m_unk10, 16);

namespace gfw { 
/// Size 0x170.
class Effect : public Node
{
public:
    struct Fade;
    /// Size 0x10.
    struct Fade
    {
        s32 m_Type; ///< 0x0
        f32 m_CurrentTime; ///< 0x4
        f32 m_TargetTime; ///< 0x8
        u8 m_StartAlpha; ///< 0xC
        u8 m_TargetAlpha; ///< 0xD
        u8 m_unke[2]; ///< 0xE
    };
    gfdEPL *m_pEPL; ///< 0x140
    gfdRGBA m_Color; ///< 0x148
    gfw::Effect::Fade m_Fade; ///< 0x14C
    f32 m_FadeDelay; ///< 0x15C
    u8 m_AsyncRelease; ///< 0x160
    u8 m_IsStarted; ///< 0x161
    u8 m_unk162[14]; ///< 0x162

    virtual ~Effect();
    static gfw::Effect *Create(void *pData, u32 size, char waitForEnd);
    char IsAnimationEnd() const;
    f32 SetSize(gfw::Vec3 const&scale);
    char IsVisible() const;
    void FadeIn(f32 time, f32 delay);
    void FadeOut(f32 time, f32 delay);
    void SetCulled(char cull);
    void SetRealTime(char b);
    char IsRealTime() const;
    void Reset();
    void Update(f32 deltaTime);
    static gfw::Effect *StreamRead(gfdStream *pStream);
};
}
SIZE_ASSERT(gfw::Effect, 368);
OFFSET_ASSERT(gfw::Effect, m_pEPL, 320);
OFFSET_ASSERT(gfw::Effect, m_Color, 328);
OFFSET_ASSERT(gfw::Effect, m_Fade, 332);
OFFSET_ASSERT(gfw::Effect, m_FadeDelay, 348);
OFFSET_ASSERT(gfw::Effect, m_AsyncRelease, 352);
OFFSET_ASSERT(gfw::Effect, m_IsStarted, 353);
OFFSET_ASSERT(gfw::Effect, m_unk162, 354);
SIZE_ASSERT(gfw::Effect::Fade, 16);
OFFSET_ASSERT(gfw::Effect::Fade, m_Type, 0);
OFFSET_ASSERT(gfw::Effect::Fade, m_CurrentTime, 4);
OFFSET_ASSERT(gfw::Effect::Fade, m_TargetTime, 8);
OFFSET_ASSERT(gfw::Effect::Fade, m_StartAlpha, 12);
OFFSET_ASSERT(gfw::Effect::Fade, m_TargetAlpha, 13);
OFFSET_ASSERT(gfw::Effect::Fade, m_unke, 14);

/// Size 0x10.
typedef struct gfwEffectNameListEntry_tag
{
    u8 *pName; ///< 0x0
    s64 pNext; ///< 0x8
} gfwEffectNameListEntry;
SIZE_ASSERT(gfwEffectNameListEntry, 16);
OFFSET_ASSERT(gfwEffectNameListEntry, pName, 0);
OFFSET_ASSERT(gfwEffectNameListEntry, pNext, 8);

extern "C" {
gfw::Effect *gfwEffectCreate(const char *pName, bool bLoad);
gfw::Effect *gfwEffectClone(gfw::Effect *a1, bool a2);
bool gfwEffectIsReady(gfw::Effect *a1);
s64 btlResrcUnitCreate(u16 major, u8 minor, u8 sub);
void btlBattleStatusSet(btlEnvParam *a0, btlEnvParamValue *a1);
void btlBattleStatusSave(btlEnvParam *pParam, btlEnvParamValue *pOut);
extern gfwEffectNameListEntry *s_EffectPathListHead;
extern const char *gfwEffectNodeData HIDDEN;
extern gfwEffectNameListEntry *s_EffectNameListHead HIDDEN;
extern const char *btlResrcVtbl HIDDEN;
}
