#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class DataStoreDDLDeclarations
{
public:
    // layout unknown: no IDB struct
    s64 Init();
};
} }

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreCompletePostParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_isCompleted; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreCompletePostParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreCompletePostParam, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompletePostParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompletePostParam, m_isCompleted, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompletePostParam, m_unk9, 9);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreCompletePostParamV1
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_isCompleted; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreCompletePostParamV1 const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreCompletePostParamV1, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompletePostParamV1, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompletePostParamV1, m_isCompleted, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompletePostParamV1, m_unk9, 9);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreCompleteUpdateParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_flags; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    bool m_isSuccess; ///< 0xC
    u8 m_unkd[3]; ///< 0xD

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreCompleteUpdateParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreCompleteUpdateParam, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompleteUpdateParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompleteUpdateParam, m_flags, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompleteUpdateParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompleteUpdateParam, m_isSuccess, 12);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreCompleteUpdateParam, m_unkd, 13);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreDeleteParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_dataId; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreDeleteParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreDeleteParam, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreDeleteParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreDeleteParam, m_dataId, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreDeleteParam, m_unk9, 9);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreGetMetaParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_persistenceTarget; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreGetMetaParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreGetMetaParam, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetMetaParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetMetaParam, m_persistenceTarget, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetMetaParam, m_unk9, 9);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreGetNewArrivedNotificationsParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_count; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreGetNewArrivedNotificationsParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreGetNewArrivedNotificationsParam, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetNewArrivedNotificationsParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetNewArrivedNotificationsParam, m_count, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetNewArrivedNotificationsParam, m_unk9, 9);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreGetNotificationUrlParam
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_type; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreGetNotificationUrlParam const&a1);
    ~_DDL_DataStoreGetNotificationUrlParam();
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreGetNotificationUrlParam, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetNotificationUrlParam, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetNotificationUrlParam, m_type, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetNotificationUrlParam, m_unk9, 9);

namespace nn { namespace nex { 
/// Size 0x20.
class _DDL_DataStoreGetSpecificMetaParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_type; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_dataIds; ///< 0x10
    s64 m_dataIdsEnd; ///< 0x18

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreGetSpecificMetaParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParam, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParam, m_type, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParam, m_dataIds, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreGetSpecificMetaParam, m_dataIdsEnd, 24);
