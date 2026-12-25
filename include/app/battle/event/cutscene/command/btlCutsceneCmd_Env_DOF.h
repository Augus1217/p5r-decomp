#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_Env_DOF : public CutsceneCmd_Base
{
public:
    bool m_bEnable; ///< 0x58
    bool m_bBeforeActive; ///< 0x59
    u8 m_unk5a[2]; ///< 0x5A
    u8 m_param[28]; ///< 0x5C
    f32 m_fFadeInTime; ///< 0x78
    f32 m_fFadeOutTime; ///< 0x7C
    bool m_bParam; ///< 0x80

    virtual ~CutsceneCmd_Env_DOF();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Env_DOF();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_DOF, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_bEnable, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_bBeforeActive, 89);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_unk5a, 90);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_param, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_fFadeInTime, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_fFadeOutTime, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_DOF, m_bParam, 128);

/// Size 0x8.
class btlBadSkillHandler
{
public:
    virtual ~btlBadSkillHandler();
};
SIZE_ASSERT(btlBadSkillHandler, 8);

/// Size 0x28.
typedef struct btlCutscenePackageLists_tag
{
    s64 vtbl; ///< 0x0
    s64 pHead; ///< 0x8
    btlBadSkillHandler skillHandler; ///< 0x10
    s64 pNode; ///< 0x18
    s64 pUnits; ///< 0x20
} btlCutscenePackageLists;
SIZE_ASSERT(btlCutscenePackageLists, 40);
OFFSET_ASSERT(btlCutscenePackageLists, vtbl, 0);
OFFSET_ASSERT(btlCutscenePackageLists, pHead, 8);
OFFSET_ASSERT(btlCutscenePackageLists, skillHandler, 16);
OFFSET_ASSERT(btlCutscenePackageLists, pNode, 24);
OFFSET_ASSERT(btlCutscenePackageLists, pUnits, 32);

extern "C" {
extern const char *btlCutsceneCmdEnvColorFadeVtblRef HIDDEN;
}
