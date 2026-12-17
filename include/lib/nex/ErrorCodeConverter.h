#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ErrorCodeConverter
{
    s32 m_unk0;
    u8 m_unk4[4];
    u64 ConvertToNetworkErrorCode(nn_nex_qResult const&a0);
    u64 ConvertToNetworkErrorCode(unsigned int a0);
    u64 ConvertToErrorCodeStruct(nn_nex_qResult const&a0);
    u64 ConvertToErrorCodeStruct(unsigned int a0);
};
} }
SIZE_ASSERT(nn_nex_ErrorCodeConverter, 8);
OFFSET_ASSERT(nn_nex_ErrorCodeConverter, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ErrorCodeConverter, m_unk4, 4);

namespace nn { namespace nex { 
struct ErrorCodeConverterInner
{
    // layout unknown: no IDB struct
    u64 ConvertToErrorCode(nn_nex_qResult const&a0);
    s64 ConvertToErrorCode(unsigned int a0);
};
} }

namespace nn { namespace nex { 
struct TraceLog
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    ~TraceLog();
    u64 GetInstance();
};
} }
SIZE_ASSERT(nn_nex_TraceLog, 32);
OFFSET_ASSERT(nn_nex_TraceLog, m_unk0, 0);
OFFSET_ASSERT(nn_nex_TraceLog, m_unk8, 8);
OFFSET_ASSERT(nn_nex_TraceLog, m_unk10, 16);
OFFSET_ASSERT(nn_nex_TraceLog, m_unk18, 24);
