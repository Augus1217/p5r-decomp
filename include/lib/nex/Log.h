#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x20.
class Log
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pWriter; ///< 0x8
    s64 m_pNext; ///< 0x10
    s64 m_pPrev; ///< 0x18

    ~Log();
    s64 Output(char const*a0, ...);
    s64 OutputString(char const*a0, ...);
    u64 GetOutputFormat();
};
} }
SIZE_ASSERT(nn::nex::Log, 32);
OFFSET_ASSERT(nn::nex::Log, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Log, m_pWriter, 8);
OFFSET_ASSERT(nn::nex::Log, m_pNext, 16);
OFFSET_ASSERT(nn::nex::Log, m_pPrev, 24);

namespace nn { namespace nex { 
class LogDeviceConsole
{
public:
    // layout unknown: no IDB struct
    s64 Output(char const*a0);
    ~LogDeviceConsole();
};
} }
