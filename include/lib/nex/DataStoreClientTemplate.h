#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x28.
class DataStoreRatingInfo
{
public:
    u8 m_unk8; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_unk10; ///< 0x10
    s32 m_unk18; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_unk20; ///< 0x20

    virtual ~DataStoreRatingInfo();
};
} }
SIZE_ASSERT(nn::nex::DataStoreRatingInfo, 40);
OFFSET_ASSERT(nn::nex::DataStoreRatingInfo, m_unk8, 8);
OFFSET_ASSERT(nn::nex::DataStoreRatingInfo, m_unk9, 9);
OFFSET_ASSERT(nn::nex::DataStoreRatingInfo, m_unk10, 16);
OFFSET_ASSERT(nn::nex::DataStoreRatingInfo, m_unk18, 24);
OFFSET_ASSERT(nn::nex::DataStoreRatingInfo, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::DataStoreRatingInfo, m_unk20, 32);

namespace nn { namespace nex { 
class DataStoreRatingLog
{
public:
    // layout unknown: no IDB struct
    ~DataStoreRatingLog();
};
} }

namespace nn { namespace nex { 
/// Size 0x68.
class DataStoreReqGetInfo
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_name; ///< 0x10
    u8 m_unk18[32]; ///< 0x18
    s64 m_pBuffer; ///< 0x38
    s64 m_pBufferEnd; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pItems; ///< 0x58
    s64 m_pItemsEnd; ///< 0x60

    ~DataStoreReqGetInfo();
};
} }
SIZE_ASSERT(nn::nex::DataStoreReqGetInfo, 104);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfo, m_vtable, 0);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfo, m_unk8, 8);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfo, m_name, 16);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfo, m_unk18, 24);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfo, m_pBuffer, 56);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfo, m_pBufferEnd, 64);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfo, m_unk48, 72);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfo, m_pItems, 88);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfo, m_pItemsEnd, 96);

namespace nn { namespace nex { namespace DataStoreClient { s64 GetRating(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a1, nn::nex::DataStoreRatingInfo *a2, unsigned long a3); } } }
