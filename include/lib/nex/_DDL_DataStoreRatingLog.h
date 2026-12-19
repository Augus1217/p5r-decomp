#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x20.
class _DDL_DataStoreRatingLog
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_isRated; ///< 0x8
    bool m_isLocked; ///< 0x9
    u8 m_unka[6]; ///< 0xA
    s64 m_targetId; ///< 0x10
    s32 m_ratingValue; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_DataStoreRatingLog *a1);
    ~_DDL_DataStoreRatingLog();
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreRatingLog, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingLog, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingLog, m_isRated, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingLog, m_isLocked, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingLog, m_unka, 10);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingLog, m_targetId, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingLog, m_ratingValue, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingLog, m_unk1c, 28);

extern "C" {
s64 j__ZN2nn3nex10RootObjectdlEPv_0(void *a0);
s64 j__ZN2nn3nex10RootObjectdlEPv_1(void *a0);
s64 j__ZN2nn3nex10RootObjectdlEPv_2(void *a0);
}

namespace nn { namespace nex { namespace JobDataStoreGetObjectV0 { void PrepareRequest(void *a0); } } }
namespace nn { namespace nex { namespace JobDataStoreGetObjectV1 { void PrepareRequestHelper(void ***a1, u64 a2); } } }
