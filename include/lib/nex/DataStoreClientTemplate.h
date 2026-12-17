#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DataStoreRatingInfo
{
    // layout unknown: no IDB struct
    ~DataStoreRatingInfo();
};
} }

namespace nn { namespace nex { 
struct DataStoreRatingLog
{
    // layout unknown: no IDB struct
    ~DataStoreRatingLog();
};
} }

namespace nn { namespace nex { 
struct DataStoreReqGetInfo
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[32];
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s64 m_unk60;
    ~DataStoreReqGetInfo();
};
} }
SIZE_ASSERT(nn_nex_DataStoreReqGetInfo, 104);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfo, m_unk8, 8);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfo, m_unk10, 16);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfo, m_unk18, 24);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfo, m_unk38, 56);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfo, m_unk40, 64);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfo, m_unk48, 72);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfo, m_unk58, 88);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfo, m_unk60, 96);

namespace nn { namespace nex { namespace DataStoreClient { s64 GetRating(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a1, nn_nex_DataStoreRatingInfo*a2, unsigned long a3); } } }
