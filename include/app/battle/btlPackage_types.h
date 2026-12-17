#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/gfw/src/system/gfwFiber.h"
#include "target/core/src/graphics/gfdPrimitive.h"

#ifdef __cplusplus
namespace btl { namespace flag { 
/// Size 0x4.
struct State
{
    s32 Running; ///< 0x0
};
} }
SIZE_ASSERT(btl::flag::State, 4);
OFFSET_ASSERT(btl::flag::State, Running, 0);
#endif

#ifdef __cplusplus
namespace btl { namespace flag { 
/// Size 0x4.
struct Encount
{
    s32 RequestSteup; ///< 0x0
};
} }
SIZE_ASSERT(btl::flag::Encount, 4);
OFFSET_ASSERT(btl::flag::Encount, RequestSteup, 0);
#endif

#ifdef __cplusplus
namespace btl { namespace flag { 
/// Size 0x4.
struct Debug
{
    s32 CameraFree; ///< 0x0
};
} }
SIZE_ASSERT(btl::flag::Debug, 4);
OFFSET_ASSERT(btl::flag::Debug, CameraFree, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Flags
{
    u8 m_unk0[4]; ///< 0x0
    btl::flag::State State; ///< 0x4
    btl::flag::Encount Encount; ///< 0x8
    btl::flag::Debug Debug; ///< 0xC
};
}
SIZE_ASSERT(btl::Flags, 16);
OFFSET_ASSERT(btl::Flags, m_unk0, 0);
OFFSET_ASSERT(btl::Flags, State, 4);
OFFSET_ASSERT(btl::Flags, Encount, 8);
OFFSET_ASSERT(btl::Flags, Debug, 12);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_28_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_28_u, 32);
OFFSET_ASSERT(btl::Package_28_u, b, 0);
OFFSET_ASSERT(btl::Package_28_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_48_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_48_u, 32);
OFFSET_ASSERT(btl::Package_48_u, b, 0);
OFFSET_ASSERT(btl::Package_48_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_68_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_68_u, 32);
OFFSET_ASSERT(btl::Package_68_u, b, 0);
OFFSET_ASSERT(btl::Package_68_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_88_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_88_u, 32);
OFFSET_ASSERT(btl::Package_88_u, b, 0);
OFFSET_ASSERT(btl::Package_88_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_A8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_A8_u, 32);
OFFSET_ASSERT(btl::Package_A8_u, b, 0);
OFFSET_ASSERT(btl::Package_A8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_E8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_E8_u, 32);
OFFSET_ASSERT(btl::Package_E8_u, b, 0);
OFFSET_ASSERT(btl::Package_E8_u, q, 0);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
class List
{
public:
    gfw::ListItem<> *m_pHead; ///< 0x8
    gfw::ListItem<> *m_pTail; ///< 0x10
    s32 m_Count; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    virtual ~List();
};
}
SIZE_ASSERT(gfw::List, 32);
OFFSET_ASSERT(gfw::List, m_pHead, 8);
OFFSET_ASSERT(gfw::List, m_pTail, 16);
OFFSET_ASSERT(gfw::List, m_Count, 24);
OFFSET_ASSERT(gfw::List, m_unk1c, 28);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
template <class T0>
class PointerList : public List
{
public:
};
}
SIZE_ASSERT(gfw::PointerList<>, 32);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x4.
union Package_288_u
{
    u8 b[4]; ///< 0x0
    s16 h[2]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_288_u, 4);
OFFSET_ASSERT(btl::Package_288_u, b, 0);
OFFSET_ASSERT(btl::Package_288_u, h, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x30.
union Package_2A0_u
{
    u8 b[48]; ///< 0x0
    s16 h[24]; ///< 0x0
    s32 w[12]; ///< 0x0
    f32 f[12]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_2A0_u, 48);
OFFSET_ASSERT(btl::Package_2A0_u, b, 0);
OFFSET_ASSERT(btl::Package_2A0_u, h, 0);
OFFSET_ASSERT(btl::Package_2A0_u, w, 0);
OFFSET_ASSERT(btl::Package_2A0_u, f, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x4.
union Package_2D4_u
{
    u8 b[4]; ///< 0x0
    s16 h[2]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_2D4_u, 4);
OFFSET_ASSERT(btl::Package_2D4_u, b, 0);
OFFSET_ASSERT(btl::Package_2D4_u, h, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_2E0_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_2E0_u, 32);
OFFSET_ASSERT(btl::Package_2E0_u, b, 0);
OFFSET_ASSERT(btl::Package_2E0_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_300_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_300_u, 32);
OFFSET_ASSERT(btl::Package_300_u, b, 0);
OFFSET_ASSERT(btl::Package_300_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_320_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_320_u, 32);
OFFSET_ASSERT(btl::Package_320_u, b, 0);
OFFSET_ASSERT(btl::Package_320_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_340_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_340_u, 32);
OFFSET_ASSERT(btl::Package_340_u, b, 0);
OFFSET_ASSERT(btl::Package_340_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_360_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_360_u, 32);
OFFSET_ASSERT(btl::Package_360_u, b, 0);
OFFSET_ASSERT(btl::Package_360_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0xA0.
union Package_380_u
{
    u8 b[160]; ///< 0x0
    s32 w[40]; ///< 0x0
    s64 q[20]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_380_u, 160);
OFFSET_ASSERT(btl::Package_380_u, b, 0);
OFFSET_ASSERT(btl::Package_380_u, w, 0);
OFFSET_ASSERT(btl::Package_380_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x48.
union Package_450_u
{
    u8 b[72]; ///< 0x0
    s32 w[18]; ///< 0x0
    s64 q[9]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_450_u, 72);
OFFSET_ASSERT(btl::Package_450_u, b, 0);
OFFSET_ASSERT(btl::Package_450_u, w, 0);
OFFSET_ASSERT(btl::Package_450_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_498_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_498_u, 32);
OFFSET_ASSERT(btl::Package_498_u, b, 0);
OFFSET_ASSERT(btl::Package_498_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_4B8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_4B8_u, 32);
OFFSET_ASSERT(btl::Package_4B8_u, b, 0);
OFFSET_ASSERT(btl::Package_4B8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_4D8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_4D8_u, 32);
OFFSET_ASSERT(btl::Package_4D8_u, b, 0);
OFFSET_ASSERT(btl::Package_4D8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_4F8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_4F8_u, 32);
OFFSET_ASSERT(btl::Package_4F8_u, b, 0);
OFFSET_ASSERT(btl::Package_4F8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_520_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_520_u, 32);
OFFSET_ASSERT(btl::Package_520_u, b, 0);
OFFSET_ASSERT(btl::Package_520_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_540_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_540_u, 32);
OFFSET_ASSERT(btl::Package_540_u, b, 0);
OFFSET_ASSERT(btl::Package_540_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_570_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_570_u, 32);
OFFSET_ASSERT(btl::Package_570_u, b, 0);
OFFSET_ASSERT(btl::Package_570_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_5A0_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_5A0_u, 32);
OFFSET_ASSERT(btl::Package_5A0_u, b, 0);
OFFSET_ASSERT(btl::Package_5A0_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_5C8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_5C8_u, 32);
OFFSET_ASSERT(btl::Package_5C8_u, b, 0);
OFFSET_ASSERT(btl::Package_5C8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x40.
union Package_5F8_u
{
    u8 b[64]; ///< 0x0
    s32 w[16]; ///< 0x0
    s64 q[8]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_5F8_u, 64);
OFFSET_ASSERT(btl::Package_5F8_u, b, 0);
OFFSET_ASSERT(btl::Package_5F8_u, w, 0);
OFFSET_ASSERT(btl::Package_5F8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_BF0_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_BF0_u, 32);
OFFSET_ASSERT(btl::Package_BF0_u, b, 0);
OFFSET_ASSERT(btl::Package_BF0_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_C10_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_C10_u, 32);
OFFSET_ASSERT(btl::Package_C10_u, b, 0);
OFFSET_ASSERT(btl::Package_C10_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_C30_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_C30_u, 32);
OFFSET_ASSERT(btl::Package_C30_u, b, 0);
OFFSET_ASSERT(btl::Package_C30_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_C50_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_C50_u, 32);
OFFSET_ASSERT(btl::Package_C50_u, b, 0);
OFFSET_ASSERT(btl::Package_C50_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_C70_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_C70_u, 32);
OFFSET_ASSERT(btl::Package_C70_u, b, 0);
OFFSET_ASSERT(btl::Package_C70_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_C98_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_C98_u, 32);
OFFSET_ASSERT(btl::Package_C98_u, b, 0);
OFFSET_ASSERT(btl::Package_C98_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_CB8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_CB8_u, 32);
OFFSET_ASSERT(btl::Package_CB8_u, b, 0);
OFFSET_ASSERT(btl::Package_CB8_u, q, 0);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
template <class T0>
class ObjectList : public List
{
public:
};
}
SIZE_ASSERT(gfw::ObjectList<>, 32);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x4.
struct RGBAByte
{
    gfdRGBA m_RGBA; ///< 0x0
};
}
SIZE_ASSERT(gfw::RGBAByte, 4);
OFFSET_ASSERT(gfw::RGBAByte, m_RGBA, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x110.
class Skill
{
public:
    class Timeline;
    class Cut;
    struct Environment;
    struct Flags;
    struct Timeline_18_t;
    class Timeline_20_t;
    struct Timeline_20_t_18_t;
    struct Timeline_20_t_18_t_40_t;
    struct Timeline_20_t_18_t_48_t;
    struct Timeline_20_t_18_t_48_t_0_t;
    struct Timeline_350_t;
    struct Timeline_358_t;
    struct Timeline_370_t;
    struct Timeline_378_t;
    struct Timeline_40_t;
    /// Size 0x388.
    class Timeline
    {
    public:
        s64 m_spSkillTimeline; ///< 0x8
        s64 m_pListNode; ///< 0x10
        btl::Skill::Timeline_18_t *m_pCutLink; ///< 0x18
        btl::Skill::Timeline_20_t *m_pCut; ///< 0x20
        s64 m_spAction; ///< 0x28
        s64 m_pLink; ///< 0x30
        s64 m_pState; ///< 0x38
        btl::Skill::Timeline_40_t *m_pCmd; ///< 0x40
        s64 m_spTarget; ///< 0x48
        s64 m_pLinkHead; ///< 0x50
        s64 m_pTailLink; ///< 0x58
        s64 m_pFadeTarget; ///< 0x60
        u8 unk68[696]; ///< 0x68
        s32 unk320; ///< 0x320
        s16 m_Count; ///< 0x324
        u8 unk326[2]; ///< 0x326
        s32 m_Mode; ///< 0x328
        s32 m_ElapsedTime; ///< 0x32C
        f32 m_DelayTime; ///< 0x330
        u8 m_Flags; ///< 0x334
        u8 unk335[3]; ///< 0x335
        u8 m_IsEnabled; ///< 0x338
        u8 unk339[3]; ///< 0x339
        s32 m_Bits; ///< 0x33C
        s32 m_Index; ///< 0x340
        u8 unk344[4]; ///< 0x344
        s64 m_spCurve; ///< 0x348
        btl::Skill::Timeline_350_t *m_pSkillNode; ///< 0x350
        btl::Skill::Timeline_358_t *m_pSkillLink; ///< 0x358
        s64 m_pCurve; ///< 0x360
        s64 m_spEffect; ///< 0x368
        btl::Skill::Timeline_370_t *m_pCleanupNode; ///< 0x370
        btl::Skill::Timeline_378_t *m_pCleanupLink; ///< 0x378
        s64 m_pEffect; ///< 0x380

        virtual ~Timeline();
        Timeline(gfw::SmartPointer<btl::Skill::Cut> spCut, gfw::SmartPointer<btl::Action> spAction, gfw::SmartPointer<btl::Action> spTarget, datSkillEfficacy const*pEfficacy, float delayTime, unsigned int flags);
        void Cleanup(btl::Package *pkg);
        char IsReady() const;
        void SetAlpha(float alpha);
        gfw::Effect *FadeIn(float a0);
        gfw::Effect *FadeOut(float a0);
        char IsFade() const;
        gfw::Actor *Alignment(btl::Package *a0);
        void Update(btl::Package *pkg, float deltaTime);
    };
    /// Size 0x40.
    class Cut
    {
    public:
        struct Flags;
        /// Size 0x4.
        struct Flags
        {
            s32 Scaling; ///< 0x0
        };
        btl::Skill::Cut::Flags m_Flags; ///< 0x8
        u8 m_unkc[4]; ///< 0xC
        gfw::ObjectList<>m_ItemList; ///< 0x10
        f32 m_TotalTime; ///< 0x30
        f32 m_IntervalTime; ///< 0x34
        f32 m_AnimationSwitchTime; ///< 0x38
        u8 m_bClone; ///< 0x3C
        u8 m_unk3d[3]; ///< 0x3D

        virtual ~Cut();
        btl::Skill::Cut *Clone(char bResident, char waitForEnd);
        char IsReady() const;
        gfw::Actor *Alignment(btl::Package *pkg, gfw::SmartPointer<btl::Unit> a1, gfw::SmartPointer<btl::Unit> spTarget);
    };
    /// Size 0x3C.
    struct Environment
    {
        struct Field;
        struct Filter;
        struct Light;
        struct HDR;
        struct ColorCorrect;
        struct HeightFog;
        /// Size 0x8.
        struct Field
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 FadeIn; ///< 0x0
            };
            btl::Skill::Environment::Field::Flags m_Flags; ///< 0x0
            f32 m_Brightness; ///< 0x4
        };
        /// Size 0x8.
        struct Filter
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 Enabled; ///< 0x0
            };
            btl::Skill::Environment::Filter::Flags m_Flags; ///< 0x0
            gfw::RGBAByte m_Color; ///< 0x4
        };
        /// Size 0x8.
        struct Light
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 FadeIn; ///< 0x0
            };
            btl::Skill::Environment::Light::Flags m_Flags; ///< 0x0
            f32 m_Saturation; ///< 0x4
        };
        /// Size 0x8.
        struct HDR
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 FadeIn; ///< 0x0
            };
            btl::Skill::Environment::HDR::Flags m_Flags; ///< 0x0
            f32 m_Power; ///< 0x4
        };
        /// Size 0x8.
        struct ColorCorrect
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 FadeIn; ///< 0x0
            };
            btl::Skill::Environment::ColorCorrect::Flags m_Flags; ///< 0x0
            f32 m_Power; ///< 0x4
        };
        /// Size 0x10.
        struct HeightFog
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 Enabled; ///< 0x0
            };
            btl::Skill::Environment::HeightFog::Flags m_Flags; ///< 0x0
            gfw::RGBAByte m_Color; ///< 0x4
            f32 m_Start; ///< 0x8
            f32 m_End; ///< 0xC
        };
        u8 m_unk0[4]; ///< 0x0
        btl::Skill::Environment::Field m_Field; ///< 0x4
        btl::Skill::Environment::Filter m_Filter; ///< 0xC
        btl::Skill::Environment::Light m_Light; ///< 0x14
        btl::Skill::Environment::HDR m_HDR; ///< 0x1C
        btl::Skill::Environment::ColorCorrect m_ColorCorrect; ///< 0x24
        btl::Skill::Environment::HeightFog m_HeightFog; ///< 0x2C
    };
    /// Size 0x4.
    struct Flags
    {
        s32 WaitAllPlay; ///< 0x0
    };
    /// Size 0x10.
    struct Timeline_18_t
    {
        u8 unk0[8]; ///< 0x0
        s64 m_pData; ///< 0x8
    };
    /// Size 0x20.
    class Timeline_20_t
    {
    public:
        s8 m_Flags; ///< 0x8
        u8 unk9[7]; ///< 0x9
        f32 m_EndTime; ///< 0x10
        u8 unk14[4]; ///< 0x14
        btl::Skill::Timeline_20_t_18_t *m_pCutList; ///< 0x18

        virtual ~Timeline_20_t();
    };
    /// Size 0x50.
    struct Timeline_20_t_18_t
    {
        u8 unk0[4]; ///< 0x0
        f32 m_ParamX; ///< 0x4
        f32 m_ParamY; ///< 0x8
        u8 unkc[12]; ///< 0xC
        f32 m_StartTime; ///< 0x18
        u8 unk1c[8]; ///< 0x1C
        s32 m_Type; ///< 0x24
        f32 m_Value; ///< 0x28
        u8 unk2c[20]; ///< 0x2C
        btl::Skill::Timeline_20_t_18_t_40_t *m_pCmdLink; ///< 0x40
        btl::Skill::Timeline_20_t_18_t_48_t *m_pEffect; ///< 0x48
    };
    /// Size 0x10.
    struct Timeline_20_t_18_t_40_t
    {
        u8 unk0[8]; ///< 0x0
        s64 m_pData; ///< 0x8
    };
    /// Size 0x8.
    struct Timeline_20_t_18_t_48_t
    {
        btl::Skill::Timeline_20_t_18_t_48_t_0_t *unk0; ///< 0x0
    };
    /// Size 0x10.
    struct Timeline_20_t_18_t_48_t_0_t
    {
        u8 unk0[8]; ///< 0x0
        s64 unk8; ///< 0x8
    };
    /// Size 0x18.
    struct Timeline_350_t
    {
        u8 unk0[16]; ///< 0x0
        s64 m_pNext; ///< 0x10
    };
    /// Size 0x10.
    struct Timeline_358_t
    {
        u8 unk0[8]; ///< 0x0
        s64 m_pData; ///< 0x8
    };
    /// Size 0x18.
    struct Timeline_370_t
    {
        u8 unk0[16]; ///< 0x0
        s64 m_pNext; ///< 0x10
    };
    /// Size 0x10.
    struct Timeline_378_t
    {
        u8 unk0[8]; ///< 0x0
        s64 m_pData; ///< 0x8
    };
    /// Size 0x30.
    struct Timeline_40_t
    {
        s64 m_pVtable; ///< 0x0
        u8 unk8[32]; ///< 0x8
        s64 m_pNext; ///< 0x28
    };
    btl::Skill::Cut m_Cut[3]; ///< 0x8
    btl::Skill::Environment m_Environment; ///< 0xC8
    btl::Skill::Flags m_Flags; ///< 0x104
    s32 m_CameraCollisionSphereRadius; ///< 0x108
    u8 m_bReady; ///< 0x10C
    u8 m_bResident; ///< 0x10D
    u8 m_unk10e[2]; ///< 0x10E

    virtual ~Skill();
    void StreamRead(gfdStream *pStream);
    char IsReady() const;
};
}
SIZE_ASSERT(btl::Skill, 272);
OFFSET_ASSERT(btl::Skill, m_Cut, 8);
OFFSET_ASSERT(btl::Skill, m_Environment, 200);
OFFSET_ASSERT(btl::Skill, m_Flags, 260);
OFFSET_ASSERT(btl::Skill, m_CameraCollisionSphereRadius, 264);
OFFSET_ASSERT(btl::Skill, m_bReady, 268);
OFFSET_ASSERT(btl::Skill, m_bResident, 269);
OFFSET_ASSERT(btl::Skill, m_unk10e, 270);
SIZE_ASSERT(btl::Skill::Timeline, 904);
OFFSET_ASSERT(btl::Skill::Timeline, m_spSkillTimeline, 8);
OFFSET_ASSERT(btl::Skill::Timeline, m_pListNode, 16);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCutLink, 24);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCut, 32);
OFFSET_ASSERT(btl::Skill::Timeline, m_spAction, 40);
OFFSET_ASSERT(btl::Skill::Timeline, m_pLink, 48);
OFFSET_ASSERT(btl::Skill::Timeline, m_pState, 56);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCmd, 64);
OFFSET_ASSERT(btl::Skill::Timeline, m_spTarget, 72);
OFFSET_ASSERT(btl::Skill::Timeline, m_pLinkHead, 80);
OFFSET_ASSERT(btl::Skill::Timeline, m_pTailLink, 88);
OFFSET_ASSERT(btl::Skill::Timeline, m_pFadeTarget, 96);
OFFSET_ASSERT(btl::Skill::Timeline, unk68, 104);
OFFSET_ASSERT(btl::Skill::Timeline, unk320, 800);
OFFSET_ASSERT(btl::Skill::Timeline, m_Count, 804);
OFFSET_ASSERT(btl::Skill::Timeline, unk326, 806);
OFFSET_ASSERT(btl::Skill::Timeline, m_Mode, 808);
OFFSET_ASSERT(btl::Skill::Timeline, m_ElapsedTime, 812);
OFFSET_ASSERT(btl::Skill::Timeline, m_DelayTime, 816);
OFFSET_ASSERT(btl::Skill::Timeline, m_Flags, 820);
OFFSET_ASSERT(btl::Skill::Timeline, unk335, 821);
OFFSET_ASSERT(btl::Skill::Timeline, m_IsEnabled, 824);
OFFSET_ASSERT(btl::Skill::Timeline, unk339, 825);
OFFSET_ASSERT(btl::Skill::Timeline, m_Bits, 828);
OFFSET_ASSERT(btl::Skill::Timeline, m_Index, 832);
OFFSET_ASSERT(btl::Skill::Timeline, unk344, 836);
OFFSET_ASSERT(btl::Skill::Timeline, m_spCurve, 840);
OFFSET_ASSERT(btl::Skill::Timeline, m_pSkillNode, 848);
OFFSET_ASSERT(btl::Skill::Timeline, m_pSkillLink, 856);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCurve, 864);
OFFSET_ASSERT(btl::Skill::Timeline, m_spEffect, 872);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCleanupNode, 880);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCleanupLink, 888);
OFFSET_ASSERT(btl::Skill::Timeline, m_pEffect, 896);
SIZE_ASSERT(btl::Skill::Cut, 64);
OFFSET_ASSERT(btl::Skill::Cut, m_Flags, 8);
OFFSET_ASSERT(btl::Skill::Cut, m_unkc, 12);
OFFSET_ASSERT(btl::Skill::Cut, m_ItemList, 16);
OFFSET_ASSERT(btl::Skill::Cut, m_TotalTime, 48);
OFFSET_ASSERT(btl::Skill::Cut, m_IntervalTime, 52);
OFFSET_ASSERT(btl::Skill::Cut, m_AnimationSwitchTime, 56);
OFFSET_ASSERT(btl::Skill::Cut, m_bClone, 60);
OFFSET_ASSERT(btl::Skill::Cut, m_unk3d, 61);
SIZE_ASSERT(btl::Skill::Cut::Flags, 4);
OFFSET_ASSERT(btl::Skill::Cut::Flags, Scaling, 0);
SIZE_ASSERT(btl::Skill::Environment, 60);
OFFSET_ASSERT(btl::Skill::Environment, m_unk0, 0);
OFFSET_ASSERT(btl::Skill::Environment, m_Field, 4);
OFFSET_ASSERT(btl::Skill::Environment, m_Filter, 12);
OFFSET_ASSERT(btl::Skill::Environment, m_Light, 20);
OFFSET_ASSERT(btl::Skill::Environment, m_HDR, 28);
OFFSET_ASSERT(btl::Skill::Environment, m_ColorCorrect, 36);
OFFSET_ASSERT(btl::Skill::Environment, m_HeightFog, 44);
SIZE_ASSERT(btl::Skill::Environment::Field, 8);
OFFSET_ASSERT(btl::Skill::Environment::Field, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::Field, m_Brightness, 4);
SIZE_ASSERT(btl::Skill::Environment::Field::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::Field::Flags, FadeIn, 0);
SIZE_ASSERT(btl::Skill::Environment::Filter, 8);
OFFSET_ASSERT(btl::Skill::Environment::Filter, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::Filter, m_Color, 4);
SIZE_ASSERT(btl::Skill::Environment::Filter::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::Filter::Flags, Enabled, 0);
SIZE_ASSERT(btl::Skill::Environment::Light, 8);
OFFSET_ASSERT(btl::Skill::Environment::Light, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::Light, m_Saturation, 4);
SIZE_ASSERT(btl::Skill::Environment::Light::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::Light::Flags, FadeIn, 0);
SIZE_ASSERT(btl::Skill::Environment::HDR, 8);
OFFSET_ASSERT(btl::Skill::Environment::HDR, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::HDR, m_Power, 4);
SIZE_ASSERT(btl::Skill::Environment::HDR::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::HDR::Flags, FadeIn, 0);
SIZE_ASSERT(btl::Skill::Environment::ColorCorrect, 8);
OFFSET_ASSERT(btl::Skill::Environment::ColorCorrect, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::ColorCorrect, m_Power, 4);
SIZE_ASSERT(btl::Skill::Environment::ColorCorrect::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::ColorCorrect::Flags, FadeIn, 0);
SIZE_ASSERT(btl::Skill::Environment::HeightFog, 16);
OFFSET_ASSERT(btl::Skill::Environment::HeightFog, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::HeightFog, m_Color, 4);
OFFSET_ASSERT(btl::Skill::Environment::HeightFog, m_Start, 8);
OFFSET_ASSERT(btl::Skill::Environment::HeightFog, m_End, 12);
SIZE_ASSERT(btl::Skill::Environment::HeightFog::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::HeightFog::Flags, Enabled, 0);
SIZE_ASSERT(btl::Skill::Flags, 4);
OFFSET_ASSERT(btl::Skill::Flags, WaitAllPlay, 0);
SIZE_ASSERT(btl::Skill::Timeline_18_t, 16);
OFFSET_ASSERT(btl::Skill::Timeline_18_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_18_t, m_pData, 8);
SIZE_ASSERT(btl::Skill::Timeline_20_t, 32);
OFFSET_ASSERT(btl::Skill::Timeline_20_t, m_Flags, 8);
OFFSET_ASSERT(btl::Skill::Timeline_20_t, unk9, 9);
OFFSET_ASSERT(btl::Skill::Timeline_20_t, m_EndTime, 16);
OFFSET_ASSERT(btl::Skill::Timeline_20_t, unk14, 20);
OFFSET_ASSERT(btl::Skill::Timeline_20_t, m_pCutList, 24);
SIZE_ASSERT(btl::Skill::Timeline_20_t_18_t, 80);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_ParamX, 4);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_ParamY, 8);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, unkc, 12);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_StartTime, 24);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, unk1c, 28);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_Type, 36);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_Value, 40);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, unk2c, 44);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_pCmdLink, 64);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_pEffect, 72);
SIZE_ASSERT(btl::Skill::Timeline_20_t_18_t_40_t, 16);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t_40_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t_40_t, m_pData, 8);
SIZE_ASSERT(btl::Skill::Timeline_20_t_18_t_48_t, 8);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t_48_t, unk0, 0);
SIZE_ASSERT(btl::Skill::Timeline_20_t_18_t_48_t_0_t, 16);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t_48_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t_48_t_0_t, unk8, 8);
SIZE_ASSERT(btl::Skill::Timeline_350_t, 24);
OFFSET_ASSERT(btl::Skill::Timeline_350_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_350_t, m_pNext, 16);
SIZE_ASSERT(btl::Skill::Timeline_358_t, 16);
OFFSET_ASSERT(btl::Skill::Timeline_358_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_358_t, m_pData, 8);
SIZE_ASSERT(btl::Skill::Timeline_370_t, 24);
OFFSET_ASSERT(btl::Skill::Timeline_370_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_370_t, m_pNext, 16);
SIZE_ASSERT(btl::Skill::Timeline_378_t, 16);
OFFSET_ASSERT(btl::Skill::Timeline_378_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_378_t, m_pData, 8);
SIZE_ASSERT(btl::Skill::Timeline_40_t, 48);
OFFSET_ASSERT(btl::Skill::Timeline_40_t, m_pVtable, 0);
OFFSET_ASSERT(btl::Skill::Timeline_40_t, unk8, 8);
OFFSET_ASSERT(btl::Skill::Timeline_40_t, m_pNext, 40);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0xD18.
class Package
{
public:
    u8 m_spScene[32]; ///< 0x8
    btl::Package_28_u m_spCamera; ///< 0x28
    btl::Package_48_u m_spPhase; ///< 0x48
    btl::Package_68_u m_spOrder; ///< 0x68
    btl::Package_88_u m_spFormation; ///< 0x88
    btl::Package_A8_u m_spRoute; ///< 0xA8
    u8 m_spCameraCtrl[32]; ///< 0xC8
    btl::Package_E8_u m_spFrequency; ///< 0xE8
    gfw::PointerList<>m_PlayerList; ///< 0x108
    gfw::PointerList<>m_EnemyList; ///< 0x128
    gfw::PointerList<>m_ActionList; ///< 0x148
    s64 m_spAction; ///< 0x168
    btl::Package_170_t *m_pSlotList; ///< 0x170
    u64 *m_ppTailNext; ///< 0x178
    s32 m_LinkNum; ///< 0x180
    u8 m_unk184[4]; ///< 0x184
    btl::Package_188_t *m_pQueue; ///< 0x188
    void *m_pHeadNode; ///< 0x190
    btlPackageFlags *m_pTailNode; ///< 0x198
    s32 m_RefCount; ///< 0x1A0
    u8 m_unk1a4[4]; ///< 0x1A4
    s64 m_spQueue; ///< 0x1A8
    void *m_pCurNode; ///< 0x1B0
    s64 m_Id; ///< 0x1B8
    s32 m_isEnabled; ///< 0x1C0
    u8 m_unk1c4[4]; ///< 0x1C4
    gfw::PointerList<>m_EffectList; ///< 0x1C8
    gfw::PointerList<>m_SkillTimelineList; ///< 0x1E8
    s64 m_spObject; ///< 0x208
    void *m_pObjectList; ///< 0x210
    s64 m_Key; ///< 0x218
    s32 m_Index; ///< 0x220
    u8 m_unk224[4]; ///< 0x224
    s64 m_spEvent; ///< 0x228
    u64 *m_pEventHead; ///< 0x230
    s64 m_EventId; ///< 0x238
    s32 m_isPending; ///< 0x240
    u8 m_unk244[4]; ///< 0x244
    s64 m_spSkill; ///< 0x248
    btl::Package_250_t *m_pLinkHolder; ///< 0x250
    s64 m_Token; ///< 0x258
    s32 m_isActive; ///< 0x260
    u8 m_unk264[4]; ///< 0x264
    btl::Flags m_Flags; ///< 0x268
    s32 m_EncountNo; ///< 0x278
    s32 m_EncountType; ///< 0x27C
    s16 m_StageMajor; ///< 0x280
    s16 m_StageMinor; ///< 0x282
    s16 m_EnvironmentMajor; ///< 0x284
    s16 m_EnvironmentMinor; ///< 0x286
    btl::Package_288_u m_Side; ///< 0x288
    s32 m_Preemptive; ///< 0x28C
    s64 m_SymbolResID; ///< 0x290
    f32 m_DeltaTime; ///< 0x298
    f32 m_ElapsedTime; ///< 0x29C
    btl::Package_2A0_u m_Action; ///< 0x2A0
    f32 m_ElapsedRealTime; ///< 0x2D0
    btl::Package_2D4_u m_EnemyReplace; ///< 0x2D4
    s32 m_ElapsedRound; ///< 0x2D8
    s8 m_isShown; ///< 0x2DC
    u8 m_unk2dd[3]; ///< 0x2DD
    btl::Package_2E0_u m_spResidentData; ///< 0x2E0
    btl::Package_300_u m_spScreenFade; ///< 0x300
    btl::Package_320_u m_spGui; ///< 0x320
    btl::Package_340_u m_spInfoSupport; ///< 0x340
    btl::Package_360_u m_spScriptCommand; ///< 0x360
    btl::Package_380_u m_Compensation; ///< 0x380
    s32 m_ReinforcementCount; ///< 0x420
    s16 m_BlastOffCount; ///< 0x424
    u8 m_unk426[2]; ///< 0x426
    u8 m_spJyokyoHelpGUI[32]; ///< 0x428
    void *m_AlertEffectID; ///< 0x448
    btl::Package_450_u m_AlertSlide; ///< 0x450
    btl::Package_498_u m_spButtonPushEffect; ///< 0x498
    btl::Package_4B8_u m_spSlowEffect; ///< 0x4B8
    btl::Package_4D8_u m_spRushEffect; ///< 0x4D8
    btl::Package_4F8_u m_spFormationEffect; ///< 0x4F8
    s32 m_CurrentFormationEffect; ///< 0x518
    u8 m_unk51c[4]; ///< 0x51C
    btl::Package_520_u m_sp1MoreBoard; ///< 0x520
    btl::Package_540_u m_sp1MoreWord; ///< 0x540
    s32 m_1MoreStep; ///< 0x560
    f32 m_1MoreRate; ///< 0x564
    u8 m_b1MoreReady; ///< 0x568
    s8 m_MoreState; ///< 0x569
    u8 m_unk56a[6]; ///< 0x56A
    btl::Package_570_u m_spSwitchCommand; ///< 0x570
    s32 m_SwitchCommandStep; ///< 0x590
    f32 m_SwitchCommandRate; ///< 0x594
    u8 m_bSwitchCommandReady; ///< 0x598
    u8 m_unk599[1]; ///< 0x599
    s16 m_SwitchCommandPcID; ///< 0x59A
    u8 m_unk59c[4]; ///< 0x59C
    btl::Package_5A0_u m_spSwitchGeneralAttack; ///< 0x5A0
    s32 m_SwitchGeneralAttackStep; ///< 0x5C0
    s8 m_bSwitchGeneralAttackReady; ///< 0x5C4
    u8 m_unk5c5[3]; ///< 0x5C5
    btl::Package_5C8_u m_spSwitchPursuit; ///< 0x5C8
    s32 m_SwitchPursuitStep; ///< 0x5E8
    f32 m_SwitchPursuitRate; ///< 0x5EC
    u8 m_bSwitchPursuitReady; ///< 0x5F0
    u8 m_unk5f1[3]; ///< 0x5F1
    s32 m_ShakeCameraType; ///< 0x5F4
    btl::Package_5F8_u m_PursuitEffect; ///< 0x5F8
    s32 m_CurrentUID; ///< 0x638
    s32 m_AIWork[32]; ///< 0x63C
    u8 m_unk6bc[4]; ///< 0x6BC
    void *m_pMesh; ///< 0x6C0
    gfdNode *m_pNode; ///< 0x6C8
    u8 m_unk6d0[12]; ///< 0x6D0
    s8 m_bInitialized; ///< 0x6DC
    u8 m_unk6dd[3]; ///< 0x6DD
    s32 m_State; ///< 0x6E0
    f32 m_Duration; ///< 0x6E4
    f32 m_Elapsed; ///< 0x6E8
    u8 m_unk6ec[4]; ///< 0x6EC
    s64 m_spActionActor; ///< 0x6F0
    btlEventLink *m_pEventLink; ///< 0x6F8
    btlSlotRef *m_pSlotRef; ///< 0x700
    btl::Package_fields_700_t *m_pSlotView; ///< 0x708
    u8 m_unk708[4]; ///< 0x710
    f32 m_PursuitTimer; ///< 0x714
    s8 m_bActive; ///< 0x718
    u8 m_unk719[7]; ///< 0x719
    s64 m_spActionTarget; ///< 0x720
    btlEventLink *m_pTargetLink; ///< 0x728
    btlSlotRef *m_pTargetSlotRef; ///< 0x730
    btl::Package_fields_730_t *m_pDetailView; ///< 0x738
    s32 m_LockCount; ///< 0x740
    s8 m_bLocked; ///< 0x744
    u8 m_unk745[3]; ///< 0x745
    s64 m_spActionSource; ///< 0x748
    btlEventLink *m_pSourceLink; ///< 0x750
    btlSlotRef *m_pSourceSlotRef; ///< 0x758
    btl::Package_fields_758_t *m_pInfoView; ///< 0x760
    s32 m_Phase; ///< 0x768
    s8 m_bEndReady; ///< 0x76C
    u8 m_unk76d[3]; ///< 0x76D
    s32 m_ShakeId; ///< 0x770
    s32 m_ShakeState; ///< 0x774
    f32 m_ShakeTimer; ///< 0x778
    f32 m_ShakeDuration; ///< 0x77C
    f32 m_ShakeScale; ///< 0x780
    f32 m_ShakeScaleCur; ///< 0x784
    f32 m_ShakeScaleFrom; ///< 0x788
    f32 m_ShakeScaleTo; ///< 0x78C
    f32 m_ShakeScaleStep; ///< 0x790
    u8 m_unk794[4]; ///< 0x794
    s32 m_IsShaking; ///< 0x798
    f32 m_ShakeElapsed; ///< 0x79C
    f32 m_ShakeTime; ///< 0x7A0
    f32 m_ShakePhase; ///< 0x7A4
    f32 m_ShakeSpeed; ///< 0x7A8
    f32 m_ShakeSpeedFrom; ///< 0x7AC
    f32 m_ShakeSpeedTo; ///< 0x7B0
    f32 m_ShakeSpeedStep; ///< 0x7B4
    u8 m_unk7b8[4]; ///< 0x7B8
    s32 m_IsEnabled; ///< 0x7BC
    u8 m_unk7c0[8]; ///< 0x7C0
    s32 m_Affinity; ///< 0x7C8
    u8 m_unk7cc[8]; ///< 0x7CC
    s32 m_UIDExistsBit; ///< 0x7D4
    u8 m_unk7d8[232]; ///< 0x7D8
    s8 field_8c0; ///< 0x8C0
    u8 m_unk8c1[7]; ///< 0x8C1
    void *m_pScript; ///< 0x8C8
    s64 m_spSceneAction; ///< 0x8D0
    btlEventLink *m_pSceneLink; ///< 0x8D8
    btlSlotRef *m_pSceneSlot; ///< 0x8E0
    btlPackageSceneRecord *m_pSceneRecord; ///< 0x8E8
    s64 m_spEnemyAction; ///< 0x8F0
    btlEventLink *m_pEnemyLink; ///< 0x8F8
    void *m_pEnemySp; ///< 0x900
    btlPackageSceneItem *m_pEnemyItem; ///< 0x908
    s64 m_spTargetAction; ///< 0x910
    btlEventLink *m_pTargetEvent; ///< 0x918
    void *m_pTargetSp; ///< 0x920
    btlPackageSceneEntry *m_pTargetEntry; ///< 0x928
    s64 m_spPkgAction; ///< 0x930
    btlEventLink *m_pPkgLink; ///< 0x938
    void *m_pPkgSp; ///< 0x940
    void *m_pPkgSlot; ///< 0x948
    s64 m_spAux; ///< 0x950
    btlEventLink *m_pAuxLink; ///< 0x958
    btlSlotRef *m_pAuxSlot; ///< 0x960
    btlPackageSceneNode *m_pAuxNode; ///< 0x968
    s64 m_spBase; ///< 0x970
    btlEventLink *m_pBaseLink; ///< 0x978
    btl::Package_980_t *m_pPending; ///< 0x980
    btl::Package_988_t *m_pTarget; ///< 0x988
    u8 m_unk988[16]; ///< 0x990
    btl::Package_9A0_t *m_pRef; ///< 0x9A0
    btl::Package_9A8_t *m_pTasks; ///< 0x9A8
    f32 m_Scale; ///< 0x9B0
    s32 m_ActionId; ///< 0x9B4
    s64 m_spCameraLink; ///< 0x9B8
    btlEventLink *m_pCameraLink; ///< 0x9C0
    void *m_pCameraSlot; ///< 0x9C8
    btl::Package_fields_9C8_t *m_pOverlay; ///< 0x9D0
    s64 m_pGuiTalkVtbl; ///< 0x9D8
    btlEventLink *m_pTalkLink; ///< 0x9E0
    void *m_pTalkSlot; ///< 0x9E8
    btl::Package_fields_9E8_t *m_pTransition; ///< 0x9F0
    s64 m_pSpVtbl; ///< 0x9F8
    btlEventLink *m_pSpLink; ///< 0xA00
    void *m_pSpSlot; ///< 0xA08
    void *m_pTaskObj; ///< 0xA10
    s32 m_Exposure; ///< 0xA18
    u8 m_unka1c[4]; ///< 0xA1C
    btl::Package_A20_t *m_pPanel; ///< 0xA20
    s64 m_Handle; ///< 0xA28
    btlTalkStateRef *m_pTalkState; ///< 0xA30
    void *m_pMissionList; ///< 0xA38
    s16 field_a40; ///< 0xA40
    u8 m_unka42[10]; ///< 0xA42
    s16 m_Count; ///< 0xA4C
    s8 m_ByteFlag; ///< 0xA4E
    u8 m_unka4f[73]; ///< 0xA4F
    s32 m_ActionValue; ///< 0xA98
    u8 m_unka9c[4]; ///< 0xA9C
    void *m_pDungeonMatch; ///< 0xAA0
    s32 m_SlotLangId; ///< 0xAA8
    u8 m_unkaac[2]; ///< 0xAAC
    s16 m_DatOpA; ///< 0xAAE
    s16 m_DatOpB; ///< 0xAB0
    s16 m_DatOpC; ///< 0xAB2
    s16 m_DatOpD; ///< 0xAB4
    s16 m_DatOpE; ///< 0xAB6
    s16 m_DatOpF; ///< 0xAB8
    s16 m_DatOpG; ///< 0xABA
    s16 m_DatOpH; ///< 0xABC
    s16 m_DatOpI; ///< 0xABE
    s16 m_DatOpJ; ///< 0xAC0
    s16 m_PersonaStockId; ///< 0xAC2
    s32 m_ActiveIndex; ///< 0xAC4
    s64 m_BgmTime; ///< 0xAC8
    s8 m_bVisible; ///< 0xAD0
    u8 m_unkad1[7]; ///< 0xAD1
    void *m_pResrcUnitA; ///< 0xAD8
    void *m_pResrcUnitB; ///< 0xAE0
    void *m_pResrcUnitC; ///< 0xAE8
    void *m_pResrcUnitD; ///< 0xAF0
    void *m_pResrcUnitE; ///< 0xAF8
    void *m_pResrcUnitF; ///< 0xB00
    void *m_pResrcUnitG; ///< 0xB08
    void *m_pResrcUnitH; ///< 0xB10
    void *m_pResrcUnitI; ///< 0xB18
    u64 *m_pResrcUnitJ; ///< 0xB20
    s32 m_Stage; ///< 0xB28
    u8 m_unkb2c[4]; ///< 0xB2C
    gfdTexture **m_ppTexture; ///< 0xB30
    s16 m_PosX; ///< 0xB38
    s16 m_PosY; ///< 0xB3A
    f32 m_Zoom; ///< 0xB3C
    s32 m_Kind; ///< 0xB40
    s8 m_isReady; ///< 0xB44
    u8 m_unkb45[3]; ///< 0xB45
    f32 m_Timer; ///< 0xB48
    u8 m_unkb4c[4]; ///< 0xB4C
    s64 m_EffectLink; ///< 0xB50
    btl::Package_B58_t *m_pEffect; ///< 0xB58
    btl::Package_B60_t *m_pEffectOwner; ///< 0xB60
    btl::Package_B68_t *m_pSmartEffect; ///< 0xB68
    s32 m_Seq; ///< 0xB70
    f32 m_Fade; ///< 0xB74
    s32 m_Param; ///< 0xB78
    s32 m_Mode; ///< 0xB7C
    s32 m_BookRate; ///< 0xB80
    u8 m_unkb84[4]; ///< 0xB84
    s64 m_pVtable; ///< 0xB88
    s64 m_Serial; ///< 0xB90
    s64 m_ActiveCheckSlot; ///< 0xB98
    btlPackageActiveCheckObject *m_pActiveCheck; ///< 0xBA0
    s64 m_ActiveCheckHandle; ///< 0xBA8
    s64 m_ActiveCheckArg; ///< 0xBB0
    s64 m_ActiveCheckExtra; ///< 0xBB8
    btlPackageReadyCheck *m_pReadyCheck; ///< 0xBC0
    s64 m_ReadyCheckHandle; ///< 0xBC8
    s64 m_ReadyCheckArg; ///< 0xBD0
    s64 m_ReadyCheckExtra; ///< 0xBD8
    btlPackageDoneCheck *m_pDoneCheck; ///< 0xBE0
    btl::event::Script *m_pEventScript; ///< 0xBE8
    btl::Package_BF0_u m_sp1MoreAction; ///< 0xBF0
    btl::Package_C10_u m_spIntimidationEmployAction; ///< 0xC10
    btl::Package_C30_u m_spIntimidationTargetAction; ///< 0xC30
    btl::Package_C50_u m_spBoss; ///< 0xC50
    btl::Package_C70_u m_spCutscenePlayer; ///< 0xC70
    s64 m_Pending; ///< 0xC90
    btl::Package_C98_u m_spFullscreenTexture; ///< 0xC98
    btl::Package_CB8_u m_spTalkLoader; ///< 0xCB8
    s64 m_WaitHandle; ///< 0xCD8
    void *m_PartyPanel; ///< 0xCE0
    s8 m_IsActive; ///< 0xCE8
    u8 m_unkce9[3]; ///< 0xCE9
    s32 m_SubState; ///< 0xCEC
    s32 m_WaitState; ///< 0xCF0
    s32 m_Step; ///< 0xCF4
    s64 m_EffectRef; ///< 0xCF8
    btl::Package_D00_t *m_pLinkHead; ///< 0xD00
    btl::Package_D08_t *m_pLinkItem; ///< 0xD08
    void *m_pEffectNode; ///< 0xD10

    virtual ~Package();
    Package();
    s64 InvalidReinforcementCount();
    void RemoveEffect(gfw::SmartPointer<gfw::Effect> a0);
    s64 EndAIEffect(bool a0);
    static btl::Package *Create(datEncount *pEnc, gfw::SmartPointer<btl::Formation> spFormation);
    s64 SetEncountData(datEncount const*a0);
    void AttachCamera();
    void ShakeCameraStart(camShakeType a0, float a1, float a2, float a3);
    void ShakeCameraStop(float time);
    s64 SetupChantSkill(int a0, float a1, float a2, float a3, float a4);
    bool ExistsPlayerBlankPosition() const;
    f32 GetPlayerBlankPosition() const;
    void UpdateOneMore(int a0);
    bool Update(float a0);
    gfw::PointerList<> *RemovePlayer(gfw::SmartPointer<btl::Action> a0);
    void RemoveEnemy(gfw::SmartPointer<btl::Action> a0);
    s64 UpdateEffect();
    s64 Render();
    void AddEffect(gfw::SmartPointer<gfw::Effect> spEffect);
    s64 TryStartDungeonMatch();
    bool IsDelayElapsed();
    s64 EndDungeonMatch();
    btlPackageByteFlag *GetDungeonMatchFlag();
    btlPackageDungeonMatch *GetDungeonMatch();
    s64 GetDungeonMatchData();
    u64 *SetGui(gfw::SmartPointer_btl::Gui_ *gui);
    void AddPlayer(gfw::SmartPointer<btl::Action> spPlayer);
    s64 MoveActionToFront(int a0);
    s64 MoveActionToBack(int a0);
    s64 AddEnemy(gfw::SmartPointer_btl::Action_ *a0);
    void GetHeroAction(gfw::SmartPointer_btl::Action_ *result);
    s64 ContainsUnit(btlEffectSmartPointerRef *a0);
    void AddSkillTimeline(gfw::SmartPointer<btl::Skill::Timeline> spTimeline);
    void RemoveSkillTimeline(gfw::SmartPointer<btl::Skill::Timeline> a0);
    s64 SortOrder();
    s64 UpdateStandbyOrder();
    bool HasSeriesMember();
    s64 AddSeriesMember(int a0);
    void ResetTarget();
    void SetReinforcementCount(int count);
    s64 GetNextSerialId();
    u16 GetLevelAverage(unsigned short genus, unsigned int bad);
    u16 GetParamAverage(unsigned short genus, unsigned short param, unsigned int bad);
    s64 CreateTalk();
    s64 DestroyTalk();
    s64 SetMissionListVisible(bool a0);
    s64 EndMissionListPanel();
    s64 AddMissionListEntry();
    s64 RemoveMissionListEntry();
    bool IsMissionListIdle();
    s64 IsMissionListVisible();
    s64 ChangeBgm(int a0);
    s64 RestoreBgm(int a0);
    s64 ReleasePartyResources();
    s64 IsPartyResourcesReleased();
    s64 SetPartyIDs();
    s64 CreateMorganaCarTexture(long double a0);
    s64 SetMorganaCarTextureName();
    bool CanHoldUp();
    s64 TryDisasterEncount(int a0);
    s64 TryReplaceEnemy(int a0);
    gfw::Camera *ApplyCameraEnvironment(long double a0);
    s64 SetupPlayers();
    gfw::Actor *ShowEnemyActor();
    void HideEnemyActor(int a0);
    s64 IsOrderActionReady();
    s64 GetSwitchFlag();
    bool IsAIEffectReady();
    s64 StartAIEffect();
    s64 IsAIEffectAnimationEnd();
    s64 StartAISecondEffect();
    s64 ResetFade();
    s64 AdvanceFade();
    s64 StartFadeIn();
    s64 StartTimedFade(float a0);
    s64 SetCameraControlEnabled(bool a0);
    long double GetBattleSpeedScale();
    s64 RequestFinish();
};
}
SIZE_ASSERT(btl::Package, 3352);
OFFSET_ASSERT(btl::Package, m_spScene, 8);
OFFSET_ASSERT(btl::Package, m_spCamera, 40);
OFFSET_ASSERT(btl::Package, m_spPhase, 72);
OFFSET_ASSERT(btl::Package, m_spOrder, 104);
OFFSET_ASSERT(btl::Package, m_spFormation, 136);
OFFSET_ASSERT(btl::Package, m_spRoute, 168);
OFFSET_ASSERT(btl::Package, m_spCameraCtrl, 200);
OFFSET_ASSERT(btl::Package, m_spFrequency, 232);
OFFSET_ASSERT(btl::Package, m_PlayerList, 264);
OFFSET_ASSERT(btl::Package, m_EnemyList, 296);
OFFSET_ASSERT(btl::Package, m_ActionList, 328);
OFFSET_ASSERT(btl::Package, m_spAction, 360);
OFFSET_ASSERT(btl::Package, m_pSlotList, 368);
OFFSET_ASSERT(btl::Package, m_ppTailNext, 376);
OFFSET_ASSERT(btl::Package, m_LinkNum, 384);
OFFSET_ASSERT(btl::Package, m_unk184, 388);
OFFSET_ASSERT(btl::Package, m_pQueue, 392);
OFFSET_ASSERT(btl::Package, m_pHeadNode, 400);
OFFSET_ASSERT(btl::Package, m_pTailNode, 408);
OFFSET_ASSERT(btl::Package, m_RefCount, 416);
OFFSET_ASSERT(btl::Package, m_unk1a4, 420);
OFFSET_ASSERT(btl::Package, m_spQueue, 424);
OFFSET_ASSERT(btl::Package, m_pCurNode, 432);
OFFSET_ASSERT(btl::Package, m_Id, 440);
OFFSET_ASSERT(btl::Package, m_isEnabled, 448);
OFFSET_ASSERT(btl::Package, m_unk1c4, 452);
OFFSET_ASSERT(btl::Package, m_EffectList, 456);
OFFSET_ASSERT(btl::Package, m_SkillTimelineList, 488);
OFFSET_ASSERT(btl::Package, m_spObject, 520);
OFFSET_ASSERT(btl::Package, m_pObjectList, 528);
OFFSET_ASSERT(btl::Package, m_Key, 536);
OFFSET_ASSERT(btl::Package, m_Index, 544);
OFFSET_ASSERT(btl::Package, m_unk224, 548);
OFFSET_ASSERT(btl::Package, m_spEvent, 552);
OFFSET_ASSERT(btl::Package, m_pEventHead, 560);
OFFSET_ASSERT(btl::Package, m_EventId, 568);
OFFSET_ASSERT(btl::Package, m_isPending, 576);
OFFSET_ASSERT(btl::Package, m_unk244, 580);
OFFSET_ASSERT(btl::Package, m_spSkill, 584);
OFFSET_ASSERT(btl::Package, m_pLinkHolder, 592);
OFFSET_ASSERT(btl::Package, m_Token, 600);
OFFSET_ASSERT(btl::Package, m_isActive, 608);
OFFSET_ASSERT(btl::Package, m_unk264, 612);
OFFSET_ASSERT(btl::Package, m_Flags, 616);
OFFSET_ASSERT(btl::Package, m_EncountNo, 632);
OFFSET_ASSERT(btl::Package, m_EncountType, 636);
OFFSET_ASSERT(btl::Package, m_StageMajor, 640);
OFFSET_ASSERT(btl::Package, m_StageMinor, 642);
OFFSET_ASSERT(btl::Package, m_EnvironmentMajor, 644);
OFFSET_ASSERT(btl::Package, m_EnvironmentMinor, 646);
OFFSET_ASSERT(btl::Package, m_Side, 648);
OFFSET_ASSERT(btl::Package, m_Preemptive, 652);
OFFSET_ASSERT(btl::Package, m_SymbolResID, 656);
OFFSET_ASSERT(btl::Package, m_DeltaTime, 664);
OFFSET_ASSERT(btl::Package, m_ElapsedTime, 668);
OFFSET_ASSERT(btl::Package, m_Action, 672);
OFFSET_ASSERT(btl::Package, m_ElapsedRealTime, 720);
OFFSET_ASSERT(btl::Package, m_EnemyReplace, 724);
OFFSET_ASSERT(btl::Package, m_ElapsedRound, 728);
OFFSET_ASSERT(btl::Package, m_isShown, 732);
OFFSET_ASSERT(btl::Package, m_unk2dd, 733);
OFFSET_ASSERT(btl::Package, m_spResidentData, 736);
OFFSET_ASSERT(btl::Package, m_spScreenFade, 768);
OFFSET_ASSERT(btl::Package, m_spGui, 800);
OFFSET_ASSERT(btl::Package, m_spInfoSupport, 832);
OFFSET_ASSERT(btl::Package, m_spScriptCommand, 864);
OFFSET_ASSERT(btl::Package, m_Compensation, 896);
OFFSET_ASSERT(btl::Package, m_ReinforcementCount, 1056);
OFFSET_ASSERT(btl::Package, m_BlastOffCount, 1060);
OFFSET_ASSERT(btl::Package, m_unk426, 1062);
OFFSET_ASSERT(btl::Package, m_spJyokyoHelpGUI, 1064);
OFFSET_ASSERT(btl::Package, m_AlertEffectID, 1096);
OFFSET_ASSERT(btl::Package, m_AlertSlide, 1104);
OFFSET_ASSERT(btl::Package, m_spButtonPushEffect, 1176);
OFFSET_ASSERT(btl::Package, m_spSlowEffect, 1208);
OFFSET_ASSERT(btl::Package, m_spRushEffect, 1240);
OFFSET_ASSERT(btl::Package, m_spFormationEffect, 1272);
OFFSET_ASSERT(btl::Package, m_CurrentFormationEffect, 1304);
OFFSET_ASSERT(btl::Package, m_unk51c, 1308);
OFFSET_ASSERT(btl::Package, m_sp1MoreBoard, 1312);
OFFSET_ASSERT(btl::Package, m_sp1MoreWord, 1344);
OFFSET_ASSERT(btl::Package, m_1MoreStep, 1376);
OFFSET_ASSERT(btl::Package, m_1MoreRate, 1380);
OFFSET_ASSERT(btl::Package, m_b1MoreReady, 1384);
OFFSET_ASSERT(btl::Package, m_MoreState, 1385);
OFFSET_ASSERT(btl::Package, m_unk56a, 1386);
OFFSET_ASSERT(btl::Package, m_spSwitchCommand, 1392);
OFFSET_ASSERT(btl::Package, m_SwitchCommandStep, 1424);
OFFSET_ASSERT(btl::Package, m_SwitchCommandRate, 1428);
OFFSET_ASSERT(btl::Package, m_bSwitchCommandReady, 1432);
OFFSET_ASSERT(btl::Package, m_unk599, 1433);
OFFSET_ASSERT(btl::Package, m_SwitchCommandPcID, 1434);
OFFSET_ASSERT(btl::Package, m_unk59c, 1436);
OFFSET_ASSERT(btl::Package, m_spSwitchGeneralAttack, 1440);
OFFSET_ASSERT(btl::Package, m_SwitchGeneralAttackStep, 1472);
OFFSET_ASSERT(btl::Package, m_bSwitchGeneralAttackReady, 1476);
OFFSET_ASSERT(btl::Package, m_unk5c5, 1477);
OFFSET_ASSERT(btl::Package, m_spSwitchPursuit, 1480);
OFFSET_ASSERT(btl::Package, m_SwitchPursuitStep, 1512);
OFFSET_ASSERT(btl::Package, m_SwitchPursuitRate, 1516);
OFFSET_ASSERT(btl::Package, m_bSwitchPursuitReady, 1520);
OFFSET_ASSERT(btl::Package, m_unk5f1, 1521);
OFFSET_ASSERT(btl::Package, m_ShakeCameraType, 1524);
OFFSET_ASSERT(btl::Package, m_PursuitEffect, 1528);
OFFSET_ASSERT(btl::Package, m_CurrentUID, 1592);
OFFSET_ASSERT(btl::Package, m_AIWork, 1596);
OFFSET_ASSERT(btl::Package, m_unk6bc, 1724);
OFFSET_ASSERT(btl::Package, m_pMesh, 1728);
OFFSET_ASSERT(btl::Package, m_pNode, 1736);
OFFSET_ASSERT(btl::Package, m_unk6d0, 1744);
OFFSET_ASSERT(btl::Package, m_bInitialized, 1756);
OFFSET_ASSERT(btl::Package, m_unk6dd, 1757);
OFFSET_ASSERT(btl::Package, m_State, 1760);
OFFSET_ASSERT(btl::Package, m_Duration, 1764);
OFFSET_ASSERT(btl::Package, m_Elapsed, 1768);
OFFSET_ASSERT(btl::Package, m_unk6ec, 1772);
OFFSET_ASSERT(btl::Package, m_spActionActor, 1776);
OFFSET_ASSERT(btl::Package, m_pEventLink, 1784);
OFFSET_ASSERT(btl::Package, m_pSlotRef, 1792);
OFFSET_ASSERT(btl::Package, m_pSlotView, 1800);
OFFSET_ASSERT(btl::Package, m_unk708, 1808);
OFFSET_ASSERT(btl::Package, m_PursuitTimer, 1812);
OFFSET_ASSERT(btl::Package, m_bActive, 1816);
OFFSET_ASSERT(btl::Package, m_unk719, 1817);
OFFSET_ASSERT(btl::Package, m_spActionTarget, 1824);
OFFSET_ASSERT(btl::Package, m_pTargetLink, 1832);
OFFSET_ASSERT(btl::Package, m_pTargetSlotRef, 1840);
OFFSET_ASSERT(btl::Package, m_pDetailView, 1848);
OFFSET_ASSERT(btl::Package, m_LockCount, 1856);
OFFSET_ASSERT(btl::Package, m_bLocked, 1860);
OFFSET_ASSERT(btl::Package, m_unk745, 1861);
OFFSET_ASSERT(btl::Package, m_spActionSource, 1864);
OFFSET_ASSERT(btl::Package, m_pSourceLink, 1872);
OFFSET_ASSERT(btl::Package, m_pSourceSlotRef, 1880);
OFFSET_ASSERT(btl::Package, m_pInfoView, 1888);
OFFSET_ASSERT(btl::Package, m_Phase, 1896);
OFFSET_ASSERT(btl::Package, m_bEndReady, 1900);
OFFSET_ASSERT(btl::Package, m_unk76d, 1901);
OFFSET_ASSERT(btl::Package, m_ShakeId, 1904);
OFFSET_ASSERT(btl::Package, m_ShakeState, 1908);
OFFSET_ASSERT(btl::Package, m_ShakeTimer, 1912);
OFFSET_ASSERT(btl::Package, m_ShakeDuration, 1916);
OFFSET_ASSERT(btl::Package, m_ShakeScale, 1920);
OFFSET_ASSERT(btl::Package, m_ShakeScaleCur, 1924);
OFFSET_ASSERT(btl::Package, m_ShakeScaleFrom, 1928);
OFFSET_ASSERT(btl::Package, m_ShakeScaleTo, 1932);
OFFSET_ASSERT(btl::Package, m_ShakeScaleStep, 1936);
OFFSET_ASSERT(btl::Package, m_unk794, 1940);
OFFSET_ASSERT(btl::Package, m_IsShaking, 1944);
OFFSET_ASSERT(btl::Package, m_ShakeElapsed, 1948);
OFFSET_ASSERT(btl::Package, m_ShakeTime, 1952);
OFFSET_ASSERT(btl::Package, m_ShakePhase, 1956);
OFFSET_ASSERT(btl::Package, m_ShakeSpeed, 1960);
OFFSET_ASSERT(btl::Package, m_ShakeSpeedFrom, 1964);
OFFSET_ASSERT(btl::Package, m_ShakeSpeedTo, 1968);
OFFSET_ASSERT(btl::Package, m_ShakeSpeedStep, 1972);
OFFSET_ASSERT(btl::Package, m_unk7b8, 1976);
OFFSET_ASSERT(btl::Package, m_IsEnabled, 1980);
OFFSET_ASSERT(btl::Package, m_unk7c0, 1984);
OFFSET_ASSERT(btl::Package, m_Affinity, 1992);
OFFSET_ASSERT(btl::Package, m_unk7cc, 1996);
OFFSET_ASSERT(btl::Package, m_UIDExistsBit, 2004);
OFFSET_ASSERT(btl::Package, m_unk7d8, 2008);
OFFSET_ASSERT(btl::Package, field_8c0, 2240);
OFFSET_ASSERT(btl::Package, m_unk8c1, 2241);
OFFSET_ASSERT(btl::Package, m_pScript, 2248);
OFFSET_ASSERT(btl::Package, m_spSceneAction, 2256);
OFFSET_ASSERT(btl::Package, m_pSceneLink, 2264);
OFFSET_ASSERT(btl::Package, m_pSceneSlot, 2272);
OFFSET_ASSERT(btl::Package, m_pSceneRecord, 2280);
OFFSET_ASSERT(btl::Package, m_spEnemyAction, 2288);
OFFSET_ASSERT(btl::Package, m_pEnemyLink, 2296);
OFFSET_ASSERT(btl::Package, m_pEnemySp, 2304);
OFFSET_ASSERT(btl::Package, m_pEnemyItem, 2312);
OFFSET_ASSERT(btl::Package, m_spTargetAction, 2320);
OFFSET_ASSERT(btl::Package, m_pTargetEvent, 2328);
OFFSET_ASSERT(btl::Package, m_pTargetSp, 2336);
OFFSET_ASSERT(btl::Package, m_pTargetEntry, 2344);
OFFSET_ASSERT(btl::Package, m_spPkgAction, 2352);
OFFSET_ASSERT(btl::Package, m_pPkgLink, 2360);
OFFSET_ASSERT(btl::Package, m_pPkgSp, 2368);
OFFSET_ASSERT(btl::Package, m_pPkgSlot, 2376);
OFFSET_ASSERT(btl::Package, m_spAux, 2384);
OFFSET_ASSERT(btl::Package, m_pAuxLink, 2392);
OFFSET_ASSERT(btl::Package, m_pAuxSlot, 2400);
OFFSET_ASSERT(btl::Package, m_pAuxNode, 2408);
OFFSET_ASSERT(btl::Package, m_spBase, 2416);
OFFSET_ASSERT(btl::Package, m_pBaseLink, 2424);
OFFSET_ASSERT(btl::Package, m_pPending, 2432);
OFFSET_ASSERT(btl::Package, m_pTarget, 2440);
OFFSET_ASSERT(btl::Package, m_unk988, 2448);
OFFSET_ASSERT(btl::Package, m_pRef, 2464);
OFFSET_ASSERT(btl::Package, m_pTasks, 2472);
OFFSET_ASSERT(btl::Package, m_Scale, 2480);
OFFSET_ASSERT(btl::Package, m_ActionId, 2484);
OFFSET_ASSERT(btl::Package, m_spCameraLink, 2488);
OFFSET_ASSERT(btl::Package, m_pCameraLink, 2496);
OFFSET_ASSERT(btl::Package, m_pCameraSlot, 2504);
OFFSET_ASSERT(btl::Package, m_pOverlay, 2512);
OFFSET_ASSERT(btl::Package, m_pGuiTalkVtbl, 2520);
OFFSET_ASSERT(btl::Package, m_pTalkLink, 2528);
OFFSET_ASSERT(btl::Package, m_pTalkSlot, 2536);
OFFSET_ASSERT(btl::Package, m_pTransition, 2544);
OFFSET_ASSERT(btl::Package, m_pSpVtbl, 2552);
OFFSET_ASSERT(btl::Package, m_pSpLink, 2560);
OFFSET_ASSERT(btl::Package, m_pSpSlot, 2568);
OFFSET_ASSERT(btl::Package, m_pTaskObj, 2576);
OFFSET_ASSERT(btl::Package, m_Exposure, 2584);
OFFSET_ASSERT(btl::Package, m_unka1c, 2588);
OFFSET_ASSERT(btl::Package, m_pPanel, 2592);
OFFSET_ASSERT(btl::Package, m_Handle, 2600);
OFFSET_ASSERT(btl::Package, m_pTalkState, 2608);
OFFSET_ASSERT(btl::Package, m_pMissionList, 2616);
OFFSET_ASSERT(btl::Package, field_a40, 2624);
OFFSET_ASSERT(btl::Package, m_unka42, 2626);
OFFSET_ASSERT(btl::Package, m_Count, 2636);
OFFSET_ASSERT(btl::Package, m_ByteFlag, 2638);
OFFSET_ASSERT(btl::Package, m_unka4f, 2639);
OFFSET_ASSERT(btl::Package, m_ActionValue, 2712);
OFFSET_ASSERT(btl::Package, m_unka9c, 2716);
OFFSET_ASSERT(btl::Package, m_pDungeonMatch, 2720);
OFFSET_ASSERT(btl::Package, m_SlotLangId, 2728);
OFFSET_ASSERT(btl::Package, m_unkaac, 2732);
OFFSET_ASSERT(btl::Package, m_DatOpA, 2734);
OFFSET_ASSERT(btl::Package, m_DatOpB, 2736);
OFFSET_ASSERT(btl::Package, m_DatOpC, 2738);
OFFSET_ASSERT(btl::Package, m_DatOpD, 2740);
OFFSET_ASSERT(btl::Package, m_DatOpE, 2742);
OFFSET_ASSERT(btl::Package, m_DatOpF, 2744);
OFFSET_ASSERT(btl::Package, m_DatOpG, 2746);
OFFSET_ASSERT(btl::Package, m_DatOpH, 2748);
OFFSET_ASSERT(btl::Package, m_DatOpI, 2750);
OFFSET_ASSERT(btl::Package, m_DatOpJ, 2752);
OFFSET_ASSERT(btl::Package, m_PersonaStockId, 2754);
OFFSET_ASSERT(btl::Package, m_ActiveIndex, 2756);
OFFSET_ASSERT(btl::Package, m_BgmTime, 2760);
OFFSET_ASSERT(btl::Package, m_bVisible, 2768);
OFFSET_ASSERT(btl::Package, m_unkad1, 2769);
OFFSET_ASSERT(btl::Package, m_pResrcUnitA, 2776);
OFFSET_ASSERT(btl::Package, m_pResrcUnitB, 2784);
OFFSET_ASSERT(btl::Package, m_pResrcUnitC, 2792);
OFFSET_ASSERT(btl::Package, m_pResrcUnitD, 2800);
OFFSET_ASSERT(btl::Package, m_pResrcUnitE, 2808);
OFFSET_ASSERT(btl::Package, m_pResrcUnitF, 2816);
OFFSET_ASSERT(btl::Package, m_pResrcUnitG, 2824);
OFFSET_ASSERT(btl::Package, m_pResrcUnitH, 2832);
OFFSET_ASSERT(btl::Package, m_pResrcUnitI, 2840);
OFFSET_ASSERT(btl::Package, m_pResrcUnitJ, 2848);
OFFSET_ASSERT(btl::Package, m_Stage, 2856);
OFFSET_ASSERT(btl::Package, m_unkb2c, 2860);
OFFSET_ASSERT(btl::Package, m_ppTexture, 2864);
OFFSET_ASSERT(btl::Package, m_PosX, 2872);
OFFSET_ASSERT(btl::Package, m_PosY, 2874);
OFFSET_ASSERT(btl::Package, m_Zoom, 2876);
OFFSET_ASSERT(btl::Package, m_Kind, 2880);
OFFSET_ASSERT(btl::Package, m_isReady, 2884);
OFFSET_ASSERT(btl::Package, m_unkb45, 2885);
OFFSET_ASSERT(btl::Package, m_Timer, 2888);
OFFSET_ASSERT(btl::Package, m_unkb4c, 2892);
OFFSET_ASSERT(btl::Package, m_EffectLink, 2896);
OFFSET_ASSERT(btl::Package, m_pEffect, 2904);
OFFSET_ASSERT(btl::Package, m_pEffectOwner, 2912);
OFFSET_ASSERT(btl::Package, m_pSmartEffect, 2920);
OFFSET_ASSERT(btl::Package, m_Seq, 2928);
OFFSET_ASSERT(btl::Package, m_Fade, 2932);
OFFSET_ASSERT(btl::Package, m_Param, 2936);
OFFSET_ASSERT(btl::Package, m_Mode, 2940);
OFFSET_ASSERT(btl::Package, m_BookRate, 2944);
OFFSET_ASSERT(btl::Package, m_unkb84, 2948);
OFFSET_ASSERT(btl::Package, m_pVtable, 2952);
OFFSET_ASSERT(btl::Package, m_Serial, 2960);
OFFSET_ASSERT(btl::Package, m_ActiveCheckSlot, 2968);
OFFSET_ASSERT(btl::Package, m_pActiveCheck, 2976);
OFFSET_ASSERT(btl::Package, m_ActiveCheckHandle, 2984);
OFFSET_ASSERT(btl::Package, m_ActiveCheckArg, 2992);
OFFSET_ASSERT(btl::Package, m_ActiveCheckExtra, 3000);
OFFSET_ASSERT(btl::Package, m_pReadyCheck, 3008);
OFFSET_ASSERT(btl::Package, m_ReadyCheckHandle, 3016);
OFFSET_ASSERT(btl::Package, m_ReadyCheckArg, 3024);
OFFSET_ASSERT(btl::Package, m_ReadyCheckExtra, 3032);
OFFSET_ASSERT(btl::Package, m_pDoneCheck, 3040);
OFFSET_ASSERT(btl::Package, m_pEventScript, 3048);
OFFSET_ASSERT(btl::Package, m_sp1MoreAction, 3056);
OFFSET_ASSERT(btl::Package, m_spIntimidationEmployAction, 3088);
OFFSET_ASSERT(btl::Package, m_spIntimidationTargetAction, 3120);
OFFSET_ASSERT(btl::Package, m_spBoss, 3152);
OFFSET_ASSERT(btl::Package, m_spCutscenePlayer, 3184);
OFFSET_ASSERT(btl::Package, m_Pending, 3216);
OFFSET_ASSERT(btl::Package, m_spFullscreenTexture, 3224);
OFFSET_ASSERT(btl::Package, m_spTalkLoader, 3256);
OFFSET_ASSERT(btl::Package, m_WaitHandle, 3288);
OFFSET_ASSERT(btl::Package, m_PartyPanel, 3296);
OFFSET_ASSERT(btl::Package, m_IsActive, 3304);
OFFSET_ASSERT(btl::Package, m_unkce9, 3305);
OFFSET_ASSERT(btl::Package, m_SubState, 3308);
OFFSET_ASSERT(btl::Package, m_WaitState, 3312);
OFFSET_ASSERT(btl::Package, m_Step, 3316);
OFFSET_ASSERT(btl::Package, m_EffectRef, 3320);
OFFSET_ASSERT(btl::Package, m_pLinkHead, 3328);
OFFSET_ASSERT(btl::Package, m_pLinkItem, 3336);
OFFSET_ASSERT(btl::Package, m_pEffectNode, 3344);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x28.
struct Package_170_t
{
    void *m_pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 m_pVtbl; ///< 0x10
    btlEventLink *m_pLink; ///< 0x18
    btl::Package_170_t_20_t *m_pNode; ///< 0x20
};
}
SIZE_ASSERT(btl::Package_170_t, 40);
OFFSET_ASSERT(btl::Package_170_t, m_pNext, 0);
OFFSET_ASSERT(btl::Package_170_t, unk8, 8);
OFFSET_ASSERT(btl::Package_170_t, m_pVtbl, 16);
OFFSET_ASSERT(btl::Package_170_t, m_pLink, 24);
OFFSET_ASSERT(btl::Package_170_t, m_pNode, 32);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_170_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_170_t_20_t, 16);
OFFSET_ASSERT(btl::Package_170_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::Package_170_t_20_t, m_pNext, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x18.
struct Package_188_t
{
    void *m_pfnCall; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 m_pfnFirst; ///< 0x10
};
}
SIZE_ASSERT(btl::Package_188_t, 24);
OFFSET_ASSERT(btl::Package_188_t, m_pfnCall, 0);
OFFSET_ASSERT(btl::Package_188_t, unk8, 8);
OFFSET_ASSERT(btl::Package_188_t, m_pfnFirst, 16);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x28.
struct Package_250_t
{
    void *m_pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 m_pVtbl; ///< 0x10
    btlEventLink *m_pLink; ///< 0x18
    btl::Package_250_t_20_t *m_pNode; ///< 0x20
};
}
SIZE_ASSERT(btl::Package_250_t, 40);
OFFSET_ASSERT(btl::Package_250_t, m_pNext, 0);
OFFSET_ASSERT(btl::Package_250_t, unk8, 8);
OFFSET_ASSERT(btl::Package_250_t, m_pVtbl, 16);
OFFSET_ASSERT(btl::Package_250_t, m_pLink, 24);
OFFSET_ASSERT(btl::Package_250_t, m_pNode, 32);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_250_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_250_t_20_t, 16);
OFFSET_ASSERT(btl::Package_250_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::Package_250_t_20_t, m_pNext, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_980_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pState; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_980_t, 16);
OFFSET_ASSERT(btl::Package_980_t, unk0, 0);
OFFSET_ASSERT(btl::Package_980_t, m_pState, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
struct Package_988_t
{
    btl::Package_988_t_0_t *m_pVtbl; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_988_t, 8);
OFFSET_ASSERT(btl::Package_988_t, m_pVtbl, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x420.
class Package_988_t_0_t
{
public:
    s64 m_pfnRelease; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s64 unk30; ///< 0x30
    u8 unk38[192]; ///< 0x38
    s64 unkf8; ///< 0xF8
    u8 unk100[72]; ///< 0x100
    s64 m_pfnGetStatus; ///< 0x148
    void *m_pfnGetName; ///< 0x150
    u8 unk158[128]; ///< 0x158
    s64 m_pfnSetCameraView; ///< 0x1D8
    s64 m_pfnUpdate; ///< 0x1E0
    u8 unk1e8[8]; ///< 0x1E8
    s64 m_pfnSetName; ///< 0x1F0
    s64 unk1f8; ///< 0x1F8
    void *m_pfnPrepare; ///< 0x200
    s64 m_pfnStart; ///< 0x208
    void *m_pfnSetSide; ///< 0x210
    u8 unk218[96]; ///< 0x218
    s64 unk278; ///< 0x278
    u8 unk280[120]; ///< 0x280
    s64 m_pfnLoad; ///< 0x2F8
    u8 unk300[16]; ///< 0x300
    s64 unk310; ///< 0x310
    s64 unk318; ///< 0x318
    s64 unk320; ///< 0x320
    s64 unk328; ///< 0x328
    void *m_pfnBind; ///< 0x330
    u8 unk338[48]; ///< 0x338
    s64 m_pfnBegin; ///< 0x368
    u8 unk370[16]; ///< 0x370
    s64 unk380; ///< 0x380
    u8 unk388[32]; ///< 0x388
    s64 m_pfnGetValue; ///< 0x3A8
    s64 m_pfnEvaluate; ///< 0x3B0
    u8 unk3b8[80]; ///< 0x3B8
    s64 unk408; ///< 0x408
    s64 m_pfnFinish; ///< 0x410
    s64 m_pfnReset; ///< 0x418

    virtual ~Package_988_t_0_t();
};
}
SIZE_ASSERT(btl::Package_988_t_0_t, 1056);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnRelease, 8);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk10, 16);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk30, 48);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk38, 56);
OFFSET_ASSERT(btl::Package_988_t_0_t, unkf8, 248);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk100, 256);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnGetStatus, 328);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnGetName, 336);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk158, 344);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnSetCameraView, 472);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnUpdate, 480);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk1e8, 488);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnSetName, 496);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk1f8, 504);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnPrepare, 512);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnStart, 520);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnSetSide, 528);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk218, 536);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk278, 632);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk280, 640);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnLoad, 760);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk300, 768);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk310, 784);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk318, 792);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk320, 800);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk328, 808);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnBind, 816);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk338, 824);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnBegin, 872);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk370, 880);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk380, 896);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk388, 904);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnGetValue, 936);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnEvaluate, 944);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk3b8, 952);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk408, 1032);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnFinish, 1040);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnReset, 1048);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_9A0_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pRef; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_9A0_t, 16);
OFFSET_ASSERT(btl::Package_9A0_t, unk0, 0);
OFFSET_ASSERT(btl::Package_9A0_t, m_pRef, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x48.
struct Package_9A8_t
{
    btl::Package_9A8_t_0_t *m_pVtbl; ///< 0x0
    u32 *m_pFlags; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKSmartPointerNode *m_pBankLink; ///< 0x28
    void *m_pTaskState; ///< 0x30
    btl::Package_9A8_t_38_t *m_pNode; ///< 0x38
    s64 m_pTask; ///< 0x40
};
}
SIZE_ASSERT(btl::Package_9A8_t, 72);
OFFSET_ASSERT(btl::Package_9A8_t, m_pVtbl, 0);
OFFSET_ASSERT(btl::Package_9A8_t, m_pFlags, 8);
OFFSET_ASSERT(btl::Package_9A8_t, unk10, 16);
OFFSET_ASSERT(btl::Package_9A8_t, m_pBankLink, 40);
OFFSET_ASSERT(btl::Package_9A8_t, m_pTaskState, 48);
OFFSET_ASSERT(btl::Package_9A8_t, m_pNode, 56);
OFFSET_ASSERT(btl::Package_9A8_t, m_pTask, 64);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x28.
struct Package_9A8_t_0_t
{
    u8 unk0[1]; ///< 0x0
    s8 field_1; ///< 0x1
    u8 unk2[22]; ///< 0x2
    s64 m_pfnStep; ///< 0x18
    s64 m_pfnIsDone; ///< 0x20
};
}
SIZE_ASSERT(btl::Package_9A8_t_0_t, 40);
OFFSET_ASSERT(btl::Package_9A8_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::Package_9A8_t_0_t, field_1, 1);
OFFSET_ASSERT(btl::Package_9A8_t_0_t, unk2, 2);
OFFSET_ASSERT(btl::Package_9A8_t_0_t, m_pfnStep, 24);
OFFSET_ASSERT(btl::Package_9A8_t_0_t, m_pfnIsDone, 32);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_9A8_t_38_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pLink; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_9A8_t_38_t, 16);
OFFSET_ASSERT(btl::Package_9A8_t_38_t, unk0, 0);
OFFSET_ASSERT(btl::Package_9A8_t_38_t, m_pLink, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x18.
struct Package_A20_t
{
    u8 unk0[16]; ///< 0x0
    btl::Package_A20_t_10_t *unk10; ///< 0x10
};
}
SIZE_ASSERT(btl::Package_A20_t, 24);
OFFSET_ASSERT(btl::Package_A20_t, unk0, 0);
OFFSET_ASSERT(btl::Package_A20_t, unk10, 16);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
struct Package_A20_t_10_t
{
    btl::Package_A20_t_10_t_0_t *unk0; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_A20_t_10_t, 8);
OFFSET_ASSERT(btl::Package_A20_t_10_t, unk0, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
struct Package_A20_t_10_t_0_t
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
};
}
SIZE_ASSERT(btl::Package_A20_t_10_t_0_t, 32);
OFFSET_ASSERT(btl::Package_A20_t_10_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::Package_A20_t_10_t_0_t, unk18, 24);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x18.
struct Package_B58_t
{
    u8 m_pVtbl[16]; ///< 0x0
    s64 m_pOwner; ///< 0x10
};
}
SIZE_ASSERT(btl::Package_B58_t, 24);
OFFSET_ASSERT(btl::Package_B58_t, m_pVtbl, 0);
OFFSET_ASSERT(btl::Package_B58_t, m_pOwner, 16);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_B60_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pPrev; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_B60_t, 16);
OFFSET_ASSERT(btl::Package_B60_t, unk0, 0);
OFFSET_ASSERT(btl::Package_B60_t, m_pPrev, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x14C.
struct Package_B68_t
{
    u8 unk0[331]; ///< 0x0
    u8 m_bFlag; ///< 0x14B
};
}
SIZE_ASSERT(btl::Package_B68_t, 332);
OFFSET_ASSERT(btl::Package_B68_t, unk0, 0);
OFFSET_ASSERT(btl::Package_B68_t, m_bFlag, 331);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x18.
struct Package_D00_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::Package_D00_t, 24);
OFFSET_ASSERT(btl::Package_D00_t, unk0, 0);
OFFSET_ASSERT(btl::Package_D00_t, m_pNext, 16);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_D08_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pItem; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_D08_t, 16);
OFFSET_ASSERT(btl::Package_D08_t, unk0, 0);
OFFSET_ASSERT(btl::Package_D08_t, m_pItem, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x150.
struct Package_fields_700_t
{
    u8 unk0[328]; ///< 0x0
    s64 m_pObject; ///< 0x148
};
}
SIZE_ASSERT(btl::Package_fields_700_t, 336);
OFFSET_ASSERT(btl::Package_fields_700_t, unk0, 0);
OFFSET_ASSERT(btl::Package_fields_700_t, m_pObject, 328);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x150.
struct Package_fields_730_t
{
    u8 unk0[328]; ///< 0x0
    s64 m_pObject; ///< 0x148
};
}
SIZE_ASSERT(btl::Package_fields_730_t, 336);
OFFSET_ASSERT(btl::Package_fields_730_t, unk0, 0);
OFFSET_ASSERT(btl::Package_fields_730_t, m_pObject, 328);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x150.
struct Package_fields_758_t
{
    u8 unk0[328]; ///< 0x0
    s64 m_pObject; ///< 0x148
};
}
SIZE_ASSERT(btl::Package_fields_758_t, 336);
OFFSET_ASSERT(btl::Package_fields_758_t, unk0, 0);
OFFSET_ASSERT(btl::Package_fields_758_t, m_pObject, 328);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_fields_9C8_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pTexture; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_fields_9C8_t, 16);
OFFSET_ASSERT(btl::Package_fields_9C8_t, unk0, 0);
OFFSET_ASSERT(btl::Package_fields_9C8_t, m_pTexture, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_fields_9E8_t
{
    s64 m_pVtable; ///< 0x0
    s64 m_pTexture; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_fields_9E8_t, 16);
OFFSET_ASSERT(btl::Package_fields_9E8_t, m_pVtable, 0);
OFFSET_ASSERT(btl::Package_fields_9E8_t, m_pTexture, 8);
#endif

/// Size 0x1C8.
typedef struct btlActionOwner_tag
{
    u8 unk0[424]; ///< 0x0
    s64 pPool; ///< 0x1A8
    u8 unk1b0[8]; ///< 0x1B0
    s64 pHead; ///< 0x1B8
    s32 count; ///< 0x1C0
    u8 pad_1c4[4]; ///< 0x1C4
} btlActionOwner;
SIZE_ASSERT(btlActionOwner, 456);
OFFSET_ASSERT(btlActionOwner, unk0, 0);
OFFSET_ASSERT(btlActionOwner, pPool, 424);
OFFSET_ASSERT(btlActionOwner, unk1b0, 432);
OFFSET_ASSERT(btlActionOwner, pHead, 440);
OFFSET_ASSERT(btlActionOwner, count, 448);

/// Size 0x10.
typedef struct btlActionResetOwnerLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionResetOwnerLink;
SIZE_ASSERT(btlActionResetOwnerLink, 16);
OFFSET_ASSERT(btlActionResetOwnerLink, unk0, 0);
OFFSET_ASSERT(btlActionResetOwnerLink, pNext, 8);

/// Size 0x28.
typedef struct btlActionResetOwner_tag
{
    btlCameraUnitList *pUnitList; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlActionResetOwnerLink *pLink; ///< 0x20
} btlActionResetOwner;
SIZE_ASSERT(btlActionResetOwner, 40);
OFFSET_ASSERT(btlActionResetOwner, pUnitList, 0);
OFFSET_ASSERT(btlActionResetOwner, unk8, 8);
OFFSET_ASSERT(btlActionResetOwner, pLink, 32);

/// Size 0xCF8.
typedef struct btlActionResetWork_tag
{
    u8 unk0[592]; ///< 0x0
    btlActionResetOwner *pOwner; ///< 0x250
    u8 unk258[8]; ///< 0x258
    s32 enabled; ///< 0x260
    u8 unk264[204]; ///< 0x264
    s64 unk330; ///< 0x330
    s64 unk338; ///< 0x338
    u8 unk340[2480]; ///< 0x340
    s32 stage; ///< 0xCF0
    u8 pad_cf4[4]; ///< 0xCF4
} btlActionResetWork;
SIZE_ASSERT(btlActionResetWork, 3320);
OFFSET_ASSERT(btlActionResetWork, unk0, 0);
OFFSET_ASSERT(btlActionResetWork, pOwner, 592);
OFFSET_ASSERT(btlActionResetWork, unk258, 600);
OFFSET_ASSERT(btlActionResetWork, enabled, 608);
OFFSET_ASSERT(btlActionResetWork, unk264, 612);
OFFSET_ASSERT(btlActionResetWork, unk330, 816);
OFFSET_ASSERT(btlActionResetWork, unk338, 824);
OFFSET_ASSERT(btlActionResetWork, unk340, 832);
OFFSET_ASSERT(btlActionResetWork, stage, 3312);

/// Size 0x38.
typedef struct btlCameraUnitList_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    void *pObj; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s8 listNode; ///< 0x18
    u8 unk19[7]; ///< 0x19
    btlSmartPointerNode *pTail; ///< 0x20
    s64 pFirst; ///< 0x28
    s64 pUnit; ///< 0x30
} btlCameraUnitList;
SIZE_ASSERT(btlCameraUnitList, 56);
OFFSET_ASSERT(btlCameraUnitList, pNode, 0);
OFFSET_ASSERT(btlCameraUnitList, pObj, 8);
OFFSET_ASSERT(btlCameraUnitList, unk10, 16);
OFFSET_ASSERT(btlCameraUnitList, listNode, 24);
OFFSET_ASSERT(btlCameraUnitList, unk19, 25);
OFFSET_ASSERT(btlCameraUnitList, pTail, 32);
OFFSET_ASSERT(btlCameraUnitList, pFirst, 40);
OFFSET_ASSERT(btlCameraUnitList, pUnit, 48);

/// Size 0x18.
typedef struct btlCutEffectFactory_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnCreate; ///< 0x10
} btlCutEffectFactory;
SIZE_ASSERT(btlCutEffectFactory, 24);
OFFSET_ASSERT(btlCutEffectFactory, unk0, 0);
OFFSET_ASSERT(btlCutEffectFactory, pfnCreate, 16);

/// Size 0x10.
typedef struct btlCutEffectLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutEffectLink;
SIZE_ASSERT(btlCutEffectLink, 16);
OFFSET_ASSERT(btlCutEffectLink, unk0, 0);
OFFSET_ASSERT(btlCutEffectLink, unk8, 8);

/// Size 0x148.
typedef struct btlCutEffectOwnerData_tag
{
    u8 unk0[320]; ///< 0x0
    s64 unk140; ///< 0x140
} btlCutEffectOwnerData;
SIZE_ASSERT(btlCutEffectOwnerData, 328);
OFFSET_ASSERT(btlCutEffectOwnerData, unk0, 0);
OFFSET_ASSERT(btlCutEffectOwnerData, unk140, 320);

/// Size 0x518.
typedef struct btlCutEffectOwner_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pScene; ///< 0x20
    u8 unk28[416]; ///< 0x28
    btlCutEffectFactory *pFactory; ///< 0x1C8
    s64 listHead; ///< 0x1D0
    u8 unk1d8[8]; ///< 0x1D8
    s32 effectCount; ///< 0x1E0
    u8 unk1e4[788]; ///< 0x1E4
    s64 effectItem; ///< 0x4F8
    s64 unk500; ///< 0x500
    btlCutEffectLink *pLink; ///< 0x508
    btlCutEffectOwnerData *pOwnerData; ///< 0x510
} btlCutEffectOwner;
SIZE_ASSERT(btlCutEffectOwner, 1304);
OFFSET_ASSERT(btlCutEffectOwner, unk0, 0);
OFFSET_ASSERT(btlCutEffectOwner, pScene, 32);
OFFSET_ASSERT(btlCutEffectOwner, unk28, 40);
OFFSET_ASSERT(btlCutEffectOwner, pFactory, 456);
OFFSET_ASSERT(btlCutEffectOwner, listHead, 464);
OFFSET_ASSERT(btlCutEffectOwner, unk1d8, 472);
OFFSET_ASSERT(btlCutEffectOwner, effectCount, 480);
OFFSET_ASSERT(btlCutEffectOwner, unk1e4, 484);
OFFSET_ASSERT(btlCutEffectOwner, effectItem, 1272);
OFFSET_ASSERT(btlCutEffectOwner, unk500, 1280);
OFFSET_ASSERT(btlCutEffectOwner, pLink, 1288);
OFFSET_ASSERT(btlCutEffectOwner, pOwnerData, 1296);

/// Size 0x10.
typedef struct btlDebugPackageEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlDebugPackageEntry;
SIZE_ASSERT(btlDebugPackageEntry, 16);
OFFSET_ASSERT(btlDebugPackageEntry, unk0, 0);
OFFSET_ASSERT(btlDebugPackageEntry, unk8, 8);

/// Size 0x20.
typedef struct btlDebugPackage_tag
{
    btlDebugPackageEntry *unk0; ///< 0x0
    s64 pActionRefLink; ///< 0x8
    btlPackageRefLink *pRefLink; ///< 0x10
    s64 pDebugRef; ///< 0x18
} btlDebugPackage;
SIZE_ASSERT(btlDebugPackage, 32);
OFFSET_ASSERT(btlDebugPackage, unk0, 0);
OFFSET_ASSERT(btlDebugPackage, pActionRefLink, 8);
OFFSET_ASSERT(btlDebugPackage, pRefLink, 16);
OFFSET_ASSERT(btlDebugPackage, pDebugRef, 24);

/// Size 0x18.
typedef struct btlEffectSmartPointerLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRef; ///< 0x10
} btlEffectSmartPointerLink;
SIZE_ASSERT(btlEffectSmartPointerLink, 24);
OFFSET_ASSERT(btlEffectSmartPointerLink, unk0, 0);
OFFSET_ASSERT(btlEffectSmartPointerLink, pRef, 16);

/// Size 0x20.
typedef struct btlEffectSmartPointerRef_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    void *pNode; ///< 0x10
    s64 pObject; ///< 0x18
} btlEffectSmartPointerRef;
SIZE_ASSERT(btlEffectSmartPointerRef, 32);
OFFSET_ASSERT(btlEffectSmartPointerRef, pVtbl, 0);
OFFSET_ASSERT(btlEffectSmartPointerRef, pPrev, 8);
OFFSET_ASSERT(btlEffectSmartPointerRef, pNode, 16);
OFFSET_ASSERT(btlEffectSmartPointerRef, pObject, 24);

/// Size 0x20.
typedef struct btlEffectSmartPointer_tag
{
    s64 pVtbl; ///< 0x0
    btlEffectSmartPointerLink *pLink; ///< 0x8
    void *pNode; ///< 0x10
    s64 pEffect; ///< 0x18
} btlEffectSmartPointer;
SIZE_ASSERT(btlEffectSmartPointer, 32);
OFFSET_ASSERT(btlEffectSmartPointer, pVtbl, 0);
OFFSET_ASSERT(btlEffectSmartPointer, pLink, 8);
OFFSET_ASSERT(btlEffectSmartPointer, pNode, 16);
OFFSET_ASSERT(btlEffectSmartPointer, pEffect, 24);

/// Size 0x18.
typedef struct btlEventLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pLink; ///< 0x10
} btlEventLink;
SIZE_ASSERT(btlEventLink, 24);
OFFSET_ASSERT(btlEventLink, unk0, 0);
OFFSET_ASSERT(btlEventLink, pLink, 16);

/// Size 0xCF0.
typedef struct btlFusionOwner_tag
{
    u8 unk0[3308]; ///< 0x0
    s32 fusionUnitId; ///< 0xCEC
} btlFusionOwner;
SIZE_ASSERT(btlFusionOwner, 3312);
OFFSET_ASSERT(btlFusionOwner, unk0, 0);
OFFSET_ASSERT(btlFusionOwner, fusionUnitId, 3308);

/// Size 0x78.
typedef struct btlHandlerSet_tag
{
    u8 vtable[48]; ///< 0x0
    s64 pHandlerA; ///< 0x30
    u8 pHandlerB[24]; ///< 0x38
    s64 pHandlerC; ///< 0x50
    s64 handlerCount; ///< 0x58
    s32 handlerIndex; ///< 0x60
    u8 handlerFlags[12]; ///< 0x64
    s64 pHandlerList; ///< 0x70
} btlHandlerSet;
SIZE_ASSERT(btlHandlerSet, 120);
OFFSET_ASSERT(btlHandlerSet, vtable, 0);
OFFSET_ASSERT(btlHandlerSet, pHandlerA, 48);
OFFSET_ASSERT(btlHandlerSet, pHandlerB, 56);
OFFSET_ASSERT(btlHandlerSet, pHandlerC, 80);
OFFSET_ASSERT(btlHandlerSet, handlerCount, 88);
OFFSET_ASSERT(btlHandlerSet, handlerIndex, 96);
OFFSET_ASSERT(btlHandlerSet, handlerFlags, 100);
OFFSET_ASSERT(btlHandlerSet, pHandlerList, 112);

/// Size 0xA40.
typedef struct btlMissionOwner_tag
{
    u8 unk0[2616]; ///< 0x0
    s64 pMissionList; ///< 0xA38
} btlMissionOwner;
SIZE_ASSERT(btlMissionOwner, 2624);
OFFSET_ASSERT(btlMissionOwner, unk0, 0);
OFFSET_ASSERT(btlMissionOwner, pMissionList, 2616);

/// Size 0xA40.
typedef struct btlMissionReadOwner_tag
{
    u8 unk0[2616]; ///< 0x0
    s64 pFileRead; ///< 0xA38
} btlMissionReadOwner;
SIZE_ASSERT(btlMissionReadOwner, 2624);
OFFSET_ASSERT(btlMissionReadOwner, unk0, 0);
OFFSET_ASSERT(btlMissionReadOwner, pFileRead, 2616);

/// Size 0x10.
typedef struct btlPackageActionLinkBack_tag
{
    u8 head[8]; ///< 0x0
    s64 pPrevRef; ///< 0x8
} btlPackageActionLinkBack;
SIZE_ASSERT(btlPackageActionLinkBack, 16);
OFFSET_ASSERT(btlPackageActionLinkBack, head, 0);
OFFSET_ASSERT(btlPackageActionLinkBack, pPrevRef, 8);

/// Size 0x10.
typedef struct btlPackageActionLinkFront_tag
{
    u8 head[8]; ///< 0x0
    s64 pPrevRef; ///< 0x8
} btlPackageActionLinkFront;
SIZE_ASSERT(btlPackageActionLinkFront, 16);
OFFSET_ASSERT(btlPackageActionLinkFront, head, 0);
OFFSET_ASSERT(btlPackageActionLinkFront, pPrevRef, 8);

/// Size 0x20.
typedef struct btlPackageActionListRecord_tag
{
    u8 pArgs[16]; ///< 0x0
    s64 pAction; ///< 0x10
    s64 pParam; ///< 0x18
} btlPackageActionListRecord;
SIZE_ASSERT(btlPackageActionListRecord, 32);
OFFSET_ASSERT(btlPackageActionListRecord, pArgs, 0);
OFFSET_ASSERT(btlPackageActionListRecord, pAction, 16);
OFFSET_ASSERT(btlPackageActionListRecord, pParam, 24);

/// Size 0x28.
typedef struct btlPackageActionNodeBack_tag
{
    u8 head[32]; ///< 0x0
    btlPackageActionLinkBack *pRefHead; ///< 0x20
} btlPackageActionNodeBack;
SIZE_ASSERT(btlPackageActionNodeBack, 40);
OFFSET_ASSERT(btlPackageActionNodeBack, head, 0);
OFFSET_ASSERT(btlPackageActionNodeBack, pRefHead, 32);

/// Size 0x28.
typedef struct btlPackageActionNodeFront_tag
{
    u8 head[32]; ///< 0x0
    btlPackageActionLinkFront *pRefHead; ///< 0x20
} btlPackageActionNodeFront;
SIZE_ASSERT(btlPackageActionNodeFront, 40);
OFFSET_ASSERT(btlPackageActionNodeFront, head, 0);
OFFSET_ASSERT(btlPackageActionNodeFront, pRefHead, 32);

/// Size 0x128.
typedef struct btlPackageActionQueueBack_tag
{
    u8 head[264]; ///< 0x0
    btlPackageActionQueueNode *actionList; ///< 0x108
    btlPackageActionNodeBack *pActionHead; ///< 0x110
    s64 pActionTail; ///< 0x118
    s32 actionCount; ///< 0x120
    u8 pad_124[4]; ///< 0x124
} btlPackageActionQueueBack;
SIZE_ASSERT(btlPackageActionQueueBack, 296);
OFFSET_ASSERT(btlPackageActionQueueBack, head, 0);
OFFSET_ASSERT(btlPackageActionQueueBack, actionList, 264);
OFFSET_ASSERT(btlPackageActionQueueBack, pActionHead, 272);
OFFSET_ASSERT(btlPackageActionQueueBack, pActionTail, 280);
OFFSET_ASSERT(btlPackageActionQueueBack, actionCount, 288);

/// Size 0x128.
typedef struct btlPackageActionQueueFront_tag
{
    u8 head[264]; ///< 0x0
    btlPackageActionQueueItem *actionList; ///< 0x108
    btlPackageActionNodeFront *pActionHead; ///< 0x110
    u8 pActionTail[8]; ///< 0x118
    s32 actionCount; ///< 0x120
    u8 pad_124[4]; ///< 0x124
} btlPackageActionQueueFront;
SIZE_ASSERT(btlPackageActionQueueFront, 296);
OFFSET_ASSERT(btlPackageActionQueueFront, head, 0);
OFFSET_ASSERT(btlPackageActionQueueFront, actionList, 264);
OFFSET_ASSERT(btlPackageActionQueueFront, pActionHead, 272);
OFFSET_ASSERT(btlPackageActionQueueFront, pActionTail, 280);
OFFSET_ASSERT(btlPackageActionQueueFront, actionCount, 288);

/// Size 0x18.
typedef struct btlPackageActionQueueItem_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlPackageActionQueueItem;
SIZE_ASSERT(btlPackageActionQueueItem, 24);
OFFSET_ASSERT(btlPackageActionQueueItem, unk0, 0);
OFFSET_ASSERT(btlPackageActionQueueItem, pNext, 16);

/// Size 0x18.
typedef struct btlPackageActionQueueNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlPackageActionQueueNode;
SIZE_ASSERT(btlPackageActionQueueNode, 24);
OFFSET_ASSERT(btlPackageActionQueueNode, unk0, 0);
OFFSET_ASSERT(btlPackageActionQueueNode, pNext, 16);

/// Size 0x20.
typedef struct btlPackageActionRef_tag
{
    u8 pReserved[24]; ///< 0x0
    s64 pRef; ///< 0x18
} btlPackageActionRef;
SIZE_ASSERT(btlPackageActionRef, 32);
OFFSET_ASSERT(btlPackageActionRef, pReserved, 0);
OFFSET_ASSERT(btlPackageActionRef, pRef, 24);

/// Size 0x18.
typedef struct btlPackageActiveCheckObject_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} btlPackageActiveCheckObject;
SIZE_ASSERT(btlPackageActiveCheckObject, 24);
OFFSET_ASSERT(btlPackageActiveCheckObject, pVtbl, 0);
OFFSET_ASSERT(btlPackageActiveCheckObject, unk8, 8);
OFFSET_ASSERT(btlPackageActiveCheckObject, unk10, 16);

/// Size 0x1.
typedef struct btlPackageByteFlag_tag
{
    u8 value; ///< 0x0
} btlPackageByteFlag;
SIZE_ASSERT(btlPackageByteFlag, 1);
OFFSET_ASSERT(btlPackageByteFlag, value, 0);

#ifdef __cplusplus
/// Size 0x8.
class btlPackageDoneCheck
{
public:
    virtual ~btlPackageDoneCheck();
};
SIZE_ASSERT(btlPackageDoneCheck, 8);
#endif

/// Size 0x1.
typedef struct btlPackageDungeonMatch_tag
{
    u8 isValid; ///< 0x0
} btlPackageDungeonMatch;
SIZE_ASSERT(btlPackageDungeonMatch, 1);
OFFSET_ASSERT(btlPackageDungeonMatch, isValid, 0);

/// Size 0x8.
typedef struct btlPackageFlags_tag
{
    s64 flags; ///< 0x0
} btlPackageFlags;
SIZE_ASSERT(btlPackageFlags, 8);
OFFSET_ASSERT(btlPackageFlags, flags, 0);

/// Size 0x40.
typedef struct btlPackageMatrixDst_tag
{
    f32 col0X; ///< 0x0
    f32 col0Y; ///< 0x4
    f32 col0Z; ///< 0x8
    f32 col0W; ///< 0xC
    f32 col1X; ///< 0x10
    f32 col1Y; ///< 0x14
    f32 col1Z; ///< 0x18
    f32 col1W; ///< 0x1C
    f32 col2X; ///< 0x20
    f32 col2Y; ///< 0x24
    f32 col2Z; ///< 0x28
    f32 col2W; ///< 0x2C
    f32 col3X; ///< 0x30
    f32 col3Y; ///< 0x34
    f32 col3Z; ///< 0x38
    f32 col3W; ///< 0x3C
} btlPackageMatrixDst;
SIZE_ASSERT(btlPackageMatrixDst, 64);
OFFSET_ASSERT(btlPackageMatrixDst, col0X, 0);
OFFSET_ASSERT(btlPackageMatrixDst, col0Y, 4);
OFFSET_ASSERT(btlPackageMatrixDst, col0Z, 8);
OFFSET_ASSERT(btlPackageMatrixDst, col0W, 12);
OFFSET_ASSERT(btlPackageMatrixDst, col1X, 16);
OFFSET_ASSERT(btlPackageMatrixDst, col1Y, 20);
OFFSET_ASSERT(btlPackageMatrixDst, col1Z, 24);
OFFSET_ASSERT(btlPackageMatrixDst, col1W, 28);
OFFSET_ASSERT(btlPackageMatrixDst, col2X, 32);
OFFSET_ASSERT(btlPackageMatrixDst, col2Y, 36);
OFFSET_ASSERT(btlPackageMatrixDst, col2Z, 40);
OFFSET_ASSERT(btlPackageMatrixDst, col2W, 44);
OFFSET_ASSERT(btlPackageMatrixDst, col3X, 48);
OFFSET_ASSERT(btlPackageMatrixDst, col3Y, 52);
OFFSET_ASSERT(btlPackageMatrixDst, col3Z, 56);
OFFSET_ASSERT(btlPackageMatrixDst, col3W, 60);

/// Size 0x40.
typedef struct btlPackageMatrixSrc_tag
{
    u8 col0X[4]; ///< 0x0
    f32 col0Y; ///< 0x4
    f32 col0Z; ///< 0x8
    f32 col0W; ///< 0xC
    f32 col1X; ///< 0x10
    f32 col1Y; ///< 0x14
    f32 col1Z; ///< 0x18
    f32 col1W; ///< 0x1C
    f32 col2X; ///< 0x20
    f32 col2Y; ///< 0x24
    f32 col2Z; ///< 0x28
    f32 col2W; ///< 0x2C
    f32 col3X; ///< 0x30
    f32 col3Y; ///< 0x34
    f32 col3Z; ///< 0x38
    f32 col3W; ///< 0x3C
} btlPackageMatrixSrc;
SIZE_ASSERT(btlPackageMatrixSrc, 64);
OFFSET_ASSERT(btlPackageMatrixSrc, col0X, 0);
OFFSET_ASSERT(btlPackageMatrixSrc, col0Y, 4);
OFFSET_ASSERT(btlPackageMatrixSrc, col0Z, 8);
OFFSET_ASSERT(btlPackageMatrixSrc, col0W, 12);
OFFSET_ASSERT(btlPackageMatrixSrc, col1X, 16);
OFFSET_ASSERT(btlPackageMatrixSrc, col1Y, 20);
OFFSET_ASSERT(btlPackageMatrixSrc, col1Z, 24);
OFFSET_ASSERT(btlPackageMatrixSrc, col1W, 28);
OFFSET_ASSERT(btlPackageMatrixSrc, col2X, 32);
OFFSET_ASSERT(btlPackageMatrixSrc, col2Y, 36);
OFFSET_ASSERT(btlPackageMatrixSrc, col2Z, 40);
OFFSET_ASSERT(btlPackageMatrixSrc, col2W, 44);
OFFSET_ASSERT(btlPackageMatrixSrc, col3X, 48);
OFFSET_ASSERT(btlPackageMatrixSrc, col3Y, 52);
OFFSET_ASSERT(btlPackageMatrixSrc, col3Z, 56);
OFFSET_ASSERT(btlPackageMatrixSrc, col3W, 60);

/// Size 0x30.
typedef struct btlPackageMesh_tag
{
    u8 head[40]; ///< 0x0
    s64 pNode; ///< 0x28
} btlPackageMesh;
SIZE_ASSERT(btlPackageMesh, 48);
OFFSET_ASSERT(btlPackageMesh, head, 0);
OFFSET_ASSERT(btlPackageMesh, pNode, 40);

#ifdef __cplusplus
/// Size 0x8.
class btlPackageReadyCheck
{
public:
    virtual ~btlPackageReadyCheck();
};
SIZE_ASSERT(btlPackageReadyCheck, 8);
#endif

/// Size 0x18.
typedef struct btlPackageRefLink_tag
{
    u8 pObject[8]; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pNext; ///< 0x10
} btlPackageRefLink;
SIZE_ASSERT(btlPackageRefLink, 24);
OFFSET_ASSERT(btlPackageRefLink, pObject, 0);
OFFSET_ASSERT(btlPackageRefLink, pPrev, 8);
OFFSET_ASSERT(btlPackageRefLink, pNext, 16);

/// Size 0x280.
typedef struct btlPackageReinforcePicker_tag
{
    u8 pReserved[304]; ///< 0x0
    s64 pUnitList; ///< 0x130
    u8 unk138[8]; ///< 0x138
    s32 unitCount; ///< 0x140
    u8 unk144[312]; ///< 0x144
    s32 encountId; ///< 0x27C
} btlPackageReinforcePicker;
SIZE_ASSERT(btlPackageReinforcePicker, 640);
OFFSET_ASSERT(btlPackageReinforcePicker, pReserved, 0);
OFFSET_ASSERT(btlPackageReinforcePicker, pUnitList, 304);
OFFSET_ASSERT(btlPackageReinforcePicker, unk138, 312);
OFFSET_ASSERT(btlPackageReinforcePicker, unitCount, 320);
OFFSET_ASSERT(btlPackageReinforcePicker, unk144, 324);
OFFSET_ASSERT(btlPackageReinforcePicker, encountId, 636);

#ifdef __cplusplus
/// Size 0x8.
class btlPackageSceneEntry
{
public:
    virtual ~btlPackageSceneEntry();
};
SIZE_ASSERT(btlPackageSceneEntry, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class btlPackageSceneItem
{
public:
    virtual ~btlPackageSceneItem();
};
SIZE_ASSERT(btlPackageSceneItem, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class btlPackageSceneNode
{
public:
    virtual ~btlPackageSceneNode();
};
SIZE_ASSERT(btlPackageSceneNode, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class btlPackageSceneRecord
{
public:
    virtual ~btlPackageSceneRecord();
};
SIZE_ASSERT(btlPackageSceneRecord, 8);
#endif

/// Size 0x18.
typedef struct btlPackageSceneRefLink_tag
{
    u8 pObject[8]; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pNext; ///< 0x10
} btlPackageSceneRefLink;
SIZE_ASSERT(btlPackageSceneRefLink, 24);
OFFSET_ASSERT(btlPackageSceneRefLink, pObject, 0);
OFFSET_ASSERT(btlPackageSceneRefLink, pPrev, 8);
OFFSET_ASSERT(btlPackageSceneRefLink, pNext, 16);

/// Size 0x7C0.
typedef struct btlPackageSerialView_tag
{
    u8 head[1980]; ///< 0x0
    s32 serialId; ///< 0x7BC
} btlPackageSerialView;
SIZE_ASSERT(btlPackageSerialView, 1984);
OFFSET_ASSERT(btlPackageSerialView, head, 0);
OFFSET_ASSERT(btlPackageSerialView, serialId, 1980);

/// Size 0x3BA8.
typedef struct btlPackageSkillState_tag
{
    u8 header[1904]; ///< 0x0
    s32 skillPhase; ///< 0x770
    u8 skillTimer[8]; ///< 0x774
    f32 skillStep; ///< 0x77C
    s32 skillTargetCount; ///< 0x780
    s32 skillHitCount; ///< 0x784
    s32 skillDamage; ///< 0x788
    f32 skillHeal; ///< 0x78C
    s32 skillCost; ///< 0x790
    u8 skillResultA[4]; ///< 0x794
    s64 skillResultB; ///< 0x798
    f32 skillOptionA; ///< 0x7A0
    s32 skillOptionB; ///< 0x7A4
    s32 skillOptionC; ///< 0x7A8
    s32 skillOptionD; ///< 0x7AC
    f32 skillOptionE; ///< 0x7B0
    s32 skillOptionF; ///< 0x7B4
    u8 skillOptionG[13288]; ///< 0x7B8
    s64 skillWork; ///< 0x3BA0
} btlPackageSkillState;
SIZE_ASSERT(btlPackageSkillState, 15272);
OFFSET_ASSERT(btlPackageSkillState, header, 0);
OFFSET_ASSERT(btlPackageSkillState, skillPhase, 1904);
OFFSET_ASSERT(btlPackageSkillState, skillTimer, 1908);
OFFSET_ASSERT(btlPackageSkillState, skillStep, 1916);
OFFSET_ASSERT(btlPackageSkillState, skillTargetCount, 1920);
OFFSET_ASSERT(btlPackageSkillState, skillHitCount, 1924);
OFFSET_ASSERT(btlPackageSkillState, skillDamage, 1928);
OFFSET_ASSERT(btlPackageSkillState, skillHeal, 1932);
OFFSET_ASSERT(btlPackageSkillState, skillCost, 1936);
OFFSET_ASSERT(btlPackageSkillState, skillResultA, 1940);
OFFSET_ASSERT(btlPackageSkillState, skillResultB, 1944);
OFFSET_ASSERT(btlPackageSkillState, skillOptionA, 1952);
OFFSET_ASSERT(btlPackageSkillState, skillOptionB, 1956);
OFFSET_ASSERT(btlPackageSkillState, skillOptionC, 1960);
OFFSET_ASSERT(btlPackageSkillState, skillOptionD, 1964);
OFFSET_ASSERT(btlPackageSkillState, skillOptionE, 1968);
OFFSET_ASSERT(btlPackageSkillState, skillOptionF, 1972);
OFFSET_ASSERT(btlPackageSkillState, skillOptionG, 1976);
OFFSET_ASSERT(btlPackageSkillState, skillWork, 15264);

/// Size 0x10.
typedef struct btlPackageSmartRefData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageSmartRefData;
SIZE_ASSERT(btlPackageSmartRefData, 16);
OFFSET_ASSERT(btlPackageSmartRefData, unk0, 0);
OFFSET_ASSERT(btlPackageSmartRefData, unk8, 8);

/// Size 0x20.
typedef struct btlPackageSmartRef_tag
{
    btlPackageSmartRefData *pObject; ///< 0x0
    s64 pPrev; ///< 0x8
    btlPackageSceneRefLink *pNext; ///< 0x10
    s64 pRef; ///< 0x18
} btlPackageSmartRef;
SIZE_ASSERT(btlPackageSmartRef, 32);
OFFSET_ASSERT(btlPackageSmartRef, pObject, 0);
OFFSET_ASSERT(btlPackageSmartRef, pPrev, 8);
OFFSET_ASSERT(btlPackageSmartRef, pNext, 16);
OFFSET_ASSERT(btlPackageSmartRef, pRef, 24);

/// Size 0x288.
typedef struct btlPackageSpCameraView_tag
{
    u8 unk0[636]; ///< 0x0
    s32 mode; ///< 0x27C
    u8 unk280[4]; ///< 0x280
    s16 kind; ///< 0x284
    s16 isOn; ///< 0x286
} btlPackageSpCameraView;
SIZE_ASSERT(btlPackageSpCameraView, 648);
OFFSET_ASSERT(btlPackageSpCameraView, unk0, 0);
OFFSET_ASSERT(btlPackageSpCameraView, mode, 636);
OFFSET_ASSERT(btlPackageSpCameraView, unk280, 640);
OFFSET_ASSERT(btlPackageSpCameraView, kind, 644);
OFFSET_ASSERT(btlPackageSpCameraView, isOn, 646);

/// Size 0x2B0.
typedef struct btlPackageTargetView_tag
{
    u8 head[672]; ///< 0x0
    s64 targetId; ///< 0x2A0
    u8 targetFlag; ///< 0x2A8
    u8 pad_2a9[7]; ///< 0x2A9
} btlPackageTargetView;
SIZE_ASSERT(btlPackageTargetView, 688);
OFFSET_ASSERT(btlPackageTargetView, head, 0);
OFFSET_ASSERT(btlPackageTargetView, targetId, 672);
OFFSET_ASSERT(btlPackageTargetView, targetFlag, 680);

/// Size 0xB38.
typedef struct btlPackageTextureHolder_tag
{
    u8 pReserved[2864]; ///< 0x0
    s64 pTextureArray; ///< 0xB30
} btlPackageTextureHolder;
SIZE_ASSERT(btlPackageTextureHolder, 2872);
OFFSET_ASSERT(btlPackageTextureHolder, pReserved, 0);
OFFSET_ASSERT(btlPackageTextureHolder, pTextureArray, 2864);

/// Size 0xAA0.
typedef struct btlPackageTimerView_tag
{
    u8 head[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
    u8 timeBlock[60]; ///< 0x278
    f32 timeValue; ///< 0x2B4
    u8 baseTimeBlock[2020]; ///< 0x2B8
    f32 baseTime; ///< 0xA9C
} btlPackageTimerView;
SIZE_ASSERT(btlPackageTimerView, 2720);
OFFSET_ASSERT(btlPackageTimerView, head, 0);
OFFSET_ASSERT(btlPackageTimerView, stateFlags, 624);
OFFSET_ASSERT(btlPackageTimerView, timeBlock, 632);
OFFSET_ASSERT(btlPackageTimerView, timeValue, 692);
OFFSET_ASSERT(btlPackageTimerView, baseTimeBlock, 696);
OFFSET_ASSERT(btlPackageTimerView, baseTime, 2716);

/// Size 0x770.
typedef struct btlPackageWork_tag
{
    u8 unk0[272]; ///< 0x0
    btlPhaseLvUpUnitLink *pLvUpLink; ///< 0x110
    u8 unk118[1608]; ///< 0x118
    s64 pActor; ///< 0x760
    s32 count; ///< 0x768
    u8 isValid; ///< 0x76C
    u8 pad_76d[3]; ///< 0x76D
} btlPackageWork;
SIZE_ASSERT(btlPackageWork, 1904);
OFFSET_ASSERT(btlPackageWork, unk0, 0);
OFFSET_ASSERT(btlPackageWork, pLvUpLink, 272);
OFFSET_ASSERT(btlPackageWork, unk118, 280);
OFFSET_ASSERT(btlPackageWork, pActor, 1888);
OFFSET_ASSERT(btlPackageWork, count, 1896);
OFFSET_ASSERT(btlPackageWork, isValid, 1900);

/// Size 0xC8.
typedef struct btlPhaseLoad_tag
{
    u8 unk0[184]; ///< 0x0
    btlPhaseRouteLink *pRoute; ///< 0xB8
    s64 pRouteObj; ///< 0xC0
} btlPhaseLoad;
SIZE_ASSERT(btlPhaseLoad, 200);
OFFSET_ASSERT(btlPhaseLoad, unk0, 0);
OFFSET_ASSERT(btlPhaseLoad, pRoute, 184);
OFFSET_ASSERT(btlPhaseLoad, pRouteObj, 192);

/// Size 0x30.
typedef struct btlPhaseLvUpUnitLink_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pNode; ///< 0x20
    s64 pActorLink; ///< 0x28
} btlPhaseLvUpUnitLink;
SIZE_ASSERT(btlPhaseLvUpUnitLink, 48);
OFFSET_ASSERT(btlPhaseLvUpUnitLink, pNext, 0);
OFFSET_ASSERT(btlPhaseLvUpUnitLink, unk8, 8);
OFFSET_ASSERT(btlPhaseLvUpUnitLink, pNode, 32);
OFFSET_ASSERT(btlPhaseLvUpUnitLink, pActorLink, 40);

/// Size 0x10.
typedef struct btlPhaseRouteLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlPhaseRouteLink;
SIZE_ASSERT(btlPhaseRouteLink, 16);
OFFSET_ASSERT(btlPhaseRouteLink, unk0, 0);
OFFSET_ASSERT(btlPhaseRouteLink, pNext, 8);

/// Size 0x28.
typedef struct btlRankLink_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlRankListNode *pTop; ///< 0x20
} btlRankLink;
SIZE_ASSERT(btlRankLink, 40);
OFFSET_ASSERT(btlRankLink, pNext, 0);
OFFSET_ASSERT(btlRankLink, unk8, 8);
OFFSET_ASSERT(btlRankLink, pTop, 32);

/// Size 0x10.
typedef struct btlRankListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlRankListNode;
SIZE_ASSERT(btlRankListNode, 16);
OFFSET_ASSERT(btlRankListNode, unk0, 0);
OFFSET_ASSERT(btlRankListNode, pNext, 8);

/// Size 0x138.
typedef struct btlRankOwner_tag
{
    u8 unk0[304]; ///< 0x0
    btlRankLink *pRankHead; ///< 0x130
} btlRankOwner;
SIZE_ASSERT(btlRankOwner, 312);
OFFSET_ASSERT(btlRankOwner, unk0, 0);
OFFSET_ASSERT(btlRankOwner, pRankHead, 304);

/// Size 0xB28.
typedef struct btlResrcSlotTable_tag
{
    u8 unk0[2776]; ///< 0x0
    s64 pFirst; ///< 0xAD8
    s64 pSecond; ///< 0xAE0
    s64 pThird; ///< 0xAE8
    s64 pFourth; ///< 0xAF0
    s64 pFifth; ///< 0xAF8
    s64 pSixth; ///< 0xB00
    s64 pSeventh; ///< 0xB08
    s64 pEighth; ///< 0xB10
    s64 pNinth; ///< 0xB18
    s64 pTenth; ///< 0xB20
} btlResrcSlotTable;
SIZE_ASSERT(btlResrcSlotTable, 2856);
OFFSET_ASSERT(btlResrcSlotTable, unk0, 0);
OFFSET_ASSERT(btlResrcSlotTable, pFirst, 2776);
OFFSET_ASSERT(btlResrcSlotTable, pSecond, 2784);
OFFSET_ASSERT(btlResrcSlotTable, pThird, 2792);
OFFSET_ASSERT(btlResrcSlotTable, pFourth, 2800);
OFFSET_ASSERT(btlResrcSlotTable, pFifth, 2808);
OFFSET_ASSERT(btlResrcSlotTable, pSixth, 2816);
OFFSET_ASSERT(btlResrcSlotTable, pSeventh, 2824);
OFFSET_ASSERT(btlResrcSlotTable, pEighth, 2832);
OFFSET_ASSERT(btlResrcSlotTable, pNinth, 2840);
OFFSET_ASSERT(btlResrcSlotTable, pTenth, 2848);

/// Size 0x10.
typedef struct btlSlotRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSlot; ///< 0x8
} btlSlotRef;
SIZE_ASSERT(btlSlotRef, 16);
OFFSET_ASSERT(btlSlotRef, unk0, 0);
OFFSET_ASSERT(btlSlotRef, pSlot, 8);

#ifdef __cplusplus
/// Size 0x1368.
class btlStageEntryList_tag
{
public:
    u8 unk8[16]; ///< 0x8
    s64 pSmartNode; ///< 0x18
    s64 pEntry; ///< 0x20
    u8 unk28[296]; ///< 0x28
    s64 pBossRef; ///< 0x150
    u8 unk158[284]; ///< 0x158
    s32 flags; ///< 0x274
    u8 unk278[2136]; ///< 0x278
    u8 state; ///< 0xAD0
    u8 unkad1[2191]; ///< 0xAD1
    s64 unk1360; ///< 0x1360

    virtual ~btlStageEntryList_tag();
};
SIZE_ASSERT(btlStageEntryList, 4968);
OFFSET_ASSERT(btlStageEntryList, unk8, 8);
OFFSET_ASSERT(btlStageEntryList, pSmartNode, 24);
OFFSET_ASSERT(btlStageEntryList, pEntry, 32);
OFFSET_ASSERT(btlStageEntryList, unk28, 40);
OFFSET_ASSERT(btlStageEntryList, pBossRef, 336);
OFFSET_ASSERT(btlStageEntryList, unk158, 344);
OFFSET_ASSERT(btlStageEntryList, flags, 628);
OFFSET_ASSERT(btlStageEntryList, unk278, 632);
OFFSET_ASSERT(btlStageEntryList, state, 2768);
OFFSET_ASSERT(btlStageEntryList, unkad1, 2769);
OFFSET_ASSERT(btlStageEntryList, unk1360, 4960);
#endif

/// Size 0x4.
typedef struct datEncountBG_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
} datEncountBG;
SIZE_ASSERT(datEncountBG, 4);
OFFSET_ASSERT(datEncountBG, major, 0);
OFFSET_ASSERT(datEncountBG, minor, 2);

/// Size 0x6.
typedef struct datEncountEnv_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    s16 sub; ///< 0x4
} datEncountEnv;
SIZE_ASSERT(datEncountEnv, 6);
OFFSET_ASSERT(datEncountEnv, major, 0);
OFFSET_ASSERT(datEncountEnv, minor, 2);
OFFSET_ASSERT(datEncountEnv, sub, 4);

/// Size 0x8.
union datEncount_tag_20_u
{
    u8 b[8]; ///< 0x0
    s32 w[2]; ///< 0x0
};
SIZE_ASSERT(datEncount_tag_20_u, 8);
OFFSET_ASSERT(datEncount_tag_20_u, b, 0);
OFFSET_ASSERT(datEncount_tag_20_u, w, 0);

/// Size 0x28.
typedef struct datEncount_tag
{
    s16 flags; ///< 0x0
    s16 preemptive; ///< 0x2
    s32 no; ///< 0x4
    datEncountBG bg; ///< 0x8
    datEncountEnv env; ///< 0xC
    u8 unk12[6]; ///< 0x12
    s64 symbolResID; ///< 0x18
    datEncount_tag_20_u slotIds; ///< 0x20
} datEncount;
SIZE_ASSERT(datEncount, 40);
OFFSET_ASSERT(datEncount, flags, 0);
OFFSET_ASSERT(datEncount, preemptive, 2);
OFFSET_ASSERT(datEncount, no, 4);
OFFSET_ASSERT(datEncount, bg, 8);
OFFSET_ASSERT(datEncount, env, 12);
OFFSET_ASSERT(datEncount, unk12, 18);
OFFSET_ASSERT(datEncount, symbolResID, 24);
OFFSET_ASSERT(datEncount, slotIds, 32);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
/// Size 0x20.
class Event_
{
public:
    s64 m_pPrev; ///< 0x8
    s64 m_pNext; ///< 0x10
    s64 m_p; ///< 0x18

    virtual ~Event_();
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::Event_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::Event_, m_pPrev, 8);
OFFSET_ASSERT(gfw::SmartPointer_btl::Event_, m_pNext, 16);
OFFSET_ASSERT(gfw::SmartPointer_btl::Event_, m_p, 24);
#endif

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
/// Size 0x8.
class Gui_
{
public:
    virtual ~Gui_();
    void Assign(gfw::SmartPointer_btl::Gui_ *a0);
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::Gui_, 8);
#endif

/// Size 0x8.
struct sub_41D830_ret_t
{
    sub_41D830_ret_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(sub_41D830_ret_t, 8);
OFFSET_ASSERT(sub_41D830_ret_t, unk0, 0);

/// Size 0x10.
struct sub_41D830_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(sub_41D830_ret_t_0_t, 16);
OFFSET_ASSERT(sub_41D830_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_41D830_ret_t_0_t, unk8, 8);

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
class EncountCamera : public gfw::FiberProcedure
{
public:
    virtual s32 FiberEntry(void *pArg);
    ~EncountCamera();
};
}
SIZE_ASSERT(btl::EncountCamera, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
class EncountEffect : public gfw::FiberProcedure
{
public:
    virtual ~EncountEffect();
    virtual s32 FiberEntry(void *pArg);
};
}
SIZE_ASSERT(btl::EncountEffect, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
class Phase
{
public:
    virtual ~Phase();
    void ResultOnFiber(btl::Package *pkg);
    void ResultFieldPreLoadOnFiber(btl::Package *pkg);
};
}
SIZE_ASSERT(btl::Phase, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class AdvantageousEscape : public btl::Phase
{
public:
    virtual ~AdvantageousEscape();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, float a1);
    virtual s32 FiberEntry(void *a0);
};
} }
SIZE_ASSERT(btl::phase::AdvantageousEscape, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x18.
class AdvantageousTransition : public btl::Phase
{
public:
    u8 m_unk8[16]; ///< 0x8

    virtual ~AdvantageousTransition();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, float a1);
    virtual s32 FiberEntry(void *pArg);
};
} }
SIZE_ASSERT(btl::phase::AdvantageousTransition, 24);
OFFSET_ASSERT(btl::phase::AdvantageousTransition, m_unk8, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class AllyEscape : public btl::Phase
{
public:
    virtual ~AllyEscape();
    virtual s64 GetType() const;
    virtual btl::phase::Interruption *Execute(btl::Package *a0, float a1);
    virtual s32 FiberEntry(void *pArg);
};
} }
SIZE_ASSERT(btl::phase::AllyEscape, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
class Annihilation
{
public:
    // layout unknown: no IDB struct
    ~Annihilation();
    s64 GetType() const;
};
} }
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class Beginning : public btl::Phase
{
public:
    virtual s64 GetType() const;
    virtual btlPhaseTask *Execute(btl::Package *a1, float a1_);
    ~Beginning();
};
} }
SIZE_ASSERT(btl::phase::Beginning, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x10.
class Fight
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~Fight();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, float a1);
};
} }
SIZE_ASSERT(btl::phase::Fight, 16);
OFFSET_ASSERT(btl::phase::Fight, m_unk8, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class Finalize : public btl::Phase
{
public:
    virtual s64 dtor_2();
    virtual s64 Execute(btl::Package *a0, float a1);
    ~Finalize();
};
} }
SIZE_ASSERT(btl::phase::Finalize, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class HoldUpTransition : public btl::Phase
{
public:
    virtual ~HoldUpTransition();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, float a1);
    virtual s32 FiberEntry(void *pArg);
};
} }
SIZE_ASSERT(btl::phase::HoldUpTransition, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x18.
class Interruption : public btl::Phase
{
public:
    gfw::FiberProcedure base_8; ///< 0x8
    gfw::Fiber *m_pFiber; ///< 0x10

    virtual s64 GetPriority();
    virtual s64 Execute(btl::Package *a0, float a1);
    virtual s32 FiberEntry(void *a0);
    ~Interruption();
    s64 GetType() const;
};
} }
SIZE_ASSERT(btl::phase::Interruption, 24);
OFFSET_ASSERT(btl::phase::Interruption, base_8, 8);
OFFSET_ASSERT(btl::phase::Interruption, m_pFiber, 16);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
class IntimidationTransition
{
public:
    // layout unknown: no IDB struct
    s32 FiberEntry(void *a0);
    s64 Execute(btl::Package *a0, float a1);
    ~IntimidationTransition();
    s64 GetType() const;
};
} }
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
class Launcher
{
public:
    // layout unknown: no IDB struct
    static s64 Execute(btl::Package *a0, float a1);
    ~Launcher();
    s64 GetType() const;
};
} }
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0xE0.
class Load : public btl::Phase
{
public:
    s64 m_unk8; ///< 0x8
    s64 m_pUser; ///< 0x10
    s32 m_State; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_unk20; ///< 0x20
    s64 m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58
    s64 m_unk60; ///< 0x60
    s64 m_unk68; ///< 0x68
    s64 m_unk70; ///< 0x70
    s64 m_unk78; ///< 0x78
    s64 m_unk80; ///< 0x80
    s64 m_unk88; ///< 0x88
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    u8 m_unka0[8]; ///< 0xA0
    u8 m_bLoaded; ///< 0xA8
    u8 m_unka9[7]; ///< 0xA9
    s64 m_unkb0; ///< 0xB0
    s64 m_unkb8; ///< 0xB8
    s64 m_pFiberMain; ///< 0xC0
    s64 m_pFiberSub; ///< 0xC8
    s64 m_pFiberIo; ///< 0xD0
    u8 m_unkd8[8]; ///< 0xD8

    virtual ~Load();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, float a1);
    virtual s32 FiberEntry(void *pArg);
};
} }
SIZE_ASSERT(btl::phase::Load, 224);
OFFSET_ASSERT(btl::phase::Load, m_unk8, 8);
OFFSET_ASSERT(btl::phase::Load, m_pUser, 16);
OFFSET_ASSERT(btl::phase::Load, m_State, 24);
OFFSET_ASSERT(btl::phase::Load, m_unk1c, 28);
OFFSET_ASSERT(btl::phase::Load, m_unk20, 32);
OFFSET_ASSERT(btl::phase::Load, m_unk28, 40);
OFFSET_ASSERT(btl::phase::Load, m_unk30, 48);
OFFSET_ASSERT(btl::phase::Load, m_unk38, 56);
OFFSET_ASSERT(btl::phase::Load, m_unk40, 64);
OFFSET_ASSERT(btl::phase::Load, m_unk48, 72);
OFFSET_ASSERT(btl::phase::Load, m_unk50, 80);
OFFSET_ASSERT(btl::phase::Load, m_unk58, 88);
OFFSET_ASSERT(btl::phase::Load, m_unk60, 96);
OFFSET_ASSERT(btl::phase::Load, m_unk68, 104);
OFFSET_ASSERT(btl::phase::Load, m_unk70, 112);
OFFSET_ASSERT(btl::phase::Load, m_unk78, 120);
OFFSET_ASSERT(btl::phase::Load, m_unk80, 128);
OFFSET_ASSERT(btl::phase::Load, m_unk88, 136);
OFFSET_ASSERT(btl::phase::Load, m_unk90, 144);
OFFSET_ASSERT(btl::phase::Load, m_unk98, 152);
OFFSET_ASSERT(btl::phase::Load, m_unka0, 160);
OFFSET_ASSERT(btl::phase::Load, m_bLoaded, 168);
OFFSET_ASSERT(btl::phase::Load, m_unka9, 169);
OFFSET_ASSERT(btl::phase::Load, m_unkb0, 176);
OFFSET_ASSERT(btl::phase::Load, m_unkb8, 184);
OFFSET_ASSERT(btl::phase::Load, m_pFiberMain, 192);
OFFSET_ASSERT(btl::phase::Load, m_pFiberSub, 200);
OFFSET_ASSERT(btl::phase::Load, m_pFiberIo, 208);
OFFSET_ASSERT(btl::phase::Load, m_unkd8, 216);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class PinchEscape : public btl::Phase
{
public:
    virtual ~PinchEscape();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, float a1);
    virtual s32 FiberEntry(void *a0);
};
} }
SIZE_ASSERT(btl::phase::PinchEscape, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class PinchTransition : public btl::Phase
{
public:
    virtual ~PinchTransition();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, float a1);
    virtual s32 FiberEntry(void *a0);
};
} }
SIZE_ASSERT(btl::phase::PinchTransition, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class Reinforcement : public btl::Phase
{
public:
    virtual ~Reinforcement();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, float a1);
    virtual s32 FiberEntry(void *pArg);
};
} }
SIZE_ASSERT(btl::phase::Reinforcement, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x18.
class Victory : public btl::Phase
{
public:
    gfw::FiberProcedure base_8; ///< 0x8
    gfw::Fiber *m_pFiber; ///< 0x10

    virtual s64 vf2();
    virtual s64 Update(btl::Package *a0, gfw::SmartPointer<> *a1);
    virtual s32 FiberEntry(void *a0);
    s64 Execute(btl::Package *a0, float a1);
    ~Victory();
    s64 GetType() const;
};
} }
SIZE_ASSERT(btl::phase::Victory, 24);
OFFSET_ASSERT(btl::phase::Victory, base_8, 8);
OFFSET_ASSERT(btl::phase::Victory, m_pFiber, 16);
#endif

/// Size 0x1368.
typedef struct btlAdvantageousEscapeContext_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pPhaseNode; ///< 0x98
    s64 pRelocation; ///< 0xA0
    u8 unka8[48]; ///< 0xA8
    s64 pPhaseHead; ///< 0xD8
    s64 pRelocationList; ///< 0xE0
    u8 unke8[584]; ///< 0xE8
    s64 pPhaseTail; ///< 0x330
    s64 pLastRelocation; ///< 0x338
    u8 unk340[4128]; ///< 0x340
    s64 unk1360; ///< 0x1360
} btlAdvantageousEscapeContext;
SIZE_ASSERT(btlAdvantageousEscapeContext, 4968);
OFFSET_ASSERT(btlAdvantageousEscapeContext, unk0, 0);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pPhaseNode, 152);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pRelocation, 160);
OFFSET_ASSERT(btlAdvantageousEscapeContext, unka8, 168);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pPhaseHead, 216);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pRelocationList, 224);
OFFSET_ASSERT(btlAdvantageousEscapeContext, unke8, 232);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pPhaseTail, 816);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pLastRelocation, 824);
OFFSET_ASSERT(btlAdvantageousEscapeContext, unk340, 832);
OFFSET_ASSERT(btlAdvantageousEscapeContext, unk1360, 4960);

/// Size 0x770.
typedef struct btlPackageBase_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pResultHead; ///< 0x18
    s64 pResultState; ///< 0x20
    u8 unk28[176]; ///< 0x28
    s64 pResultTail; ///< 0xD8
    s64 pResultObject; ///< 0xE0
    u8 unke8[1512]; ///< 0xE8
    s32 hasResult; ///< 0x6D0
    u8 unk6d4[148]; ///< 0x6D4
    s32 resultMode; ///< 0x768
    u8 unk76c[4]; ///< 0x76C
} btlPackageBase;
SIZE_ASSERT(btlPackageBase, 1904);
OFFSET_ASSERT(btlPackageBase, unk0, 0);
OFFSET_ASSERT(btlPackageBase, pResultHead, 24);
OFFSET_ASSERT(btlPackageBase, pResultState, 32);
OFFSET_ASSERT(btlPackageBase, unk28, 40);
OFFSET_ASSERT(btlPackageBase, pResultTail, 216);
OFFSET_ASSERT(btlPackageBase, pResultObject, 224);
OFFSET_ASSERT(btlPackageBase, unke8, 232);
OFFSET_ASSERT(btlPackageBase, hasResult, 1744);
OFFSET_ASSERT(btlPackageBase, unk6d4, 1748);
OFFSET_ASSERT(btlPackageBase, resultMode, 1896);
OFFSET_ASSERT(btlPackageBase, unk76c, 1900);

/// Size 0xCF8.
typedef struct btlPhaseAnnihilationPackage_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    u8 unk88[80]; ///< 0x88
    s64 unkd8; ///< 0xD8
    s64 unke0; ///< 0xE0
    u8 unke8[16]; ///< 0xE8
    s64 unkf8; ///< 0xF8
    s64 unk100; ///< 0x100
    u8 unk108[8]; ///< 0x108
    s64 unk110; ///< 0x110
    u8 unk118[56]; ///< 0x118
    s64 unk150; ///< 0x150
    u8 unk158[344]; ///< 0x158
    f32 unk2b0; ///< 0x2B0
    u8 unk2b4[124]; ///< 0x2B4
    s64 unk330; ///< 0x330
    s64 unk338; ///< 0x338
    u8 unk340[16]; ///< 0x340
    s64 unk350; ///< 0x350
    s64 unk358; ///< 0x358
    u8 unk360[1384]; ///< 0x360
    s64 unk8c8; ///< 0x8C8
    u8 unk8d0[176]; ///< 0x8D0
    s64 unk980; ///< 0x980
    s64 unk988; ///< 0x988
    u8 unk990[16]; ///< 0x990
    s64 unk9a0; ///< 0x9A0
    s64 unk9a8; ///< 0x9A8
    u8 unk9b0[832]; ///< 0x9B0
    s32 unkcf0; ///< 0xCF0
    u8 unkcf4[4]; ///< 0xCF4
} btlPhaseAnnihilationPackage;
SIZE_ASSERT(btlPhaseAnnihilationPackage, 3320);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk78, 120);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk80, 128);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk88, 136);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unkd8, 216);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unke0, 224);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unke8, 232);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unkf8, 248);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk100, 256);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk108, 264);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk110, 272);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk118, 280);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk150, 336);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk158, 344);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk2b0, 688);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk2b4, 692);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk330, 816);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk338, 824);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk340, 832);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk350, 848);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk358, 856);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk360, 864);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk8c8, 2248);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk8d0, 2256);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk980, 2432);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk988, 2440);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk990, 2448);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk9a0, 2464);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk9a8, 2472);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk9b0, 2480);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unkcf0, 3312);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unkcf4, 3316);

/// Size 0x20.
typedef struct btlPhaseAnnihilation_tag
{
    u8 unk0[24]; ///< 0x0
    u8 unk18; ///< 0x18
    u8 unk19[7]; ///< 0x19
} btlPhaseAnnihilation_t;
SIZE_ASSERT(btlPhaseAnnihilation_t, 32);
OFFSET_ASSERT(btlPhaseAnnihilation_t, unk0, 0);
OFFSET_ASSERT(btlPhaseAnnihilation_t, unk18, 24);
OFFSET_ASSERT(btlPhaseAnnihilation_t, unk19, 25);

/// Size 0xAC8.
typedef struct btlPhaseBeginningState_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pLvUpLink; ///< 0x130
    u8 unk138[504]; ///< 0x138
    s64 pTailRef; ///< 0x330
    s64 pAiWait; ///< 0x338
    u8 unk340[1600]; ///< 0x340
    s64 pWaitRef; ///< 0x980
    s64 pAiWaitNext; ///< 0x988
    u8 unk990[286]; ///< 0x990
    s16 opPlayer; ///< 0xAAE
    s16 opAlly; ///< 0xAB0
    s16 opEnemy; ///< 0xAB2
    s16 opEnemyB; ///< 0xAB4
    s16 opEnemyC; ///< 0xAB6
    s16 opEnemyD; ///< 0xAB8
    s16 opEnemyE; ///< 0xABA
    s16 opEnemyF; ///< 0xABC
    s16 opEnemyG; ///< 0xABE
    s16 opEnemyH; ///< 0xAC0
    s16 personaId; ///< 0xAC2
    u8 unkac4[4]; ///< 0xAC4
} btlPhaseBeginningState;
SIZE_ASSERT(btlPhaseBeginningState, 2760);
OFFSET_ASSERT(btlPhaseBeginningState, unk0, 0);
OFFSET_ASSERT(btlPhaseBeginningState, pLvUpLink, 304);
OFFSET_ASSERT(btlPhaseBeginningState, unk138, 312);
OFFSET_ASSERT(btlPhaseBeginningState, pTailRef, 816);
OFFSET_ASSERT(btlPhaseBeginningState, pAiWait, 824);
OFFSET_ASSERT(btlPhaseBeginningState, unk340, 832);
OFFSET_ASSERT(btlPhaseBeginningState, pWaitRef, 2432);
OFFSET_ASSERT(btlPhaseBeginningState, pAiWaitNext, 2440);
OFFSET_ASSERT(btlPhaseBeginningState, unk990, 2448);
OFFSET_ASSERT(btlPhaseBeginningState, opPlayer, 2734);
OFFSET_ASSERT(btlPhaseBeginningState, opAlly, 2736);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemy, 2738);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyB, 2740);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyC, 2742);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyD, 2744);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyE, 2746);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyF, 2748);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyG, 2750);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyH, 2752);
OFFSET_ASSERT(btlPhaseBeginningState, personaId, 2754);
OFFSET_ASSERT(btlPhaseBeginningState, unkac4, 2756);

/// Size 0xCF8.
typedef struct btlPhaseChallengePackage_tag
{
    u8 unk0[336]; ///< 0x0
    s64 pUnitOwner; ///< 0x150
    u8 unk158[472]; ///< 0x158
    s64 pNodeLink; ///< 0x330
    s64 pEfficacy; ///< 0x338
    u8 unk340[2480]; ///< 0x340
    s32 mode; ///< 0xCF0
    u8 unkcf4[4]; ///< 0xCF4
} btlPhaseChallengePackage;
SIZE_ASSERT(btlPhaseChallengePackage, 3320);
OFFSET_ASSERT(btlPhaseChallengePackage, unk0, 0);
OFFSET_ASSERT(btlPhaseChallengePackage, pUnitOwner, 336);
OFFSET_ASSERT(btlPhaseChallengePackage, unk158, 344);
OFFSET_ASSERT(btlPhaseChallengePackage, pNodeLink, 816);
OFFSET_ASSERT(btlPhaseChallengePackage, pEfficacy, 824);
OFFSET_ASSERT(btlPhaseChallengePackage, unk340, 832);
OFFSET_ASSERT(btlPhaseChallengePackage, mode, 3312);
OFFSET_ASSERT(btlPhaseChallengePackage, unkcf4, 3316);

/// Size 0x9B0.
typedef struct btlPhaseDiscoverPackage_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pPending; ///< 0x98
    s64 pSmart; ///< 0xA0
    u8 unka8[56]; ///< 0xA8
    s64 pEfficacy; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 pUnitOwner; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pOwner; ///< 0x130
    u8 unk138[24]; ///< 0x138
    s64 pTarget; ///< 0x150
    u8 unk158[284]; ///< 0x158
    s32 flags; ///< 0x274
    u8 unk278[24]; ///< 0x278
    s32 mode; ///< 0x290
    u8 unk294[156]; ///< 0x294
    s64 pEntry; ///< 0x330
    s64 pEfficacyTable; ///< 0x338
    u8 unk340[248]; ///< 0x340
    s64 pLink; ///< 0x438
    s64 pHelp; ///< 0x440
    u8 unk448[1368]; ///< 0x448
    s64 pLinkList; ///< 0x9A0
    s64 pCutscene; ///< 0x9A8
} btlPhaseDiscoverPackage;
SIZE_ASSERT(btlPhaseDiscoverPackage, 2480);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pPending, 152);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pSmart, 160);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unka8, 168);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pEfficacy, 224);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unke8, 232);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pUnitOwner, 272);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk118, 280);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pOwner, 304);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk138, 312);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pTarget, 336);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk158, 344);
OFFSET_ASSERT(btlPhaseDiscoverPackage, flags, 628);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk278, 632);
OFFSET_ASSERT(btlPhaseDiscoverPackage, mode, 656);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk294, 660);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pEntry, 816);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pEfficacyTable, 824);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk340, 832);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pLink, 1080);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pHelp, 1088);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk448, 1096);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pLinkList, 2464);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pCutscene, 2472);

/// Size 0x20.
typedef struct btlPhaseFinalizeEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 finalize; ///< 0x18
} btlPhaseFinalizeEntry;
SIZE_ASSERT(btlPhaseFinalizeEntry, 32);
OFFSET_ASSERT(btlPhaseFinalizeEntry, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeEntry, finalize, 24);

/// Size 0x10.
typedef struct btlPhaseFinalizeLinkList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlPhaseFinalizeLinkList;
SIZE_ASSERT(btlPhaseFinalizeLinkList, 16);
OFFSET_ASSERT(btlPhaseFinalizeLinkList, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeLinkList, pNext, 8);

/// Size 0x8.
typedef struct btlPhaseFinalizeObject_tag
{
    btlPhaseFinalizeEntry *pEntry; ///< 0x0
} btlPhaseFinalizeObject;
SIZE_ASSERT(btlPhaseFinalizeObject, 8);
OFFSET_ASSERT(btlPhaseFinalizeObject, pEntry, 0);

/// Size 0x30.
typedef struct btlPhaseFinalizeUnit_tag
{
    u8 unk0[32]; ///< 0x0
    btlPhaseFinalizeLinkList *pLinkList; ///< 0x20
    btlPhaseFinalizeObject *pObject; ///< 0x28
} btlPhaseFinalizeUnit_t;
SIZE_ASSERT(btlPhaseFinalizeUnit_t, 48);
OFFSET_ASSERT(btlPhaseFinalizeUnit_t, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeUnit_t, pLinkList, 32);
OFFSET_ASSERT(btlPhaseFinalizeUnit_t, pObject, 40);

/// Size 0xCF8.
typedef struct btlPhaseFinalizeWork_tag
{
    u8 unk0[592]; ///< 0x0
    btlPhaseFinalizeUnit_t *pUnit; ///< 0x250
    u8 unk258[2712]; ///< 0x258
    s32 isDone; ///< 0xCF0
    u8 pad_cf4[4]; ///< 0xCF4
} btlPhaseFinalizeWork;
SIZE_ASSERT(btlPhaseFinalizeWork, 3320);
OFFSET_ASSERT(btlPhaseFinalizeWork, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeWork, pUnit, 592);
OFFSET_ASSERT(btlPhaseFinalizeWork, unk258, 600);
OFFSET_ASSERT(btlPhaseFinalizeWork, isDone, 3312);

/// Size 0x50.
typedef struct btlPhaseHolderEntry_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pLink; ///< 0x40
    s64 pAction; ///< 0x48
} btlPhaseHolderEntry;
SIZE_ASSERT(btlPhaseHolderEntry, 80);
OFFSET_ASSERT(btlPhaseHolderEntry, unk0, 0);
OFFSET_ASSERT(btlPhaseHolderEntry, pLink, 64);
OFFSET_ASSERT(btlPhaseHolderEntry, pAction, 72);

#ifdef __cplusplus
/// Size 0x8.
class btlPhaseInterruptionNode
{
public:
    virtual ~btlPhaseInterruptionNode();
};
SIZE_ASSERT(btlPhaseInterruptionNode, 8);
#endif

/// Size 0x1368.
typedef struct btlPhaseInterruptionPackage_tag
{
    u8 unk0[24]; ///< 0x0
#ifdef __cplusplus
    btlPhaseInterruptionNode *pNode; ///< 0x18
#else
    void *pNode; ///< 0x18
#endif
    btlPhaseHolderEntry *pHolder; ///< 0x20
    u8 unk28[176]; ///< 0x28
    s64 pLink; ///< 0xD8
    s64 pState; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 pUnitOwner; ///< 0x110
    u8 unk118[56]; ///< 0x118
    s64 pOwner; ///< 0x150
    u8 unk158[344]; ///< 0x158
    f32 timer; ///< 0x2B0
    u8 unk2b4[124]; ///< 0x2B4
    s64 pNodeLink; ///< 0x330
    s64 pEfficacy; ///< 0x338
    u8 unk340[8]; ///< 0x340
    btlPhaseNodeBase *pHead; ///< 0x348
    btlPhaseNodeLink *pLinkHead; ///< 0x350
    void *pPayload; ///< 0x358
    u8 unk360[880]; ///< 0x360
    s32 isPending; ///< 0x6D0
    u8 unk6d4[108]; ///< 0x6D4
    s32 isDone; ///< 0x740
    u8 isReady; ///< 0x744
    u8 unk745[379]; ///< 0x745
    s8 resultFlag; ///< 0x8C0
    u8 unk8c1[223]; ///< 0x8C1
    void *pSavedLink; ///< 0x9A0
    void *pSavedNode; ///< 0x9A8
    u8 unk9b0[4]; ///< 0x9B0
    s32 index; ///< 0x9B4
    u8 unk9b8[104]; ///< 0x9B8
    s64 pPanel; ///< 0xA20
    u8 unka28[712]; ///< 0xA28
    s32 mode; ///< 0xCF0
    u8 unkcf4[1644]; ///< 0xCF4
    s64 unk1360; ///< 0x1360
} btlPhaseInterruptionPackage;
SIZE_ASSERT(btlPhaseInterruptionPackage, 4968);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pNode, 24);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pHolder, 32);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk28, 40);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pLink, 216);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pState, 224);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unke8, 232);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pUnitOwner, 272);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk118, 280);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pOwner, 336);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk158, 344);
OFFSET_ASSERT(btlPhaseInterruptionPackage, timer, 688);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk2b4, 692);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pNodeLink, 816);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pEfficacy, 824);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk340, 832);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pHead, 840);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pLinkHead, 848);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pPayload, 856);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk360, 864);
OFFSET_ASSERT(btlPhaseInterruptionPackage, isPending, 1744);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk6d4, 1748);
OFFSET_ASSERT(btlPhaseInterruptionPackage, isDone, 1856);
OFFSET_ASSERT(btlPhaseInterruptionPackage, isReady, 1860);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk745, 1861);
OFFSET_ASSERT(btlPhaseInterruptionPackage, resultFlag, 2240);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk8c1, 2241);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pSavedLink, 2464);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pSavedNode, 2472);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk9b0, 2480);
OFFSET_ASSERT(btlPhaseInterruptionPackage, index, 2484);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk9b8, 2488);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pPanel, 2592);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unka28, 2600);
OFFSET_ASSERT(btlPhaseInterruptionPackage, mode, 3312);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unkcf4, 3316);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk1360, 4960);

/// Size 0x1368.
typedef struct btlPhaseIntimidationFrame_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pList; ///< 0xD8
    s64 pCamera; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 pLvUpLink; ///< 0x110
    u8 unk118[56]; ///< 0x118
    s64 pLvUpList; ///< 0x150
    u8 unk158[284]; ///< 0x158
    s32 mode; ///< 0x274
    u8 unk278[1672]; ///< 0x278
    s64 pSmart; ///< 0x900
    s64 pWaitList; ///< 0x908
    u8 unk910[16]; ///< 0x910
    s64 pBase; ///< 0x920
    s64 pPtr; ///< 0x928
    u8 unk930[112]; ///< 0x930
    s64 pNode; ///< 0x9A0
    s64 pCutsceneList; ///< 0x9A8
    u8 unk9b0[2480]; ///< 0x9B0
    s64 unk1360; ///< 0x1360
} btlPhaseIntimidationFrame;
SIZE_ASSERT(btlPhaseIntimidationFrame, 4968);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk0, 0);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pList, 216);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pCamera, 224);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unke8, 232);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pLvUpLink, 272);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk118, 280);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pLvUpList, 336);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk158, 344);
OFFSET_ASSERT(btlPhaseIntimidationFrame, mode, 628);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk278, 632);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pSmart, 2304);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pWaitList, 2312);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk910, 2320);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pBase, 2336);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pPtr, 2344);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk930, 2352);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pNode, 2464);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pCutsceneList, 2472);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk9b0, 2480);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk1360, 4960);

/// Size 0x118.
typedef struct btlPhaseLvUpPackage_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pUnitLink; ///< 0x110
} btlPhaseLvUpPackage;
SIZE_ASSERT(btlPhaseLvUpPackage, 280);
OFFSET_ASSERT(btlPhaseLvUpPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseLvUpPackage, pUnitLink, 272);

/// Size 0x18.
typedef struct btlPhaseNodeBase_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlPhaseNodeBase;
SIZE_ASSERT(btlPhaseNodeBase, 24);
OFFSET_ASSERT(btlPhaseNodeBase, unk0, 0);
OFFSET_ASSERT(btlPhaseNodeBase, pNext, 16);

/// Size 0x10.
typedef struct btlPhaseNodeLink_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
} btlPhaseNodeLink;
SIZE_ASSERT(btlPhaseNodeLink, 16);
OFFSET_ASSERT(btlPhaseNodeLink, pVtbl, 0);
OFFSET_ASSERT(btlPhaseNodeLink, pNode, 8);

/// Size 0x158.
typedef struct btlPhaseShelterPackage_tag
{
    u8 unk0[56]; ///< 0x0
    btlPhaseNodeLink *pLinkHead; ///< 0x38
    u8 unk40[96]; ///< 0x40
    btlPhaseNodeLink *pLinkTail; ///< 0xA0
    u8 unka8[48]; ///< 0xA8
    btlPhaseNodeLink *pLinkCur; ///< 0xD8
    u8 unke0[80]; ///< 0xE0
    btlPhaseUnitOwner *pUnitOwner; ///< 0x130
    u8 unk138[24]; ///< 0x138
    s64 pOwner; ///< 0x150
} btlPhaseShelterPackage;
SIZE_ASSERT(btlPhaseShelterPackage, 344);
OFFSET_ASSERT(btlPhaseShelterPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseShelterPackage, pLinkHead, 56);
OFFSET_ASSERT(btlPhaseShelterPackage, unk40, 64);
OFFSET_ASSERT(btlPhaseShelterPackage, pLinkTail, 160);
OFFSET_ASSERT(btlPhaseShelterPackage, unka8, 168);
OFFSET_ASSERT(btlPhaseShelterPackage, pLinkCur, 216);
OFFSET_ASSERT(btlPhaseShelterPackage, unke0, 224);
OFFSET_ASSERT(btlPhaseShelterPackage, pUnitOwner, 304);
OFFSET_ASSERT(btlPhaseShelterPackage, unk138, 312);
OFFSET_ASSERT(btlPhaseShelterPackage, pOwner, 336);

/// Size 0x18.
typedef struct btlPhaseTask_tag
{
    s64 pBase; ///< 0x0
    s64 pData; ///< 0x8
    s64 pParent; ///< 0x10
} btlPhaseTask;
SIZE_ASSERT(btlPhaseTask, 24);
OFFSET_ASSERT(btlPhaseTask, pBase, 0);
OFFSET_ASSERT(btlPhaseTask, pData, 8);
OFFSET_ASSERT(btlPhaseTask, pParent, 16);

/// Size 0x30.
typedef struct btlPhaseUnitOwner_tag
{
    btlPhaseUnitOwner *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pLink; ///< 0x20
    s64 pUnit; ///< 0x28
} btlPhaseUnitOwner;
SIZE_ASSERT(btlPhaseUnitOwner, 48);
OFFSET_ASSERT(btlPhaseUnitOwner, pNext, 0);
OFFSET_ASSERT(btlPhaseUnitOwner, unk8, 8);
OFFSET_ASSERT(btlPhaseUnitOwner, pLink, 32);
OFFSET_ASSERT(btlPhaseUnitOwner, pUnit, 40);

/// Size 0x990.
typedef struct btlPhaseVictoryPackage_tag
{
    u8 unk0[336]; ///< 0x0
    s64 unk150; ///< 0x150
    u8 unk158[284]; ///< 0x158
    s32 unk274; ///< 0x274
    u8 unk278[2]; ///< 0x278
    u8 unk27a; ///< 0x27A
    u8 unk27b[53]; ///< 0x27B
    f32 unk2b0; ///< 0x2B0
    u8 unk2b4[124]; ///< 0x2B4
    s64 unk330; ///< 0x330
    s64 unk338; ///< 0x338
    u8 unk340[1408]; ///< 0x340
    u8 unk8c0; ///< 0x8C0
    u8 unk8c1[191]; ///< 0x8C1
    s64 unk980; ///< 0x980
    s64 unk988; ///< 0x988
} btlPhaseVictoryPackage;
SIZE_ASSERT(btlPhaseVictoryPackage, 2448);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk150, 336);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk158, 344);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk274, 628);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk278, 632);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk27a, 634);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk27b, 635);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk2b0, 688);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk2b4, 692);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk330, 816);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk338, 824);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk340, 832);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk8c0, 2240);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk8c1, 2241);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk980, 2432);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk988, 2440);

/// Size 0xCF8.
typedef struct btlPinchEscapeContext_tag
{
    u8 unk0[336]; ///< 0x0
    s64 pOwner; ///< 0x150
    u8 unk158[2968]; ///< 0x158
    s32 mode; ///< 0xCF0
    u8 unkcf4[4]; ///< 0xCF4
} btlPinchEscapeContext;
SIZE_ASSERT(btlPinchEscapeContext, 3320);
OFFSET_ASSERT(btlPinchEscapeContext, unk0, 0);
OFFSET_ASSERT(btlPinchEscapeContext, pOwner, 336);
OFFSET_ASSERT(btlPinchEscapeContext, unk158, 344);
OFFSET_ASSERT(btlPinchEscapeContext, mode, 3312);
OFFSET_ASSERT(btlPinchEscapeContext, unkcf4, 3316);

/// Size 0x1368.
typedef struct btlPinchTransitionContext_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pRef; ///< 0x98
    s64 pController; ///< 0xA0
    u8 unka8[48]; ///< 0xA8
    s64 pNode; ///< 0xD8
    s64 pState; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 pOwner; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pUnit; ///< 0x130
    u8 unk138[24]; ///< 0x138
    s64 pSource; ///< 0x150
    u8 unk158[4616]; ///< 0x158
    s64 unk1360; ///< 0x1360
} btlPinchTransitionContext;
SIZE_ASSERT(btlPinchTransitionContext, 4968);
OFFSET_ASSERT(btlPinchTransitionContext, unk0, 0);
OFFSET_ASSERT(btlPinchTransitionContext, pRef, 152);
OFFSET_ASSERT(btlPinchTransitionContext, pController, 160);
OFFSET_ASSERT(btlPinchTransitionContext, unka8, 168);
OFFSET_ASSERT(btlPinchTransitionContext, pNode, 216);
OFFSET_ASSERT(btlPinchTransitionContext, pState, 224);
OFFSET_ASSERT(btlPinchTransitionContext, unke8, 232);
OFFSET_ASSERT(btlPinchTransitionContext, pOwner, 272);
OFFSET_ASSERT(btlPinchTransitionContext, unk118, 280);
OFFSET_ASSERT(btlPinchTransitionContext, pUnit, 304);
OFFSET_ASSERT(btlPinchTransitionContext, unk138, 312);
OFFSET_ASSERT(btlPinchTransitionContext, pSource, 336);
OFFSET_ASSERT(btlPinchTransitionContext, unk158, 344);
OFFSET_ASSERT(btlPinchTransitionContext, unk1360, 4960);

#ifdef __cplusplus
namespace gfw { 
/// Size 0x48.
template <class T0>
struct ListItem
{
    gfw::ListItem<> *m_pNext; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pHead; ///< 0x10
    u8 m_unk18[16]; ///< 0x18
    s64 m_pTail; ///< 0x28
    s64 m_pPrev; ///< 0x30
    s64 m_pOwner; ///< 0x38
    s64 m_pData; ///< 0x40
};
}
SIZE_ASSERT(gfw::ListItem<>, 72);
OFFSET_ASSERT(gfw::ListItem<>, m_pNext, 0);
OFFSET_ASSERT(gfw::ListItem<>, m_unk8, 8);
OFFSET_ASSERT(gfw::ListItem<>, m_pHead, 16);
OFFSET_ASSERT(gfw::ListItem<>, m_unk18, 24);
OFFSET_ASSERT(gfw::ListItem<>, m_pTail, 40);
OFFSET_ASSERT(gfw::ListItem<>, m_pPrev, 48);
OFFSET_ASSERT(gfw::ListItem<>, m_pOwner, 56);
OFFSET_ASSERT(gfw::ListItem<>, m_pData, 64);
#endif

/// Size 0x20.
typedef struct btlSkillTarget_tag
{
    s64 pVtbl; ///< 0x0
    s64 pLink; ///< 0x8
    s64 pCutLink; ///< 0x10
    s64 pUnit; ///< 0x18
} btlSkillTarget;
SIZE_ASSERT(btlSkillTarget, 32);
OFFSET_ASSERT(btlSkillTarget, pVtbl, 0);
OFFSET_ASSERT(btlSkillTarget, pLink, 8);
OFFSET_ASSERT(btlSkillTarget, pCutLink, 16);
OFFSET_ASSERT(btlSkillTarget, pUnit, 24);
