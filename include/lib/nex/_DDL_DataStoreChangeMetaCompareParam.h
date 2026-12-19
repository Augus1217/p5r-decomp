#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/qBuffer.h"

namespace nn { namespace nex { 
/// Size 0xD8.
class _DDL_DataStoreChangeMetaCompareParam
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_name; ///< 0x10
    u8 m_unk18[32]; ///< 0x18
    s64 m_pCompare; ///< 0x38
    u8 m_unk40[8]; ///< 0x40
    s64 m_pFirst; ///< 0x48
    s64 m_pLast; ///< 0x50
    u8 m_unk58[8]; ///< 0x58
    s64 m_pBuffer; ///< 0x60
    u8 m_unk68[1]; ///< 0x68
    u8 m_isEnabled; ///< 0x69
    u8 m_unk6a[6]; ///< 0x6A
    s64 m_pBegin; ///< 0x70
    s64 m_pEnd; ///< 0x78
    u8 m_unk80[16]; ///< 0x80
    nn::nex::qBuffer m_metaBuffer; ///< 0x90
    s64 m_pPrev; ///< 0xC8
    s64 m_pNext; ///< 0xD0

    s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreChangeMetaCompareParam const&a1);
    ~_DDL_DataStoreChangeMetaCompareParam();
    s64 Destroy();
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, 216);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_unk8, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_name, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_unk18, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_pCompare, 56);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_unk40, 64);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_pFirst, 72);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_pLast, 80);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_unk58, 88);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_pBuffer, 96);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_unk68, 104);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_isEnabled, 105);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_unk6a, 106);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_pBegin, 112);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_pEnd, 120);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_unk80, 128);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_metaBuffer, 144);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_pPrev, 200);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaCompareParam, m_pNext, 208);
