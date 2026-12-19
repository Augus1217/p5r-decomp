#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace ai { 
/// Size 0x1A0.
class Interpreter : public btl::AI
{
public:
    u8 unk160[24]; ///< 0x160
    s64 m_pTask; ///< 0x178
    s64 m_pPakFile; ///< 0x180
    s64 m_pScriptData; ///< 0x188
    u8 unk190[8]; ///< 0x190
    u8 m_Active; ///< 0x198
    u8 unk199[7]; ///< 0x199

    virtual ~Interpreter();
    virtual s64 GetType() const = 0;
    virtual bool IsSkipped();
    virtual void Start(btl::Package *pkg, char future);
    virtual void Cancel(btl::Package *pkg);
    virtual void Update(btl::Package *pkg) = 0;
    Interpreter();
    s32 ReleaseEntry(btl::Package *a0);
};
} }
SIZE_ASSERT(btl::ai::Interpreter, 416);
OFFSET_ASSERT(btl::ai::Interpreter, unk160, 352);
OFFSET_ASSERT(btl::ai::Interpreter, m_pTask, 376);
OFFSET_ASSERT(btl::ai::Interpreter, m_pPakFile, 384);
OFFSET_ASSERT(btl::ai::Interpreter, m_pScriptData, 392);
OFFSET_ASSERT(btl::ai::Interpreter, unk190, 400);
OFFSET_ASSERT(btl::ai::Interpreter, m_Active, 408);
OFFSET_ASSERT(btl::ai::Interpreter, unk199, 409);

extern "C" {
extern const char *btlAIInterpreterVtable HIDDEN;
extern void *btlResidentPlayerAiScript;
}
