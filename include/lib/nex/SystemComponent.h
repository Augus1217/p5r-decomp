#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct SystemComponent
{
    enum _State : u32
    {
    };
    typedef _State nn_nex_SystemComponent__State;
    struct Use;
    typedef Use nn_nex_SystemComponent_Use;
    struct Use
    {
        s64 m_unk0;
        s64 m_unk8;
        s64 m_unk10;
        u8 m_unk18;
        u8 m_unk19[7];
        ~Use();
        Use(nn_nex_SystemComponent*a0, char const*a1);
    };
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 m_unk10;
    u8 m_unk18;
    u8 m_unk19[15];
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    ~SystemComponent();
    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 StateTransition(nn_nex_SystemComponent__State a0);
    s64 OnInitialize();
    s64 OnTerminate();
    static s64 IsEnabled();
    static s64 IsReady();
    s64 ValidTransition(nn_nex_SystemComponent__State a0);
    s64 UseIsAllowed();
    s64 TestState();
    s64 DoWork();
    SystemComponent(nn_nex_String const&a0);
    s64 Initialize();
    s64 Terminate();
    nn_nex_qResult WaitForTerminatedState(unsigned int a0);
    u64 SetName(nn_nex_String const&a0);
    bool TryWaitForTerminatedState(unsigned int timeout);
};
} }
typedef nn::nex::SystemComponent::Use nn_nex_SystemComponent_Use;
typedef nn::nex::SystemComponent::_State nn_nex_SystemComponent__State;
SIZE_ASSERT(nn_nex_SystemComponent, 72);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unk8, 8);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unkc, 12);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unkd, 13);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unk10, 16);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unk18, 24);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unk19, 25);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unk28, 40);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unk30, 48);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unk38, 56);
OFFSET_ASSERT(nn_nex_SystemComponent, m_unk40, 64);
SIZE_ASSERT(nn_nex_SystemComponent_Use, 32);
OFFSET_ASSERT(nn_nex_SystemComponent_Use, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SystemComponent_Use, m_unk8, 8);
OFFSET_ASSERT(nn_nex_SystemComponent_Use, m_unk10, 16);
OFFSET_ASSERT(nn_nex_SystemComponent_Use, m_unk18, 24);
OFFSET_ASSERT(nn_nex_SystemComponent_Use, m_unk19, 25);
