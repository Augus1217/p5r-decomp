#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_hue : public CutsceneCmd_Base
{
public:
    f32 m_fHue; ///< 0x58
    u8 m_bField; ///< 0x5C
    u8 m_bUnit; ///< 0x5D
    u8 m_bAmbient; ///< 0x5E
    u8 m_bDiffuse; ///< 0x5F
    u8 m_bSpecular; ///< 0x60

    virtual ~CutsceneCmd_Env_hue();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Env_hue();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_hue, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_fHue, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_bField, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_bUnit, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_bAmbient, 94);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_bDiffuse, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_bSpecular, 96);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_hueImmediate : public CutsceneCmd_Env_hue
{
public:
    u8 m_nHue; ///< 0x61

    virtual ~CutsceneCmd_Env_hueImmediate();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Env_hueImmediate();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_nHue, 97);

/// Size 0x68.
typedef struct btlCutsceneCmdUnitDyingCulledThis_tag
{
    u8 unk0[93]; ///< 0x0
    u8 isHidden; ///< 0x5D
    u8 isFaded; ///< 0x5E
    u8 isStopped; ///< 0x5F
    u8 isPaused; ///< 0x60
    u8 isSkipped; ///< 0x61
    u8 unk62[6]; ///< 0x62
} btlCutsceneCmdUnitDyingCulledThis;
SIZE_ASSERT(btlCutsceneCmdUnitDyingCulledThis, 104);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, isHidden, 93);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, isFaded, 94);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, isStopped, 95);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, isPaused, 96);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, isSkipped, 97);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, unk62, 98);

/// Size 0x4.
typedef struct btlCutsceneHeaderParamBlend_tag
{
    u8 unk0[2]; ///< 0x0
    s16 version; ///< 0x2
} btlCutsceneHeaderParamBlend;
SIZE_ASSERT(btlCutsceneHeaderParamBlend, 4);
OFFSET_ASSERT(btlCutsceneHeaderParamBlend, unk0, 0);
OFFSET_ASSERT(btlCutsceneHeaderParamBlend, version, 2);

extern "C" {
s64 btlCutsceneResetSlotPairWide(void *a0, s64 *a1);
extern const char *btlCutsceneCmdEnvParamBlendVtblRef HIDDEN;
extern const char *btlCutsceneCmdUnitDyingCulledData HIDDEN;
extern const char *btlCutsceneCmdUnitHomePosData HIDDEN;
}
