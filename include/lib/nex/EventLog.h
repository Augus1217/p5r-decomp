#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct EventLog
{
    enum LogLevel : u32
    {
    };
    typedef LogLevel nn_nex_EventLog_LogLevel;
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s32 m_unk20;
    u8 m_unk24[4];
    ~EventLog();
    s64 SetLogLevel(nn_nex_EventLog_LogLevel a0);
    u64 GetInstance();
};
} }
typedef nn::nex::EventLog::LogLevel nn_nex_EventLog_LogLevel;
SIZE_ASSERT(nn_nex_EventLog, 40);
OFFSET_ASSERT(nn_nex_EventLog, m_unk0, 0);
OFFSET_ASSERT(nn_nex_EventLog, m_unk8, 8);
OFFSET_ASSERT(nn_nex_EventLog, m_unk10, 16);
OFFSET_ASSERT(nn_nex_EventLog, m_unk18, 24);
OFFSET_ASSERT(nn_nex_EventLog, m_unk20, 32);
OFFSET_ASSERT(nn_nex_EventLog, m_unk24, 36);

namespace nn { namespace nex { 
struct HighResolutionClock
{
    // layout unknown: no IDB struct
    s64 GetTickCount();
};
} }
