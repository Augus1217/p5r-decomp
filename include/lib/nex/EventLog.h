#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x28.
class EventLog
{
public:
    enum LogLevel : u32
    {
    };
    s64 m_vtable; ///< 0x0
    s64 m_pHead; ///< 0x8
    s64 m_pTail; ///< 0x10
    s64 m_pBuffer; ///< 0x18
    s32 m_logLevel; ///< 0x20
    u8 m_unk24[4]; ///< 0x24

    ~EventLog();
    s64 SetLogLevel(nn::nex::EventLog::LogLevel a0);
    u64 GetInstance();
};
} }
SIZE_ASSERT(nn::nex::EventLog, 40);
OFFSET_ASSERT(nn::nex::EventLog, m_vtable, 0);
OFFSET_ASSERT(nn::nex::EventLog, m_pHead, 8);
OFFSET_ASSERT(nn::nex::EventLog, m_pTail, 16);
OFFSET_ASSERT(nn::nex::EventLog, m_pBuffer, 24);
OFFSET_ASSERT(nn::nex::EventLog, m_logLevel, 32);
OFFSET_ASSERT(nn::nex::EventLog, m_unk24, 36);

namespace nn { namespace nex { 
class HighResolutionClock
{
public:
    // layout unknown: no IDB struct
    s64 GetTickCount();
};
} }
