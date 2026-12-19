#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_BCDPlay : public CutsceneCmd_Base
{
public:
    const char *m_pName; ///< 0x50
    btl::event::CutsceneExecute *m_pExecute; ///< 0x58
    f32 m_fBeforeTime; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    void *m_hFile; ///< 0x68
    s32 m_nFileSize; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    void *m_sFileName; ///< 0x78

    virtual ~CutsceneCmd_BCDPlay();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual s64 AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual f32 SetExecute(btl::event::CutsceneExecute *a0);
    CutsceneCmd_BCDPlay();
    char IsReady() const;
    void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    void Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_BCDPlay, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay, m_pName, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay, m_pExecute, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay, m_fBeforeTime, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay, m_unk64, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay, m_hFile, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay, m_nFileSize, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay, m_unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay, m_sFileName, 120);

extern "C" {
extern const char *btlCutsceneCmdBCDPlayClassPtr HIDDEN;
extern s32 btlCutsceneCmdBCDPlayCount;
}
