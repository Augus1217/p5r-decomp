#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct SystemComponentGroup
{
    s64 m_unk0;
    u8 m_unk8[48];
    s32 m_unk38;
    s32 m_unk3c;
    u8 m_unk40[16];
    s64 m_unk50;
    ~SystemComponentGroup();
    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 EnforceDeclareSysComponentMacro();
    s64 OnInitialize();
    s64 OnTerminate();
    s64 BeginInitialization();
    s64 EndInitialization();
    s64 BeginTermination();
    s64 EndTermination();
    s64 TestState();
    s64 DoWork();
    static s64 CanStart();
    static s64 CanStop();
};
} }
SIZE_ASSERT(nn_nex_SystemComponentGroup, 88);
OFFSET_ASSERT(nn_nex_SystemComponentGroup, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SystemComponentGroup, m_unk8, 8);
OFFSET_ASSERT(nn_nex_SystemComponentGroup, m_unk38, 56);
OFFSET_ASSERT(nn_nex_SystemComponentGroup, m_unk3c, 60);
OFFSET_ASSERT(nn_nex_SystemComponentGroup, m_unk40, 64);
OFFSET_ASSERT(nn_nex_SystemComponentGroup, m_unk50, 80);
