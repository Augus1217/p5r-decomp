#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_DataStoreReqPostInfoV1
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[32];
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[8];
    s64 m_unk50;
    s64 m_unk58;
    u8 m_unk60[8];
    s64 m_unk68;
    s64 m_unk70;
    ~_DDL_DataStoreReqPostInfoV1();
    s64 Destroy();
    static s64 Extract(unsigned long a0, long a1);
    s64 Delete();
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, 120);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk38, 56);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk40, 64);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk48, 72);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk50, 80);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk58, 88);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk60, 96);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk68, 104);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfoV1, m_unk70, 112);
