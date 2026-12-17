#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x4.
union _F0855C99630D73C444EE8FFB262EB1AC
{
    u8 b[4]; ///< 0x0
    s16 i16[2]; ///< 0x0
    s32 i32[1]; ///< 0x0
};
SIZE_ASSERT(_F0855C99630D73C444EE8FFB262EB1AC, 4);
OFFSET_ASSERT(_F0855C99630D73C444EE8FFB262EB1AC, b, 0);
OFFSET_ASSERT(_F0855C99630D73C444EE8FFB262EB1AC, i16, 0);
OFFSET_ASSERT(_F0855C99630D73C444EE8FFB262EB1AC, i32, 0);

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_Env_DOF
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Mode; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_Focus; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_unk25[52]; ///< 0x25
    u8 m_SavedEnvValue; ///< 0x59
    u8 m_unk5a[26]; ///< 0x5A
    s32 m_Index; ///< 0x74
    f32 m_Near; ///< 0x78
    f32 m_Far; ///< 0x7C
    s8 m_bEnabled; ///< 0x80
    u8 m_unk81[7]; ///< 0x81

    virtual ~CutsceneCmd_Env_DOF();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual u32 *Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Env_DOF();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_DOF, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_Mode, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_Focus, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_SavedEnvValue, 89);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_unk5a, 90);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_Index, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_Near, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_Far, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_bEnabled, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_unk81, 129);
#endif

/// Size 0x8.
typedef struct btlCutsceneHeaderColorFade_tag
{
    _F0855C99630D73C444EE8FFB262EB1AC version; ///< 0x0
    u8 unk4[4]; ///< 0x4
} btlCutsceneHeaderColorFade;
SIZE_ASSERT(btlCutsceneHeaderColorFade, 8);
OFFSET_ASSERT(btlCutsceneHeaderColorFade, version, 0);
OFFSET_ASSERT(btlCutsceneHeaderColorFade, unk4, 4);
