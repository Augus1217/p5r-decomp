#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_DataStoreChangeMetaCompareParam
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[32];
    s64 m_unk38;
    u8 m_unk40[8];
    s64 m_unk48;
    s64 m_unk50;
    u8 m_unk58[8];
    s64 m_unk60;
    u8 m_unk68[1];
    u8 m_unk69;
    u8 m_unk6a[6];
    s64 m_unk70;
    s64 m_unk78;
    u8 m_unk80[72];
    s64 m_unkc8;
    s64 m_unkd0;
    ~_DDL_DataStoreChangeMetaCompareParam();
    s64 Destroy();
    s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreChangeMetaCompareParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, 216);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk38, 56);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk40, 64);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk48, 72);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk50, 80);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk58, 88);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk60, 96);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk68, 104);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk69, 105);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk6a, 106);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk70, 112);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk78, 120);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unk80, 128);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unkc8, 200);
OFFSET_ASSERT(nn_nex__DDL_DataStoreChangeMetaCompareParam, m_unkd0, 208);
