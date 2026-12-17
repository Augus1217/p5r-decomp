#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DataStoreDDLDeclarations
{
    // layout unknown: no IDB struct
    s64 Init();
};
} }

namespace nn { namespace nex { 
struct _DDL_DataStoreCompletePostParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreCompletePostParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreCompletePostParam, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreCompletePostParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreCompletePostParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreCompletePostParam, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStoreCompletePostParamV1
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreCompletePostParamV1 const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreCompletePostParamV1, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreCompletePostParamV1, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreCompletePostParamV1, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreCompletePostParamV1, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStoreCompleteUpdateParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreCompleteUpdateParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreCompleteUpdateParam, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreCompleteUpdateParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreCompleteUpdateParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreCompleteUpdateParam, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStoreDeleteParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreDeleteParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreDeleteParam, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreDeleteParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreDeleteParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreDeleteParam, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStoreGetMetaParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreGetMetaParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreGetMetaParam, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetMetaParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetMetaParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetMetaParam, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStoreGetNewArrivedNotificationsParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreGetNewArrivedNotificationsParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreGetNewArrivedNotificationsParam, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetNewArrivedNotificationsParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetNewArrivedNotificationsParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetNewArrivedNotificationsParam, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStoreGetNotificationUrlParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    ~_DDL_DataStoreGetNotificationUrlParam();
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreGetNotificationUrlParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreGetNotificationUrlParam, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetNotificationUrlParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetNotificationUrlParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetNotificationUrlParam, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStoreGetSpecificMetaParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreGetSpecificMetaParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParam, 32);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreGetSpecificMetaParam, m_unk18, 24);
