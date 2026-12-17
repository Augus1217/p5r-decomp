#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_DataStoreChangeMetaParam
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[8];
    s64 m_unk20;
    u8 m_unk28[32];
    s64 m_unk48;
    u8 m_unk50[8];
    s64 m_unk58;
    s64 m_unk60;
    u8 m_unk68[1];
    u8 m_unk69;
    u8 m_unk6a[6];
    s64 m_unk70;
    u8 m_unk78[8];
    s64 m_unk80;
    s64 m_unk88;
    u8 m_unk90[72];
    s64 m_unkd8;
    s64 m_unke0;
    ~_DDL_DataStoreChangeMetaParam();
    s64 Destroy();
    s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreChangeMetaParam const&a1);
    _DDL_DataStoreChangeMetaParam(nn_nex__DDL_DataStoreChangeMetaParam const&a0);
    void CopyFrom(nn_nex__DDL_DataStoreChangeMetaParam const*other);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, 232);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk20, 32);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk28, 40);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk48, 72);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk50, 80);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk58, 88);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk60, 96);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk68, 104);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk69, 105);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk6a, 106);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk70, 112);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk78, 120);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk80, 128);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk88, 136);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unk90, 144);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unkd8, 216);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaParam, m_unke0, 224);
