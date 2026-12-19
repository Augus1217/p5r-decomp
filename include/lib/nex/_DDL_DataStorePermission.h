#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/qBuffer.h"

namespace nn { namespace nex { 
/// Size 0x20.
class _DDL_DataStorePermission
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_accessMode; ///< 0x8
    u8 m_isPublic; ///< 0x9
    u8 m_unka[6]; ///< 0xA
    s64 m_ids; ///< 0x10
    s64 m_idsEnd; ///< 0x18

    s64 operator=(nn::nex::_DDL_DataStorePermission const&a0);
    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStorePermission const&a1);
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_DataStorePermission *a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStorePermission, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePermission, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePermission, m_accessMode, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePermission, m_isPublic, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePermission, m_unka, 10);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePermission, m_ids, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePermission, m_idsEnd, 24);

namespace nn { namespace nex { 
/// Size 0x28.
class _DDL_DataStorePersistenceInfo
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_persistenceType; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_ownerId; ///< 0x10
    u16 m_persistenceSlot; ///< 0x18
    u8 m_unk1a[6]; ///< 0x1A
    s64 m_timestamp; ///< 0x20

    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_DataStorePersistenceInfo *a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStorePersistenceInfo, 40);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInfo, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInfo, m_persistenceType, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInfo, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInfo, m_ownerId, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInfo, m_persistenceSlot, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInfo, m_unk1a, 26);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInfo, m_timestamp, 32);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStorePersistenceInitParam
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_persistenceType; ///< 0x8
    u8 m_unk9[1]; ///< 0x9
    u16 m_persistenceSlot; ///< 0xA
    u8 m_isEnabled; ///< 0xC
    u8 m_unkd[3]; ///< 0xD

    s64 operator=(nn::nex::_DDL_DataStorePersistenceInitParam const&a0);
    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStorePersistenceInitParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStorePersistenceInitParam, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInitParam, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInitParam, m_persistenceType, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInitParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInitParam, m_persistenceSlot, 10);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInitParam, m_isEnabled, 12);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceInitParam, m_unkd, 13);

namespace nn { namespace nex { 
/// Size 0x20.
class _DDL_DataStorePersistenceTarget
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_persistenceType; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_ownerId; ///< 0x10
    u16 m_persistenceSlot; ///< 0x18
    u8 m_unk1a[6]; ///< 0x1A

    s64 operator=(nn::nex::_DDL_DataStorePersistenceTarget const&a0);
    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStorePersistenceTarget const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStorePersistenceTarget, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceTarget, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceTarget, m_persistenceType, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceTarget, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceTarget, m_ownerId, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceTarget, m_persistenceSlot, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePersistenceTarget, m_unk1a, 26);

namespace nn { namespace nex { 
/// Size 0x58.
class _DDL_DataStorePrepareGetParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_kind; ///< 0x8
    u8 m_unk9[23]; ///< 0x9
    nn::nex::_DDL_DataStorePersistenceTarget m_persistenceTarget; ///< 0x20
    u8 m_unk40[8]; ///< 0x40
    s64 m_stringsBegin; ///< 0x48
    s64 m_stringsEnd; ///< 0x50

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStorePrepareGetParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStorePrepareGetParam, 88);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareGetParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareGetParam, m_kind, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareGetParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareGetParam, m_persistenceTarget, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareGetParam, m_unk40, 64);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareGetParam, m_stringsBegin, 72);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareGetParam, m_stringsEnd, 80);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStorePrepareGetParamV1
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_kind; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStorePrepareGetParamV1 const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStorePrepareGetParamV1, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareGetParamV1, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareGetParamV1, m_kind, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareGetParamV1, m_unk9, 9);

namespace nn { namespace nex { 
/// Size 0x128.
class _DDL_DataStorePreparePostParam
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_persistenceType; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_bufferSize; ///< 0xC
    s64 m_name; ///< 0x10
    s8 m_strBuf; ///< 0x18
    u8 m_unk19[15]; ///< 0x19
    char *m_pStr; ///< 0x28
    s64 m_strCap; ///< 0x30
    u16 m_slot; ///< 0x38
    u8 m_unk3a[6]; ///< 0x3A
    nn::nex::qBuffer m_qBuffer; ///< 0x40
    s64 m_permissions; ///< 0x78
    u8 m_isPublic; ///< 0x80
    u8 m_isLocked; ///< 0x81
    u8 m_unk82[6]; ///< 0x82
    s64 m_ids; ///< 0x88
    s64 m_idsEnd; ///< 0x90
    s64 m_pQBuffer; ///< 0x98
    s64 m_pPermissionsEnd; ///< 0xA0
    u8 m_isRated; ///< 0xA8
    u8 m_isShared; ///< 0xA9
    u8 m_unkaa[6]; ///< 0xAA
    s64 m_ratings; ///< 0xB0
    s64 m_ratingsEnd; ///< 0xB8
    s64 m_pExtraBuffer; ///< 0xC0
    s32 m_category; ///< 0xC8
    u16 m_limit; ///< 0xCC
    u8 m_unkce[2]; ///< 0xCE
    s32 m_size; ///< 0xD0
    u8 m_unkd4[4]; ///< 0xD4
    s64 m_items; ///< 0xD8
    s64 m_itemsEnd; ///< 0xE0
    s64 m_pRatingBuf; ///< 0xE8
    s64 m_ratingSlots; ///< 0xF0
    s64 m_ratingSlotsEnd; ///< 0xF8
    u8 m_unk100[8]; ///< 0x100
    s64 m_persistenceInit; ///< 0x108
    u8 m_isRequired; ///< 0x110
    u8 m_unk111[1]; ///< 0x111
    u16 m_flags; ///< 0x112
    u8 m_isPublished; ///< 0x114
    u8 m_unk115[3]; ///< 0x115
    s64 m_keys; ///< 0x118
    s64 m_keysEnd; ///< 0x120

    s64 operator=(nn::nex::_DDL_DataStorePreparePostParam const&a0);
    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStorePreparePostParam const&a1);
    void CopyEntries(s64 a0, s64 a1);
    _DDL_DataStorePreparePostParam(nn::nex::_DDL_DataStorePreparePostParam const&a0);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, 296);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_persistenceType, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_bufferSize, 12);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_name, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_strBuf, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_unk19, 25);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_pStr, 40);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_strCap, 48);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_slot, 56);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_unk3a, 58);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_qBuffer, 64);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_permissions, 120);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_isPublic, 128);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_isLocked, 129);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_unk82, 130);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_ids, 136);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_idsEnd, 144);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_pQBuffer, 152);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_pPermissionsEnd, 160);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_isRated, 168);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_isShared, 169);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_unkaa, 170);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_ratings, 176);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_ratingsEnd, 184);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_pExtraBuffer, 192);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_category, 200);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_limit, 204);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_unkce, 206);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_size, 208);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_unkd4, 212);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_items, 216);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_itemsEnd, 224);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_pRatingBuf, 232);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_ratingSlots, 240);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_ratingSlotsEnd, 248);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_unk100, 256);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_persistenceInit, 264);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_isRequired, 272);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_unk111, 273);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_flags, 274);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_isPublished, 276);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_unk115, 277);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_keys, 280);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParam, m_keysEnd, 288);

namespace nn { namespace nex { 
/// Size 0x100.
class _DDL_DataStorePreparePostParamV1
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_persistenceType; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_bufferSize; ///< 0xC
    s64 m_name; ///< 0x10
    u8 m_unk18[32]; ///< 0x18
    u16 m_slot; ///< 0x38
    u8 m_unk3a[47]; ///< 0x3A
    u8 m_isEnabled; ///< 0x69
    u8 m_unk6a[14]; ///< 0x6A
    s64 m_pDataBuffer; ///< 0x78
    u8 m_isPublic; ///< 0x80
    u8 m_isLocked; ///< 0x81
    u8 m_unk82[6]; ///< 0x82
    s64 m_ids; ///< 0x88
    s64 m_idsEnd; ///< 0x90
    u8 m_unk98[8]; ///< 0x98
    s64 m_pExtraBuffer; ///< 0xA0
    u8 m_isRated; ///< 0xA8
    u8 m_isShared; ///< 0xA9
    u8 m_unkaa[6]; ///< 0xAA
    s64 m_ratings; ///< 0xB0
    s64 m_ratingsEnd; ///< 0xB8
    u8 m_unkc0[8]; ///< 0xC0
    s32 m_category; ///< 0xC8
    u16 m_limit; ///< 0xCC
    u8 m_unkce[2]; ///< 0xCE
    s32 m_size; ///< 0xD0
    u8 m_unkd4[4]; ///< 0xD4
    s64 m_items; ///< 0xD8
    s64 m_itemsEnd; ///< 0xE0
    u8 m_unke8[8]; ///< 0xE8
    s64 m_ratingSlots; ///< 0xF0
    s64 m_ratingSlotsEnd; ///< 0xF8

    s64 operator=(nn::nex::_DDL_DataStorePreparePostParamV1 const&a0);
    s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStorePreparePostParamV1 const&a1);
    s64 Delete();
    ~_DDL_DataStorePreparePostParamV1();
    s64 Destroy();
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, 256);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_persistenceType, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_bufferSize, 12);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_name, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unk18, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_slot, 56);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unk3a, 58);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_isEnabled, 105);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unk6a, 106);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_pDataBuffer, 120);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_isPublic, 128);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_isLocked, 129);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unk82, 130);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_ids, 136);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_idsEnd, 144);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unk98, 152);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_pExtraBuffer, 160);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_isRated, 168);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_isShared, 169);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unkaa, 170);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_ratings, 176);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_ratingsEnd, 184);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unkc0, 192);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_category, 200);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_limit, 204);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unkce, 206);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_size, 208);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unkd4, 212);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_items, 216);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_itemsEnd, 224);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_unke8, 232);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_ratingSlots, 240);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePreparePostParamV1, m_ratingSlotsEnd, 248);

namespace nn { namespace nex { 
/// Size 0x38.
class _DDL_DataStorePrepareUpdateParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_persistenceType; ///< 0x8
    u8 m_unk9[31]; ///< 0x9
    s64 m_items; ///< 0x28
    s64 m_itemsEnd; ///< 0x30

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStorePrepareUpdateParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStorePrepareUpdateParam, 56);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareUpdateParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareUpdateParam, m_persistenceType, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareUpdateParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareUpdateParam, m_items, 40);
OFFSET_ASSERT(nn::nex::_DDL_DataStorePrepareUpdateParam, m_itemsEnd, 48);
