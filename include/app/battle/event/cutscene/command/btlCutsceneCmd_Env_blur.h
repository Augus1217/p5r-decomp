#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"
#include "target/core/src/graphics/effect/gfdPostEffect.h"

namespace btl { namespace event { 
/// Size 0x90.
class CutsceneCmd_Env_distortBlur : public CutsceneCmd_Base
{
public:
    u8 unk50[8]; ///< 0x50
    s32 m_FadeParams; ///< 0x58
    s32 m_Stage; ///< 0x5C
    s32 m_Mode; ///< 0x60
    s32 m_Handle; ///< 0x64
    s32 m_Count; ///< 0x68
    s32 m_Level; ///< 0x6C
    s32 m_Strength; ///< 0x70
    s32 m_Color; ///< 0x74
    s64 m_pOverride; ///< 0x78
    f32 m_ScaleX; ///< 0x80
    f32 m_ScaleY; ///< 0x84
    f32 m_FadeScale; ///< 0x88
    s32 m_Index; ///< 0x8C

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    CutsceneCmd_Env_distortBlur();
    void Run(btl::event::CutsceneCmdPackage *a0, float a1);
    ~CutsceneCmd_Env_distortBlur();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_FadeParams, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_Stage, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_Mode, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_Handle, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_Count, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_Level, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_Strength, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_Color, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_pOverride, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_ScaleX, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_ScaleY, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_FadeScale, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_Index, 140);

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Env_fill
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_Time; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[54]; ///< 0x25
    s8 m_State; ///< 0x5B
    u8 m_unk5c[3]; ///< 0x5C
    s8 m_Level; ///< 0x5F
    u8 m_unk60[3]; ///< 0x60
    s8 m_Index; ///< 0x63
    u8 m_unk64[3]; ///< 0x64
    s8 m_Layer; ///< 0x67
    s32 m_Handle; ///< 0x68
    f32 m_Duration; ///< 0x6C
    f32 m_StartTime; ///< 0x70
    s8 m_PrevState; ///< 0x74
    u8 m_unk75[3]; ///< 0x75

    virtual ~CutsceneCmd_Env_fill();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a3);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Env_fill();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_fill, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_Time, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_State, 91);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_Level, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_Index, 99);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_unk64, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_Layer, 103);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_Handle, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_Duration, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_StartTime, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_PrevState, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_unk75, 117);

namespace btl { namespace event { 
/// Size 0x8.
union CutsceneCmd_Env_monotone_70_u
{
    u8 b[8]; ///< 0x0
    s32 w[2]; ///< 0x0
    f32 f[2]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_monotone_70_u, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone_70_u, b, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone_70_u, w, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone_70_u, f, 0);

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Env_monotone : public CutsceneCmd_Base
{
public:
    gfdPostEffectMonotoneParams m_monotone; ///< 0x50
    f32 m_fFadeInTime; ///< 0x64
    f32 m_fFadeOutTime; ///< 0x68
    f32 m_fBaseAlpha; ///< 0x6C
    btl::event::CutsceneCmd_Env_monotone_70_u m_FadeTimes; ///< 0x70

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void RunStandstill(btl::event::CutsceneCmdPackage *a0, float a1);
    CutsceneCmd_Env_monotone();
    void Run(btl::event::CutsceneCmdPackage *a0, float a3);
    ~CutsceneCmd_Env_monotone();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_monotone, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone, m_monotone, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone, m_fFadeInTime, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone, m_fFadeOutTime, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone, m_fBaseAlpha, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone, m_FadeTimes, 112);

namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_Env_noiseBlur : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    gfdPostEffectNoiseBlurParams m_noiseBlur; ///< 0x58
    f32 m_fFadeInTime; ///< 0x78
    f32 m_fFadeOutTime; ///< 0x7C
    f32 m_fBasePower; ///< 0x80
    u8 m_unk84[4]; ///< 0x84

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    CutsceneCmd_Env_noiseBlur();
    void Run(btl::event::CutsceneCmdPackage *a0, float a3);
    ~CutsceneCmd_Env_noiseBlur();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, m_noiseBlur, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, m_fFadeInTime, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, m_fFadeOutTime, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, m_fBasePower, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, m_unk84, 132);

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Env_radialBlur : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    gfdPostEffectRadialBlurParams m_radialBlur; ///< 0x58
    f32 m_fFadeInTime; ///< 0x74
    f32 m_fFadeOutTime; ///< 0x78
    u8 m_alpha; ///< 0x7C
    u8 m_unk7d[3]; ///< 0x7D

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    CutsceneCmd_Env_radialBlur();
    static s64 Run(btl::event::CutsceneCmdPackage *a1, float a1_);
    ~CutsceneCmd_Env_radialBlur();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, m_radialBlur, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, m_fFadeInTime, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, m_fFadeOutTime, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, m_alpha, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, m_unk7d, 125);

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Env_straightBlur : public CutsceneCmd_Base
{
public:
    u8 m_unk50[40]; ///< 0x50

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    CutsceneCmd_Env_straightBlur();
    void Run(btl::event::CutsceneCmdPackage *a0, float a3);
    ~CutsceneCmd_Env_straightBlur();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_straightBlur, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_straightBlur, m_unk50, 80);

namespace btl { namespace event { 
/// Size 0x4.
struct CutsceneDataHeader
{
    s32 version; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneDataHeader, 4);
OFFSET_ASSERT(btl::event::CutsceneDataHeader, version, 0);
