#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x80.
class _DDL_DataStoreReqPostInfo
{
public:
    s64 m_vtable; ///< 0x0
    s8 m_isSet; ///< 0x8
    u8 m_unk9[15]; ///< 0x9
    s64 m_name; ///< 0x18
    s8 m_nameInline; ///< 0x20
    u8 m_unk21[15]; ///< 0x21
    s64 m_pName; ///< 0x30
    s64 m_nameCapacity; ///< 0x38
    s64 m_pHead; ///< 0x40
    s64 m_pTail; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    s64 m_pBuffer; ///< 0x58
    s64 m_pBackup; ///< 0x60
    u8 m_unk68[8]; ///< 0x68
    s64 m_pBegin; ///< 0x70
    s64 m_pEnd; ///< 0x78

    static s64 Extract(unsigned long a0, long a1);
    s64 Delete();
    ~_DDL_DataStoreReqPostInfo();
    s64 Destroy();
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, 128);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_isSet, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_name, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_nameInline, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_unk21, 33);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_pName, 48);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_nameCapacity, 56);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_pHead, 64);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_pTail, 72);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_unk50, 80);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_pBuffer, 88);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_pBackup, 96);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_unk68, 104);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_pBegin, 112);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqPostInfo, m_pEnd, 120);

extern "C" {
s64 j__ZN2nn3nex10RootObjectdlEPv(void *a0);
}

namespace nn { namespace nex { namespace JobDataStorePostObjectV1 { void *PrepareRequest(char *a0, char *a1); } } }
