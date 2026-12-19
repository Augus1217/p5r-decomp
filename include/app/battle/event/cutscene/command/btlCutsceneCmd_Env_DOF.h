#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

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
class CutsceneCmd_Env_DOF : public CutsceneCmd_Base
{
public:
    u8 m_unk50[9]; ///< 0x50
    u8 m_SavedEnvValue; ///< 0x59
    u8 m_unk5a[26]; ///< 0x5A
    s32 m_Index; ///< 0x74
    f32 m_Near; ///< 0x78
    f32 m_Far; ///< 0x7C
    s8 m_bEnabled; ///< 0x80
    u8 m_unk81[7]; ///< 0x81

    virtual ~CutsceneCmd_Env_DOF();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Env_DOF();
    void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    u32 *Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_DOF, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_unk50, 80);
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

#ifdef __cplusplus
extern "C" {
#endif
extern const char *btlCutsceneCmdEnvColorFadeVtblRef HIDDEN;
#ifdef __cplusplus
}
#endif
