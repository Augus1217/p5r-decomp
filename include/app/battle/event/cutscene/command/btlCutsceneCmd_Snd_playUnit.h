#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Snd_playUnit
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    s8 m_Flags; ///< 0x24
    u8 m_unk25[27]; ///< 0x25
    btlSmartPointerNode *m_pNode; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    s32 m_SoundId; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C

    virtual ~CutsceneCmd_Snd_playUnit();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a3);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Snd_playUnit();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_pNode, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_SoundId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_unk5c, 92);

extern "C" {
extern const char *btlCutsceneCmdCamOverviewVtblRef HIDDEN;
}
