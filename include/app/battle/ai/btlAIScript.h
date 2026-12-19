#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace ai { 
/// Size 0x1A0.
class Script : public btl::AI
{
public:
    u8 unk160[24]; ///< 0x160
    gfdTask *m_pTask; ///< 0x178
    PAK_FILE *m_pPakFile; ///< 0x180
    void *m_pScriptData; ///< 0x188
    const char *m_pFilename; ///< 0x190
    s32 m_scrState; ///< 0x198
    s32 m_loadSet; ///< 0x19C

    virtual ~Script();
    virtual s64 GetType() const = 0;
    virtual void Start(btl::Package *pkg, char future);
    virtual void Cancel(btl::Package *pkg);
    virtual void Update(btl::Package *pkg) = 0;
    virtual s64 IsLoaded() const;
    Script(char const*pfilename);
};
} }
SIZE_ASSERT(btl::ai::Script, 416);
OFFSET_ASSERT(btl::ai::Script, unk160, 352);
OFFSET_ASSERT(btl::ai::Script, m_pTask, 376);
OFFSET_ASSERT(btl::ai::Script, m_pPakFile, 384);
OFFSET_ASSERT(btl::ai::Script, m_pScriptData, 392);
OFFSET_ASSERT(btl::ai::Script, m_pFilename, 400);
OFFSET_ASSERT(btl::ai::Script, m_scrState, 408);
OFFSET_ASSERT(btl::ai::Script, m_loadSet, 412);

extern "C" {
extern const char *btlAIScriptVtable HIDDEN;
}
