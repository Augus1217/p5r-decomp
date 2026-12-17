#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class DataStoreKeyValue
{
public:
    // layout unknown: no IDB struct
    ~DataStoreKeyValue();
};
} }

namespace nn { namespace nex { 
/// Size 0x68.
class _DDL_DataStoreReqGetInfoV1
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_name; ///< 0x10
    u8 m_unk18[32]; ///< 0x18
    s64 m_pHead; ///< 0x38
    s64 m_pTail; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pBuffer; ///< 0x58
    s64 m_pBackup; ///< 0x60

    static s64 Extract(unsigned long a0, long a1);
    ~_DDL_DataStoreReqGetInfoV1();
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreReqGetInfoV1, 104);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfoV1, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfoV1, m_unk8, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfoV1, m_name, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfoV1, m_unk18, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfoV1, m_pHead, 56);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfoV1, m_pTail, 64);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfoV1, m_unk48, 72);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfoV1, m_pBuffer, 88);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfoV1, m_pBackup, 96);
