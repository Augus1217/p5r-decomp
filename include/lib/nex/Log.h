#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Log
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    ~Log();
    s64 Output(char const*a0, ...);
    s64 OutputString(char const*a0, ...);
    u64 GetOutputFormat();
};
} }
SIZE_ASSERT(nn_nex_Log, 32);
OFFSET_ASSERT(nn_nex_Log, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Log, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Log, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Log, m_unk18, 24);

namespace nn { namespace nex { 
struct LogDeviceConsole
{
    // layout unknown: no IDB struct
    s64 Output(char const*a0);
    ~LogDeviceConsole();
};
} }
