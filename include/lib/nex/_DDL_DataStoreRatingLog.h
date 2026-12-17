#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_DataStoreRatingLog
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
    ~_DDL_DataStoreRatingLog();
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_DataStoreRatingLog*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreRatingLog, 32);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingLog, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingLog, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingLog, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingLog, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingLog, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingLog, m_unk1c, 28);

extern "C" {
s64 j__ZN2nn3nex10RootObjectdlEPv_0(void *a0);
s64 j__ZN2nn3nex10RootObjectdlEPv_1(void *a0);
s64 j__ZN2nn3nex10RootObjectdlEPv_2(void *a0);
}

namespace nn { namespace nex { namespace JobDataStoreGetObjectV0 { void PrepareRequest(void*a0); } } }
namespace nn { namespace nex { namespace JobDataStoreGetObjectV1 { void PrepareRequestHelper(void***a1, unsigned long a1_); } } }
