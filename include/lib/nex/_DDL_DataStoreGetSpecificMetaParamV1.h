#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x20.
class _DDL_DataStoreGetSpecificMetaParamV1
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_type; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_name; ///< 0x10
    s64 m_key; ///< 0x18

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreGetSpecificMetaParamV1 const&a1);
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_DataStoreGetSpecificMetaParamV1 *a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParamV1, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParamV1, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParamV1, m_type, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParamV1, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParamV1, m_name, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParamV1, m_key, 24);
