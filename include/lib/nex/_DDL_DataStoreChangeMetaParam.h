#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/qBuffer.h"

namespace nn { namespace nex { 
/// Size 0xE8.
class _DDL_DataStoreChangeMetaParam
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_persistenceType; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_bufferSize; ///< 0xC
    s64 m_pSharedData; ///< 0x10
    s32 m_strInline; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_name; ///< 0x20
    s64 m_strBuf; ///< 0x28
    s16 m_strFlags; ///< 0x30
    u8 m_unk32[6]; ///< 0x32
    char *m_pStr; ///< 0x38
    s64 m_strCap; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    s8 m_pBufferBegin; ///< 0x50
    s8 m_isLocked; ///< 0x51
    u8 m_unk52[6]; ///< 0x52
    s64 m_entries; ///< 0x58
    s64 m_entriesEnd; ///< 0x60
    u8 m_isPublic; ///< 0x68
    u8 m_isEnabled; ///< 0x69
    u8 m_unk6a[6]; ///< 0x6A
    s64 m_pExtraBuffer; ///< 0x70
    s8 m_pExtraBegin; ///< 0x78
    s8 m_isRated; ///< 0x79
    u8 m_unk7a[6]; ///< 0x7A
    s64 m_keys; ///< 0x80
    s64 m_keysEnd; ///< 0x88
    s64 m_pQBuffer; ///< 0x90
    s16 m_count; ///< 0x98
    u8 m_unk9a[6]; ///< 0x9A
    nn::nex::qBuffer m_qBuffer; ///< 0xA0
    s64 m_items; ///< 0xD8
    s64 m_itemsEnd; ///< 0xE0

    s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreChangeMetaParam const&a1);
    ~_DDL_DataStoreChangeMetaParam();
    s64 Destroy();
    _DDL_DataStoreChangeMetaParam(nn::nex::_DDL_DataStoreChangeMetaParam const&a0);
    void CopyFrom(nn::nex::_DDL_DataStoreChangeMetaParam const*other);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, 232);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_persistenceType, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_bufferSize, 12);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_pSharedData, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_strInline, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_name, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_strBuf, 40);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_strFlags, 48);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_unk32, 50);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_pStr, 56);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_strCap, 64);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_pBuffer, 72);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_pBufferBegin, 80);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_isLocked, 81);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_unk52, 82);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_entries, 88);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_entriesEnd, 96);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_isPublic, 104);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_isEnabled, 105);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_unk6a, 106);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_pExtraBuffer, 112);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_pExtraBegin, 120);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_isRated, 121);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_unk7a, 122);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_keys, 128);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_keysEnd, 136);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_pQBuffer, 144);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_count, 152);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_unk9a, 154);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_qBuffer, 160);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_items, 216);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreChangeMetaParam, m_itemsEnd, 224);
