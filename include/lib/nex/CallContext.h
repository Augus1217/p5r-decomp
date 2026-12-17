#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct CallContext
{
    enum State : u32
    {
    };
    typedef State nn_nex_CallContext_State;
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    u8 m_unk10;
    u8 m_unk11[3];
    s32 m_unk14;
    s32 m_unk18;
    u8 m_unk1c[4];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[8];
    s64 m_unk50;
    u8 m_unk58[24];
    s64 m_unk70;
    s32 m_unk78;
    u8 m_unk7c[4];
    s64 m_unk80;
    s64 m_unk88;
    ~CallContext();
    s64 FlagsAreValid() const;
    s64 BeginTransition(nn_nex_CallContext_State a0, nn_nex_qResult a1, bool a2);
    s64 ProcessCallCompletion();
    u64 InitiateCall();
    u64 Cancel();
    void SetDependentConnection(void*a0, unsigned int a1);
    s64 SignalCompletionDelay(nn_nex_qResult a0);
    s64 SetStateImpl(nn_nex_CallContext_State a0, nn_nex_qResult a1, bool a2);
    void Register();
    u64 Reset();
    s64 SetCallInProgressState();
    s64 InitiateCallAndSignalCompletionDelay(nn_nex_qResult a0);
    void RegisterCompletionCallback(void (*a0)(nn_nex_CallContext*, nn_nex_UserContext const*), nn_nex_UserContext const&a1, bool a2);
    u64 CancelImpl();
    u64 Wait(unsigned int a0);
    void SetFlag(unsigned int a0);
};
} }
typedef nn::nex::CallContext::State nn_nex_CallContext_State;
SIZE_ASSERT(nn_nex_CallContext, 144);
OFFSET_ASSERT(nn_nex_CallContext, m_unk0, 0);
OFFSET_ASSERT(nn_nex_CallContext, m_unk8, 8);
OFFSET_ASSERT(nn_nex_CallContext, m_unkc, 12);
OFFSET_ASSERT(nn_nex_CallContext, m_unkd, 13);
OFFSET_ASSERT(nn_nex_CallContext, m_unk10, 16);
OFFSET_ASSERT(nn_nex_CallContext, m_unk11, 17);
OFFSET_ASSERT(nn_nex_CallContext, m_unk14, 20);
OFFSET_ASSERT(nn_nex_CallContext, m_unk18, 24);
OFFSET_ASSERT(nn_nex_CallContext, m_unk1c, 28);
OFFSET_ASSERT(nn_nex_CallContext, m_unk20, 32);
OFFSET_ASSERT(nn_nex_CallContext, m_unk28, 40);
OFFSET_ASSERT(nn_nex_CallContext, m_unk30, 48);
OFFSET_ASSERT(nn_nex_CallContext, m_unk38, 56);
OFFSET_ASSERT(nn_nex_CallContext, m_unk40, 64);
OFFSET_ASSERT(nn_nex_CallContext, m_unk48, 72);
OFFSET_ASSERT(nn_nex_CallContext, m_unk50, 80);
OFFSET_ASSERT(nn_nex_CallContext, m_unk58, 88);
OFFSET_ASSERT(nn_nex_CallContext, m_unk70, 112);
OFFSET_ASSERT(nn_nex_CallContext, m_unk78, 120);
OFFSET_ASSERT(nn_nex_CallContext, m_unk7c, 124);
OFFSET_ASSERT(nn_nex_CallContext, m_unk80, 128);
OFFSET_ASSERT(nn_nex_CallContext, m_unk88, 136);

namespace nn { namespace nex { s64 CallContextPreventBlockCallCallback(nn_nex_RootObject*a0, unsigned int a1); } }
