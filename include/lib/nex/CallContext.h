#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/qResult.h"

namespace nn { namespace nex { 
/// Size 0x90.
class CallContext
{
public:
    enum State : u32
    {
    };
    s64 m_pVtable; ///< 0x0
    u32 m_isDone; ///< 0x8
    u8 m_isInvoked; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    u8 m_flags; ///< 0x10
    u8 m_unk11[3]; ///< 0x11
    s32 m_state; ///< 0x14
    s32 m_errorCode; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_pNext; ///< 0x20
    s64 m_pPrev; ///< 0x28
    s64 m_count; ///< 0x30
    s64 m_pParent; ///< 0x38
    s64 m_pSavedParent; ///< 0x40
    u8 m_unk48[8]; ///< 0x48
    s64 m_pPending; ///< 0x50
    nn::nex::qResult m_result; ///< 0x58
    s64 m_pRegister; ///< 0x70
    s32 m_timeout; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    s64 m_pCallback; ///< 0x80
    s64 m_pSession; ///< 0x88

    u64 InitiateCall();
    ~CallContext();
    u64 Cancel();
    void SetDependentConnection(void *a0, u32 a1);
    s64 SignalCompletionDelay(nn::nex::qResult a0);
    s64 SetStateImpl(nn::nex::CallContext::State a0, nn::nex::qResult a1, bool a2);
    void Register();
    u64 Reset();
    s32 SetCallInProgressState();
    s32 InitiateCallAndSignalCompletionDelay(nn::nex::qResult a0);
    void RegisterCompletionCallback(void (*a0)(nn::nex::CallContext *, nn::nex::UserContext const*), nn::nex::UserContext const&a1, bool a2);
    u64 CancelImpl();
    u64 Wait(u32 a0);
    void SetFlag(u32 a0);
    s64 FlagsAreValid() const;
    s64 BeginTransition(nn::nex::CallContext::State a0, nn::nex::qResult a1, bool a2);
    s64 ProcessCallCompletion();
};
} }
SIZE_ASSERT(nn::nex::CallContext, 144);
OFFSET_ASSERT(nn::nex::CallContext, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::CallContext, m_isDone, 8);
OFFSET_ASSERT(nn::nex::CallContext, m_isInvoked, 12);
OFFSET_ASSERT(nn::nex::CallContext, m_unkd, 13);
OFFSET_ASSERT(nn::nex::CallContext, m_flags, 16);
OFFSET_ASSERT(nn::nex::CallContext, m_unk11, 17);
OFFSET_ASSERT(nn::nex::CallContext, m_state, 20);
OFFSET_ASSERT(nn::nex::CallContext, m_errorCode, 24);
OFFSET_ASSERT(nn::nex::CallContext, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::CallContext, m_pNext, 32);
OFFSET_ASSERT(nn::nex::CallContext, m_pPrev, 40);
OFFSET_ASSERT(nn::nex::CallContext, m_count, 48);
OFFSET_ASSERT(nn::nex::CallContext, m_pParent, 56);
OFFSET_ASSERT(nn::nex::CallContext, m_pSavedParent, 64);
OFFSET_ASSERT(nn::nex::CallContext, m_unk48, 72);
OFFSET_ASSERT(nn::nex::CallContext, m_pPending, 80);
OFFSET_ASSERT(nn::nex::CallContext, m_result, 88);
OFFSET_ASSERT(nn::nex::CallContext, m_pRegister, 112);
OFFSET_ASSERT(nn::nex::CallContext, m_timeout, 120);
OFFSET_ASSERT(nn::nex::CallContext, m_unk7c, 124);
OFFSET_ASSERT(nn::nex::CallContext, m_pCallback, 128);
OFFSET_ASSERT(nn::nex::CallContext, m_pSession, 136);

namespace nn { namespace nex { s64 CallContextPreventBlockCallCallback(nn::nex::RootObject *a0, u32 a1); } }
