#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class DataStoreRatingInfoWithSlot
{
public:
    // layout unknown: no IDB struct
    ~DataStoreRatingInfoWithSlot();
};
} }

namespace nn { namespace nex { 
/// Size 0x78.
class _DDL_DataStoreReqUpdateInfo
{
public:
    s64 m_vtable; ///< 0x0
    s8 m_isSet; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_name; ///< 0x10
    s8 m_nameInline; ///< 0x18
    u8 m_unk19[15]; ///< 0x19
    s64 m_pName; ///< 0x28
    s64 m_nameCapacity; ///< 0x30
    s64 m_pHead; ///< 0x38
    s64 m_pTail; ///< 0x40
    u8 m_unk48[8]; ///< 0x48
    s64 m_pBuffer; ///< 0x50
    s64 m_pBackup; ///< 0x58
    u8 m_unk60[8]; ///< 0x60
    s64 m_pBegin; ///< 0x68
    s64 m_pEnd; ///< 0x70

    ~_DDL_DataStoreReqUpdateInfo();
    static s64 Extract(unsigned long a0, long a1);
    s64 Delete();
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, 120);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_isSet, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_name, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_nameInline, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_unk19, 25);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_pName, 40);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_nameCapacity, 48);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_pHead, 56);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_pTail, 64);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_unk48, 72);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_pBuffer, 80);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_pBackup, 88);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_unk60, 96);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_pBegin, 104);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqUpdateInfo, m_pEnd, 112);
