#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x58.
class SystemComponentGroup
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[48]; ///< 0x8
    s32 m_state; ///< 0x38
    s32 m_flags; ///< 0x3C
    u8 m_unk40[16]; ///< 0x40
    s64 m_pMemberHead; ///< 0x50

    ~SystemComponentGroup();
    s64 TestState();
    s64 BeginInitialization();
    s64 EndInitialization();
    s64 BeginTermination();
    s64 EndTermination();
    s64 DoWork();
    static s64 CanStart();
    static s64 CanStop();
    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 EnforceDeclareSysComponentMacro();
    s64 OnInitialize();
    s64 OnTerminate();
};
} }
SIZE_ASSERT(nn::nex::SystemComponentGroup, 88);
OFFSET_ASSERT(nn::nex::SystemComponentGroup, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::SystemComponentGroup, m_unk8, 8);
OFFSET_ASSERT(nn::nex::SystemComponentGroup, m_state, 56);
OFFSET_ASSERT(nn::nex::SystemComponentGroup, m_flags, 60);
OFFSET_ASSERT(nn::nex::SystemComponentGroup, m_unk40, 64);
OFFSET_ASSERT(nn::nex::SystemComponentGroup, m_pMemberHead, 80);
