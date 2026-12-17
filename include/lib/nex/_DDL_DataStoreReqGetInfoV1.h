#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DataStoreKeyValue
{
    // layout unknown: no IDB struct
    ~DataStoreKeyValue();
};
} }

namespace nn { namespace nex { 
struct _DDL_DataStoreReqGetInfoV1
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
    ~_DDL_DataStoreReqGetInfoV1();
    static s64 Extract(unsigned long a0, long a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreReqGetInfoV1, 104);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqGetInfoV1, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqGetInfoV1, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqGetInfoV1, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqGetInfoV1, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqGetInfoV1, m_unk38, 56);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqGetInfoV1, m_unk40, 64);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqGetInfoV1, m_unk48, 72);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqGetInfoV1, m_unk58, 88);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqGetInfoV1, m_unk60, 96);
