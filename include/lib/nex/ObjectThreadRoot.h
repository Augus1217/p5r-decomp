#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x58.
class ObjectThreadRoot
{
public:
    s64 m_pVtbl; ///< 0x0
    s64 m_name; ///< 0x8
    s64 m_pOwner; ///< 0x10
    s32 m_state; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_pDebugName; ///< 0x20
    u8 m_unk28[8]; ///< 0x28
    s64 m_pThread; ///< 0x30
    s64 m_threadId; ///< 0x38
    s32 m_priority; ///< 0x40
    u8 m_unk44[4]; ///< 0x44
    s64 m_pPending; ///< 0x48
    u16 m_flags; ///< 0x50
    u8 m_isReady; ///< 0x52
    u8 m_unk53[1]; ///< 0x53
    s32 m_resultCode; ///< 0x54

    ObjectThreadRoot(nn::nex::String const&a0, unsigned int a1);
    s64 ObjectThreadProc(void *a0);
    u64 Launch(unsigned long a0);
    s64 LaunchImpl();
    s64 Wait(unsigned int a0);
    s64 ReadyToRun();
    ~ObjectThreadRoot();
};
} }
SIZE_ASSERT(nn::nex::ObjectThreadRoot, 88);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_name, 8);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_pOwner, 16);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_state, 24);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_pDebugName, 32);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_unk28, 40);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_pThread, 48);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_threadId, 56);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_priority, 64);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_unk44, 68);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_pPending, 72);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_flags, 80);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_isReady, 82);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_unk53, 83);
OFFSET_ASSERT(nn::nex::ObjectThreadRoot, m_resultCode, 84);

namespace nn { namespace nex { s64 GetCurrentThreadId(); } }
