#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_bright : public CutsceneCmd_Base
{
public:
    f32 m_fBrightness; ///< 0x58
    u8 m_bField; ///< 0x5C
    u8 m_bUnit; ///< 0x5D
    u8 m_bAmbient; ///< 0x5E
    u8 m_bDiffuse; ///< 0x5F
    u8 m_bSpecular; ///< 0x60

    virtual ~CutsceneCmd_Env_bright();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Env_bright();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_bright, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_fBrightness, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_bField, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_bUnit, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_bAmbient, 94);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_bDiffuse, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_bSpecular, 96);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_brightImmediate : public CutsceneCmd_Env_bright
{
public:
    u8 m_nBrightness; ///< 0x61

    virtual ~CutsceneCmd_Env_brightImmediate();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Env_brightImmediate();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_nBrightness, 97);

extern "C" {
s64 btlCutsceneResetSlotPair(void *a0, s64 *a1);
extern const char *btlCutsceneCmdUnitFaceData HIDDEN;
extern const char *btlUnitFlagVtableBase HIDDEN;
}
