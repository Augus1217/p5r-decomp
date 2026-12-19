#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Gui_damagePanel
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    s32 m_Flags; ///< 0x24
    u8 m_unk28[8]; ///< 0x28
    s64 m_spNode; ///< 0x30
    void *m_pLink; ///< 0x38
    btlCutsceneCmdLink *m_pLinkTail; ///< 0x40
    s64 m_pArea; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    s32 m_Mode; ///< 0x58
    u8 m_HpRate[4]; ///< 0x5C
    f32 m_DamageValue; ///< 0x60
    u8 m_unk64[4]; ///< 0x64

    virtual ~CutsceneCmd_Gui_damagePanel();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader *a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Gui_damagePanel();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_unk28, 40);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_spNode, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_pLink, 56);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_pLinkTail, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_pArea, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_Mode, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_HpRate, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_DamageValue, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_unk64, 100);

/// Size 0x10.
typedef struct btlCutsceneCmdLink_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneCmdLink;
SIZE_ASSERT(btlCutsceneCmdLink, 16);
OFFSET_ASSERT(btlCutsceneCmdLink, pPrev, 0);
OFFSET_ASSERT(btlCutsceneCmdLink, pNext, 8);

extern "C" {
extern const char *btlCutsceneCmdCamPanData HIDDEN;
}
