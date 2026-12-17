#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class ErrorCodeConverter
{
public:
    s32 m_errorCode; ///< 0x0
    u8 m_unk4[4]; ///< 0x4

    u64 ConvertToNetworkErrorCode(nn::nex::qResult const&a0);
    u64 ConvertToNetworkErrorCode(unsigned int a0);
    u64 ConvertToErrorCodeStruct(nn::nex::qResult const&a0);
    u64 ConvertToErrorCodeStruct(unsigned int a0);
};
} }
SIZE_ASSERT(nn::nex::ErrorCodeConverter, 8);
OFFSET_ASSERT(nn::nex::ErrorCodeConverter, m_errorCode, 0);
OFFSET_ASSERT(nn::nex::ErrorCodeConverter, m_unk4, 4);

namespace nn { namespace nex { 
class ErrorCodeConverterInner
{
public:
    // layout unknown: no IDB struct
    u64 ConvertToErrorCode(nn::nex::qResult const&a0);
    s64 ConvertToErrorCode(unsigned int a0);
};
} }

namespace nn { namespace nex { 
/// Size 0x20.
class TraceLog
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_stationUrl; ///< 0x8
    s64 m_pNext; ///< 0x10
    s64 m_byteCount; ///< 0x18

    ~TraceLog();
    u64 GetInstance();
};
} }
SIZE_ASSERT(nn::nex::TraceLog, 32);
OFFSET_ASSERT(nn::nex::TraceLog, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::TraceLog, m_stationUrl, 8);
OFFSET_ASSERT(nn::nex::TraceLog, m_pNext, 16);
OFFSET_ASSERT(nn::nex::TraceLog, m_byteCount, 24);
