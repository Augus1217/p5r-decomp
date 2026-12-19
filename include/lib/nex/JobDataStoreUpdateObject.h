#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/_DDL_DataStorePreparePostParam.h"
#include "lib/nex/_DDL_DataStoreReqUpdateInfo.h"

namespace nn { namespace nex { 
class JobDataStoreReceiveNewArrivedObjectsV1
{
public:
    // layout unknown: no IDB struct
    s64 Initialize();
    void *Complete(char *a0, char *a1);
};
} }

namespace nn { namespace nex { 
/// Size 0x2A8.
class JobDataStoreUpdateObject
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[152]; ///< 0x8
    s32 m_mode; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_pParam; ///< 0xA8
    s64 m_pSource; ///< 0xB0
    u8 m_isEnabled; ///< 0xB8
    u8 m_unkb9[7]; ///< 0xB9
    s64 m_dataSize; ///< 0xC0
    s64 m_pData; ///< 0xC8
    s64 m_ownerId; ///< 0xD0
    s32 m_slot; ///< 0xD8
    s32 m_priority; ///< 0xDC
    s32 m_ownerType; ///< 0xE0
    u8 m_unke4[4]; ///< 0xE4
    s64 m_pName; ///< 0xE8
    s64 m_pExtraData; ///< 0xF0
    nn::nex::ProtocolCallContext m_callContext; ///< 0xF8
    s64 m_pItemTable; ///< 0x1B8
    u8 m_isPrivate; ///< 0x1C0
    u8 m_unk1c1[7]; ///< 0x1C1
    s64 m_ownerKey; ///< 0x1C8
    s32 m_count; ///< 0x1D0
    u8 m_unk1d4[4]; ///< 0x1D4
    s64 m_timestamp; ///< 0x1D8
    s64 m_pBegin; ///< 0x1E0
    s64 m_pEnd; ///< 0x1E8
    u8 m_unk1f0[8]; ///< 0x1F0
    nn::nex::_DDL_DataStoreReqUpdateInfo m_reqUpdateInfo; ///< 0x1F8
    u8 m_unk270[8]; ///< 0x270
    s64 m_pCursor; ///< 0x278
    s64 m_pCursorEnd; ///< 0x280
    u8 m_unk288[24]; ///< 0x288
    s64 m_pBuffer; ///< 0x2A0

    s64 Destroy();
    nn::nex::qResult Initialize(s32 a0, s64 a1, s64 a2, u32 a3, char a4, s64 a5, char const*a6, u64 *a7, s64 a8, u8 *a9);
    ~JobDataStoreUpdateObject();
    nn::nex::qResult Initialize(u32 a0, nn::nex::DataStoreLogicServerClientInterface *a1, nn::nex::DataStorePrepareUpdateParam const&a2, u32 a3, bool a4, u64 a5, u64 a6, u64 a7, u32 a8, s32 a9, nn::nex::DataStorePostObjectEventListener *a10, u64 a11, u8 const*a12, bool a13);
    s64 Complete(s64 *a0);
};
} }
SIZE_ASSERT(nn::nex::JobDataStoreUpdateObject, 680);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_mode, 160);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pParam, 168);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pSource, 176);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_isEnabled, 184);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_unkb9, 185);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_dataSize, 192);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pData, 200);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_ownerId, 208);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_slot, 216);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_priority, 220);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_ownerType, 224);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_unke4, 228);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pName, 232);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pExtraData, 240);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_callContext, 248);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pItemTable, 440);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_isPrivate, 448);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_unk1c1, 449);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_ownerKey, 456);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_count, 464);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_unk1d4, 468);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_timestamp, 472);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pBegin, 480);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pEnd, 488);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_unk1f0, 496);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_reqUpdateInfo, 504);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_unk270, 624);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pCursor, 632);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pCursorEnd, 640);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_unk288, 648);
OFFSET_ASSERT(nn::nex::JobDataStoreUpdateObject, m_pBuffer, 672);

namespace nn { namespace nex { namespace JobDataStoreReceiveNewArrivedObjectsV0 { void Complete(s64 *a0); } } }
