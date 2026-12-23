#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_saturation : public CutsceneCmd_Base
{
public:
    f32 m_fSaturation; ///< 0x58
    u8 m_bField; ///< 0x5C
    u8 m_bUnit; ///< 0x5D
    u8 m_bAmbient; ///< 0x5E
    u8 m_bDiffuse; ///< 0x5F
    u8 m_bSpecular; ///< 0x60

    virtual ~CutsceneCmd_Env_saturation();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    CutsceneCmd_Env_saturation();
    s64 Run(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_saturation, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_fSaturation, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_bField, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_bUnit, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_bAmbient, 94);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_bDiffuse, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_bSpecular, 96);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_saturationImmediate : public CutsceneCmd_Env_saturation
{
public:
    u8 m_nSaturation; ///< 0x61

    virtual ~CutsceneCmd_Env_saturationImmediate();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    CutsceneCmd_Env_saturationImmediate();
    s64 Run(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, m_nSaturation, 97);

/// Size 0x28.
typedef struct btlCutsceneCmdUnitCulledParam_tag
{
    u8 unk0[24]; ///< 0x0
    s32 frame; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 flags; ///< 0x24
    u8 unk25[3]; ///< 0x25
} btlCutsceneCmdUnitCulledParam;
SIZE_ASSERT(btlCutsceneCmdUnitCulledParam, 40);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam, frame, 24);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam, flags, 36);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam, unk25, 37);

/// Size 0x60.
typedef struct btlCutsceneResetFlags_tag
{
    u8 header[92]; ///< 0x0
    u8 bResetA; ///< 0x5C
    u8 bResetB; ///< 0x5D
    u8 unk5e[2]; ///< 0x5E
} btlCutsceneResetFlags;
SIZE_ASSERT(btlCutsceneResetFlags, 96);
OFFSET_ASSERT(btlCutsceneResetFlags, header, 0);
OFFSET_ASSERT(btlCutsceneResetFlags, bResetA, 92);
OFFSET_ASSERT(btlCutsceneResetFlags, bResetB, 93);
OFFSET_ASSERT(btlCutsceneResetFlags, unk5e, 94);

extern "C" {
btlCutsceneResetFlags *btlCutsceneResetSlotPairLarge(btlCutsceneResetFlags *result, btlCutscenePackageLists **a1);
extern const char *btlCutsceneCmdUnitScaleVtblRef HIDDEN;
extern const char *btlCutsceneCmdUnitCulledData HIDDEN;
}
