#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_BCDPlay : public CutsceneCmd_Base
{
public:
    btl::event::CutsceneExecute *m_pExecute; ///< 0x58
    f32 m_fBeforeTime; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    void *m_hFile; ///< 0x68
    s32 m_nFileSize; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    char *m_sFileName; ///< 0x78

    virtual ~CutsceneCmd_BCDPlay();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual bool IsReady() const;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void SetExecute(btl::event::CutsceneExecute *a_pExecute);
    CutsceneCmd_BCDPlay();
    void Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_BCDPlay, 128);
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
