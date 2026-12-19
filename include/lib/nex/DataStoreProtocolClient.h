#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/DateTime.h"
#include "lib/nex/ProtocolRequestBrokerInterface.h"
#include "lib/nex/String.h"

namespace nn { namespace nex { 
/// Size 0x1E0.
class Message
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_isValid; ///< 0x8
    s64 m_pBuffer; ///< 0x10
    s64 m_position; ///< 0x18
    s64 m_result; ///< 0x20
    u8 m_unk28[16]; ///< 0x28
    s64 m_permissionFlags; ///< 0x38
    s64 m_qBuffer; ///< 0x40
    s32 m_permissionType; ///< 0x48
    u8 m_unk4c[4]; ///< 0x4C
    u16 m_protocolVersion; ///< 0x50
    u8 m_unk52[6]; ///< 0x52
    s64 m_pContext; ///< 0x58
    u8 m_mode; ///< 0x60
    u8 m_unk61[3]; ///< 0x61
    s32 m_size; ///< 0x64
    s64 m_items; ///< 0x68
    s64 m_itemsEnd; ///< 0x70
    u8 m_unk78[8]; ///< 0x78
    bool m_isRequired; ///< 0x80
    u8 m_unk81[3]; ///< 0x81
    s32 m_sequenceId; ///< 0x84
    s64 m_bytes; ///< 0x88
    s64 m_bytesEnd; ///< 0x90
    u8 m_unk98[8]; ///< 0x98
    s32 m_typeId; ///< 0xA0
    u8 m_isEnabled; ///< 0xA4
    u8 m_unka5[3]; ///< 0xA5
    s64 m_extraBytes; ///< 0xA8
    s64 m_extraBytesEnd; ///< 0xB0
    u8 m_unkb8[8]; ///< 0xB8
    s32 m_length; ///< 0xC0
    u8 m_unkc4[4]; ///< 0xC4
    s64 m_paramList; ///< 0xC8
    s64 m_paramListEnd; ///< 0xD0
    s64 m_strings; ///< 0xD8
    s64 m_stringsEnd; ///< 0xE0
    nn::nex::DateTime m_updateTime; ///< 0xE8
    s64 m_entries; ///< 0xF0
    s64 m_entriesEnd; ///< 0xF8
    nn::nex::DateTime m_expiryTime; ///< 0x100
    u8 m_unk108[24]; ///< 0x108
    s32 m_resultCode; ///< 0x120
    bool m_isReliable; ///< 0x124
    bool m_isOrdered; ///< 0x125
    u8 m_unk126[30]; ///< 0x126
    s8 m_isPending; ///< 0x144
    u8 m_unk145[3]; ///< 0x145
    s16 m_argValue; ///< 0x148
    u8 m_unk14a[2]; ///< 0x14A
    s32 m_state; ///< 0x14C
    u8 m_unk150[8]; ///< 0x150
    s8 m_hasExtra; ///< 0x158
    u8 m_unk159[15]; ///< 0x159
    s64 m_nodes; ///< 0x168
    s64 m_nodeCount; ///< 0x170
    u8 m_unk178[8]; ///< 0x178
    nn::nex::String m_text; ///< 0x180
    u8 m_unk1a8[16]; ///< 0x1A8
    s64 m_extraNodes; ///< 0x1B8
    s64 m_extraNodeCount; ///< 0x1C0
    u8 m_unk1c8[8]; ///< 0x1C8
    s64 m_queue; ///< 0x1D0
    s64 m_queueCount; ///< 0x1D8

    Message();
    u64 InitBuffer();
    Message(nn::nex::Buffer *a0);
    ~Message();
    s64 GetBuffer();
    s64 AddDataFromMessage(nn::nex::Message const&a0);
    s64 ExtractNotificationV1(s64 a0);
};
} }
SIZE_ASSERT(nn::nex::Message, 480);
OFFSET_ASSERT(nn::nex::Message, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Message, m_isValid, 8);
OFFSET_ASSERT(nn::nex::Message, m_pBuffer, 16);
OFFSET_ASSERT(nn::nex::Message, m_position, 24);
OFFSET_ASSERT(nn::nex::Message, m_result, 32);
OFFSET_ASSERT(nn::nex::Message, m_unk28, 40);
OFFSET_ASSERT(nn::nex::Message, m_permissionFlags, 56);
OFFSET_ASSERT(nn::nex::Message, m_qBuffer, 64);
OFFSET_ASSERT(nn::nex::Message, m_permissionType, 72);
OFFSET_ASSERT(nn::nex::Message, m_unk4c, 76);
OFFSET_ASSERT(nn::nex::Message, m_protocolVersion, 80);
OFFSET_ASSERT(nn::nex::Message, m_unk52, 82);
OFFSET_ASSERT(nn::nex::Message, m_pContext, 88);
OFFSET_ASSERT(nn::nex::Message, m_mode, 96);
OFFSET_ASSERT(nn::nex::Message, m_unk61, 97);
OFFSET_ASSERT(nn::nex::Message, m_size, 100);
OFFSET_ASSERT(nn::nex::Message, m_items, 104);
OFFSET_ASSERT(nn::nex::Message, m_itemsEnd, 112);
OFFSET_ASSERT(nn::nex::Message, m_unk78, 120);
OFFSET_ASSERT(nn::nex::Message, m_isRequired, 128);
OFFSET_ASSERT(nn::nex::Message, m_unk81, 129);
OFFSET_ASSERT(nn::nex::Message, m_sequenceId, 132);
OFFSET_ASSERT(nn::nex::Message, m_bytes, 136);
OFFSET_ASSERT(nn::nex::Message, m_bytesEnd, 144);
OFFSET_ASSERT(nn::nex::Message, m_unk98, 152);
OFFSET_ASSERT(nn::nex::Message, m_typeId, 160);
OFFSET_ASSERT(nn::nex::Message, m_isEnabled, 164);
OFFSET_ASSERT(nn::nex::Message, m_unka5, 165);
OFFSET_ASSERT(nn::nex::Message, m_extraBytes, 168);
OFFSET_ASSERT(nn::nex::Message, m_extraBytesEnd, 176);
OFFSET_ASSERT(nn::nex::Message, m_unkb8, 184);
OFFSET_ASSERT(nn::nex::Message, m_length, 192);
OFFSET_ASSERT(nn::nex::Message, m_unkc4, 196);
OFFSET_ASSERT(nn::nex::Message, m_paramList, 200);
OFFSET_ASSERT(nn::nex::Message, m_paramListEnd, 208);
OFFSET_ASSERT(nn::nex::Message, m_strings, 216);
OFFSET_ASSERT(nn::nex::Message, m_stringsEnd, 224);
OFFSET_ASSERT(nn::nex::Message, m_updateTime, 232);
OFFSET_ASSERT(nn::nex::Message, m_entries, 240);
OFFSET_ASSERT(nn::nex::Message, m_entriesEnd, 248);
OFFSET_ASSERT(nn::nex::Message, m_expiryTime, 256);
OFFSET_ASSERT(nn::nex::Message, m_unk108, 264);
OFFSET_ASSERT(nn::nex::Message, m_resultCode, 288);
OFFSET_ASSERT(nn::nex::Message, m_isReliable, 292);
OFFSET_ASSERT(nn::nex::Message, m_isOrdered, 293);
OFFSET_ASSERT(nn::nex::Message, m_unk126, 294);
OFFSET_ASSERT(nn::nex::Message, m_isPending, 324);
OFFSET_ASSERT(nn::nex::Message, m_unk145, 325);
OFFSET_ASSERT(nn::nex::Message, m_argValue, 328);
OFFSET_ASSERT(nn::nex::Message, m_unk14a, 330);
OFFSET_ASSERT(nn::nex::Message, m_state, 332);
OFFSET_ASSERT(nn::nex::Message, m_unk150, 336);
OFFSET_ASSERT(nn::nex::Message, m_hasExtra, 344);
OFFSET_ASSERT(nn::nex::Message, m_unk159, 345);
OFFSET_ASSERT(nn::nex::Message, m_nodes, 360);
OFFSET_ASSERT(nn::nex::Message, m_nodeCount, 368);
OFFSET_ASSERT(nn::nex::Message, m_unk178, 376);
OFFSET_ASSERT(nn::nex::Message, m_text, 384);
OFFSET_ASSERT(nn::nex::Message, m_unk1a8, 424);
OFFSET_ASSERT(nn::nex::Message, m_extraNodes, 440);
OFFSET_ASSERT(nn::nex::Message, m_extraNodeCount, 448);
OFFSET_ASSERT(nn::nex::Message, m_unk1c8, 456);
OFFSET_ASSERT(nn::nex::Message, m_queue, 464);
OFFSET_ASSERT(nn::nex::Message, m_queueCount, 472);

namespace nn { namespace nex { 
/// Size 0x138.
class _DDL_DataStoreMetaInfo
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_isValid; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_pBuffer; ///< 0x10
    s64 m_offset; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 m_name; ///< 0x28
    s8 m_strBuf; ///< 0x30
    u8 m_unk31[15]; ///< 0x31
    s64 m_pStr; ///< 0x40
    s64 m_strCap; ///< 0x48
    u8 m_unk50[25]; ///< 0x50
    u8 m_isEnabled; ///< 0x69
    u8 m_unk6a[38]; ///< 0x6A
    s64 m_pPermission; ///< 0x90
    s16 m_flags; ///< 0x98
    u8 m_unk9a[6]; ///< 0x9A
    s64 m_dataIds; ///< 0xA0
    s64 m_dataIdsEnd; ///< 0xA8
    u8 m_unkb0[8]; ///< 0xB0
    s64 m_pPayload; ///< 0xB8
    s16 m_metaFlags; ///< 0xC0
    u8 m_unkc2[6]; ///< 0xC2
    s64 m_tags; ///< 0xC8
    s64 m_tagsEnd; ///< 0xD0
    u8 m_unkd8[8]; ///< 0xD8
    nn::nex::DateTime m_createdTime; ///< 0xE0
    nn::nex::DateTime m_updatedTime; ///< 0xE8
    u8 m_unkf0[16]; ///< 0xF0
    nn::nex::DateTime m_expireTime; ///< 0x100
    nn::nex::DateTime m_deleteTime; ///< 0x108
    s64 m_targets; ///< 0x110
    s64 m_targetsEnd; ///< 0x118
    u8 m_unk120[8]; ///< 0x120
    s64 m_head; ///< 0x128
    s64 m_tail; ///< 0x130

    s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_DataStoreMetaInfo *a1);
    static void OnResponseIgnored();
    void ExtractCallResult(nn::nex::ProtocolCallContext *a0);
    void ExtractCallList(nn::nex::ProtocolCallContext *a0);
    void ExtractList(void *a0);
    s64 Destroy();
    ~_DDL_DataStoreMetaInfo();
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, 312);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_isValid, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_pBuffer, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_offset, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unk20, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_name, 40);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_strBuf, 48);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unk31, 49);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_pStr, 64);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_strCap, 72);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unk50, 80);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_isEnabled, 105);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unk6a, 106);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_pPermission, 144);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_flags, 152);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unk9a, 154);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_dataIds, 160);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_dataIdsEnd, 168);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unkb0, 176);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_pPayload, 184);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_metaFlags, 192);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unkc2, 194);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_tags, 200);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_tagsEnd, 208);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unkd8, 216);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_createdTime, 224);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_updatedTime, 232);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unkf0, 240);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_expireTime, 256);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_deleteTime, 264);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_targets, 272);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_targetsEnd, 280);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_unk120, 288);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_head, 296);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreMetaInfo, m_tail, 304);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreRateObjectParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_ratingType; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreRateObjectParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreRateObjectParam, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRateObjectParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRateObjectParam, m_ratingType, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRateObjectParam, m_unk9, 9);

namespace nn { namespace nex { 
/// Size 0x28.
class _DDL_DataStoreRatingInfo
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_isRated; ///< 0x8
    s8 m_isPublic; ///< 0x9
    u8 m_unka[6]; ///< 0xA
    s64 m_targetId; ///< 0x10
    s32 m_ratingValue; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_createdAt; ///< 0x20

    static void OnResponseIgnored();
    s64 ExtractCallResult(nn::nex::ProtocolCallContext *a0);
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_DataStoreRatingInfo *a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreRatingInfo, 40);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfo, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfo, m_isRated, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfo, m_isPublic, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfo, m_unka, 10);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfo, m_targetId, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfo, m_ratingValue, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfo, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfo, m_createdAt, 32);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreRatingInfoWithSlot
{
public:
    s64 m_pRating; ///< 0x0
    u8 m_isRated; ///< 0x8
    u8 m_isPublic; ///< 0x9
    u8 m_unka[6]; ///< 0xA

    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_DataStoreRatingInfoWithSlot *a1);
    ~_DDL_DataStoreRatingInfoWithSlot();
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreRatingInfoWithSlot, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfoWithSlot, m_pRating, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfoWithSlot, m_isRated, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfoWithSlot, m_isPublic, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInfoWithSlot, m_unka, 10);

namespace nn { namespace nex { 
/// Size 0x28.
class _DDL_DataStoreRatingInitParam
{
public:
    nn::nex::_DDL_DataStoreRatingInitParam *m_pNext; ///< 0x0
    u8 m_isPublic; ///< 0x8
    u8 m_isShared; ///< 0x9
    u8 m_isRated; ///< 0xA
    u8 m_isEnabled; ///< 0xB
    u8 m_unkc[4]; ///< 0xC
    s64 m_pPrev; ///< 0x10
    s32 m_ratingValue; ///< 0x18
    s32 m_ratingCount; ///< 0x1C
    u8 m_isLocked; ///< 0x20
    u8 m_unk21[1]; ///< 0x21
    u16 m_ratingSlot; ///< 0x22
    u8 m_unk24[4]; ///< 0x24

    s64 operator=(nn::nex::_DDL_DataStoreRatingInitParam const&a0);
    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreRatingInitParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, 40);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_pNext, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_isPublic, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_isShared, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_isRated, 10);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_isEnabled, 11);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_unkc, 12);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_pPrev, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_ratingValue, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_ratingCount, 28);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_isLocked, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_unk21, 33);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_ratingSlot, 34);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParam, m_unk24, 36);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreRatingInitParamWithSlot
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_slotType; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreRatingInitParamWithSlot const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreRatingInitParamWithSlot, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParamWithSlot, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParamWithSlot, m_slotType, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingInitParamWithSlot, m_unk9, 9);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreRatingTarget
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_targetType; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreRatingTarget const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreRatingTarget, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingTarget, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingTarget, m_targetType, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreRatingTarget, m_unk9, 9);

namespace nn { namespace nex { 
/// Size 0xD0.
class _DDL_DataStoreSearchParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_searchMode; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_pBegin; ///< 0x10
    s64 m_pEnd; ///< 0x18
    u8 m_unk20[16]; ///< 0x20
    s64 m_pIds; ///< 0x30
    s64 m_pIdsEnd; ///< 0x38
    u8 m_unk40[16]; ///< 0x40
    nn::nex::DateTime m_createdAfter; ///< 0x50
    nn::nex::DateTime m_createdBefore; ///< 0x58
    nn::nex::DateTime m_updatedAfter; ///< 0x60
    nn::nex::DateTime m_updatedBefore; ///< 0x68
    u8 m_unk70[8]; ///< 0x70
    s64 m_pStrings; ///< 0x78
    s64 m_pStringsEnd; ///< 0x80
    u8 m_unk88[16]; ///< 0x88
    nn::nex::_DDL_ResultRange m_resultRange; ///< 0x98
    u8 m_unkb0[8]; ///< 0xB0
    bool m_withMetaBinary; ///< 0xB8
    bool m_withBase64Binary; ///< 0xB9
    u8 m_unkba[6]; ///< 0xBA
    s64 m_pCodes; ///< 0xC0
    s64 m_pCodesEnd; ///< 0xC8

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreSearchParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreSearchParam, 208);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_searchMode, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_pBegin, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_pEnd, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_unk20, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_pIds, 48);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_pIdsEnd, 56);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_unk40, 64);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_createdAfter, 80);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_createdBefore, 88);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_updatedAfter, 96);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_updatedBefore, 104);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_unk70, 112);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_pStrings, 120);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_pStringsEnd, 128);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_unk88, 136);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_resultRange, 152);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_unkb0, 176);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_withMetaBinary, 184);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_withBase64Binary, 185);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_unkba, 186);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_pCodes, 192);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchParam, m_pCodesEnd, 200);

namespace nn { namespace nex { 
/// Size 0x30.
class _DDL_DataStoreSearchResult
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_status; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_totalCount; ///< 0xC
    void *m_pBegin; ///< 0x10
    s64 m_pEnd; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    u8 m_hasMore; ///< 0x28
    u8 m_unk29[7]; ///< 0x29

    static void OnResponseIgnored();
    void ExtractCallResult(nn::nex::ProtocolCallContext *a0);
    void ExtractCallList(nn::nex::ProtocolCallContext *a0);
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_DataStoreSearchResult *a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreSearchResult, 48);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchResult, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchResult, m_status, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchResult, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchResult, m_totalCount, 12);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchResult, m_pBegin, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchResult, m_pEnd, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchResult, m_unk20, 32);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchResult, m_hasMore, 40);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreSearchResult, m_unk29, 41);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_DataStoreTouchObjectParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_mode; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_DataStoreTouchObjectParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreTouchObjectParam, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreTouchObjectParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreTouchObjectParam, m_mode, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreTouchObjectParam, m_unk9, 9);
