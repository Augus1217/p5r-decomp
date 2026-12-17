#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x48.
class SystemComponent
{
public:
    enum _State : u32
    {
    };
    class Use;
    /// Size 0x20.
    class Use
    {
    public:
        s64 m_pVtable; ///< 0x0
        s64 m_pComponent; ///< 0x8
        s64 m_pOwner; ///< 0x10
        u8 m_isLinked; ///< 0x18
        u8 m_unk19[7]; ///< 0x19

        Use(nn::nex::SystemComponent *a0, char const*a1);
        ~Use();
    };
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_isActive; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_name; ///< 0x10
    u8 m_localBuffer; ///< 0x18
    u8 m_unk19[15]; ///< 0x19
    s64 m_pBuffer; ///< 0x28
    s64 m_bufferSize; ///< 0x30
    s64 m_state; ///< 0x38
    s64 m_pGroup; ///< 0x40

    SystemComponent(nn::nex::String const&a0);
    ~SystemComponent();
    s64 Initialize();
    s64 Terminate();
    nn::nex::qResult WaitForTerminatedState(unsigned int a0);
    u64 SetName(nn::nex::String const&a0);
    s64 ValidTransition(nn::nex::SystemComponent::_State a0);
    s64 UseIsAllowed();
    bool TryWaitForTerminatedState(unsigned int timeout);
    s64 StateTransition(nn::nex::SystemComponent::_State a0);
    s64 OnInitialize();
    s64 OnTerminate();
    static s64 IsEnabled();
    static s64 IsReady();
    s64 TestState();
    s64 DoWork();
    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
};
} }
SIZE_ASSERT(nn::nex::SystemComponent, 72);
OFFSET_ASSERT(nn::nex::SystemComponent, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::SystemComponent, m_unk8, 8);
OFFSET_ASSERT(nn::nex::SystemComponent, m_isActive, 12);
OFFSET_ASSERT(nn::nex::SystemComponent, m_unkd, 13);
OFFSET_ASSERT(nn::nex::SystemComponent, m_name, 16);
OFFSET_ASSERT(nn::nex::SystemComponent, m_localBuffer, 24);
OFFSET_ASSERT(nn::nex::SystemComponent, m_unk19, 25);
OFFSET_ASSERT(nn::nex::SystemComponent, m_pBuffer, 40);
OFFSET_ASSERT(nn::nex::SystemComponent, m_bufferSize, 48);
OFFSET_ASSERT(nn::nex::SystemComponent, m_state, 56);
OFFSET_ASSERT(nn::nex::SystemComponent, m_pGroup, 64);
SIZE_ASSERT(nn::nex::SystemComponent::Use, 32);
OFFSET_ASSERT(nn::nex::SystemComponent::Use, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::SystemComponent::Use, m_pComponent, 8);
OFFSET_ASSERT(nn::nex::SystemComponent::Use, m_pOwner, 16);
OFFSET_ASSERT(nn::nex::SystemComponent::Use, m_isLinked, 24);
OFFSET_ASSERT(nn::nex::SystemComponent::Use, m_unk19, 25);
