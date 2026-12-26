#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { namespace event { 
/// Size 0x428.
class CutsceneData : public gfw::MemObject
{
public:
    btl::event::CutsceneDataHeader m_header; ///< 0x8
    s32 m_nCmdNum; ///< 0xC
    btl::event::CutsceneCmd_Base *m_cmdData[128]; ///< 0x10
    f32 m_fWaitTime; ///< 0x410
    f32 m_fEndTime; ///< 0x414
    char *m_sFilename; ///< 0x418
    char *m_sFilePath; ///< 0x420

    virtual ~CutsceneData();
    CutsceneData();
    btl::event::CutsceneCmd_Base *GetData(s32 a_nIndex);
    void ReadData(void const*a_pData);
    static btl::event::CutsceneCmd_Base *CreateCmd(btl::event::CutsceneCmdType a0);
    s64 GetFilePath();
    void SortData();
    void SetFilename(char const*a_sName);
};
} }
SIZE_ASSERT(btl::event::CutsceneData, 1064);
OFFSET_ASSERT(btl::event::CutsceneData, m_header, 8);
OFFSET_ASSERT(btl::event::CutsceneData, m_nCmdNum, 12);
OFFSET_ASSERT(btl::event::CutsceneData, m_cmdData, 16);
OFFSET_ASSERT(btl::event::CutsceneData, m_fWaitTime, 1040);
OFFSET_ASSERT(btl::event::CutsceneData, m_fEndTime, 1044);
OFFSET_ASSERT(btl::event::CutsceneData, m_sFilename, 1048);
OFFSET_ASSERT(btl::event::CutsceneData, m_sFilePath, 1056);

extern "C" {
extern const char *btlCutsceneDataClassPtr HIDDEN;
}
