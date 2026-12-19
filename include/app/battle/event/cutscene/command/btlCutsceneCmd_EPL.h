#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x20.
union CutsceneCmd_EPL_58_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_58_u, 32);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_58_u, b, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_58_u, q, 0);

namespace btl { namespace event { 
/// Size 0x20.
union CutsceneCmd_EPL_88_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_88_u, 32);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_88_u, b, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_88_u, q, 0);

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_EPL : public CutsceneCmd_Base
{
public:
    void *m_sFileName; ///< 0x50
    btl::event::CutsceneCmd_EPL_58_u m_spEffectBase; ///< 0x58
    s64 m_pEffect; ///< 0x78
    u8 m_bAttachNode; ///< 0x80
    u8 m_bEntryEffect; ///< 0x81
    u8 m_bAssign; ///< 0x82
    u8 unk83[5]; ///< 0x83
    btl::event::CutsceneCmd_EPL_88_u m_spEffect; ///< 0x88
    u8 m_bRender; ///< 0xA8
    u8 unka9[3]; ///< 0xA9
    f32 m_Scale; ///< 0xAC

    virtual ~CutsceneCmd_EPL();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual s64 AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void EntryEffect();
    CutsceneCmd_EPL();
    void Load();
    char IsReady() const;
    static s64 Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    void RemoveEPL(btl::event::CutsceneCmdPackage *a_pPackage);
    void AddEPL(btl::event::CutsceneCmdPackage *a0);
    s64 ExitFromExternal(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, m_sFileName, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, m_spEffectBase, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, m_pEffect, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, m_bAttachNode, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, m_bEntryEffect, 129);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, m_bAssign, 130);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, unk83, 131);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, m_spEffect, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, m_bRender, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL, m_Scale, 172);

/// Size 0x10.
typedef struct btlCutsceneEplHandleArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutsceneEplHandleArg;
SIZE_ASSERT(btlCutsceneEplHandleArg, 16);
OFFSET_ASSERT(btlCutsceneEplHandleArg, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplHandleArg, unk8, 8);

/// Size 0x20.
typedef struct btlCutsceneEplHandle_tag
{
    u8 unk0[16]; ///< 0x0
    btlCutsceneEplHandleArg *pArg; ///< 0x10
    s64 pSmart; ///< 0x18
} btlCutsceneEplHandle;
SIZE_ASSERT(btlCutsceneEplHandle, 32);
OFFSET_ASSERT(btlCutsceneEplHandle, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplHandle, pArg, 16);
OFFSET_ASSERT(btlCutsceneEplHandle, pSmart, 24);

/// Size 0xB0.
class btlCutsceneEplSpawn
{
public:
    u8 unk8[28]; ///< 0x8
    u8 m_Flags; ///< 0x24
    u8 unk25[51]; ///< 0x25
    s64 m_pOwner; ///< 0x58
    u8 unk60[34]; ///< 0x60
    u8 m_IsActive; ///< 0x82
    u8 unk83[29]; ///< 0x83
    gfw::Effect *m_pEffect; ///< 0xA0
    u8 m_IsInited; ///< 0xA8
    u8 unka9[7]; ///< 0xA9

    virtual ~btlCutsceneEplSpawn();
};
SIZE_ASSERT(btlCutsceneEplSpawn, 176);
OFFSET_ASSERT(btlCutsceneEplSpawn, unk8, 8);
OFFSET_ASSERT(btlCutsceneEplSpawn, m_Flags, 36);
OFFSET_ASSERT(btlCutsceneEplSpawn, unk25, 37);
OFFSET_ASSERT(btlCutsceneEplSpawn, m_pOwner, 88);
OFFSET_ASSERT(btlCutsceneEplSpawn, unk60, 96);
OFFSET_ASSERT(btlCutsceneEplSpawn, m_IsActive, 130);
OFFSET_ASSERT(btlCutsceneEplSpawn, unk83, 131);
OFFSET_ASSERT(btlCutsceneEplSpawn, m_pEffect, 160);
OFFSET_ASSERT(btlCutsceneEplSpawn, m_IsInited, 168);
OFFSET_ASSERT(btlCutsceneEplSpawn, unka9, 169);

extern "C" {
extern const char *btlCutsceneCmdEplData HIDDEN;
}
