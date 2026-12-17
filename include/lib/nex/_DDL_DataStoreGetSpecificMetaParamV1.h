#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_DataStoreGetSpecificMetaParamV1
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreGetSpecificMetaParamV1 const&a1);
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_DataStoreGetSpecificMetaParamV1*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParamV1, 32);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParamV1, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParamV1, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParamV1, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParamV1, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParamV1, m_unk18, 24);
