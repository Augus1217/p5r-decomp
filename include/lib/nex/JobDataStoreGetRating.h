#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/PRUDPEndPoint.h"
#include "lib/nex/_DDL_DataStorePermission.h"
#include "lib/nex/_DDL_DataStorePreparePostParam.h"
#include "lib/nex/_DDL_DataStoreReqPostInfoV1.h"

namespace nn { namespace nex { 
class DataStorePreparePostParamV1
{
public:
    // layout unknown: no IDB struct
    DataStorePreparePostParamV1();
};
} }

namespace nn { namespace nex { 
/// Size 0x1E0.
class JobDataStoreGetRating
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[152]; ///< 0x8
    s32 m_resultCode; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_pParam; ///< 0xA8
    s64 m_pBegin; ///< 0xB0
    s64 m_pEnd; ///< 0xB8
    s64 m_pCapacity; ///< 0xC0
    s64 m_pItems; ///< 0xC8
    s64 m_pItemsEnd; ///< 0xD0
    u8 m_unkd8[8]; ///< 0xD8
    s64 m_pCallback; ///< 0xE0
    s64 m_pContext; ///< 0xE8
    s64 m_pTargets; ///< 0xF0
    s64 m_pResults; ///< 0xF8
    s64 m_pResultsEnd; ///< 0x100
    u8 m_unk108[8]; ///< 0x108
    u8 m_isComplete; ///< 0x110
    u8 m_unk111[7]; ///< 0x111
    nn::nex::ProtocolCallContext m_callContext; ///< 0x118
    s64 m_pCallbackData; ///< 0x1D8

    ~JobDataStoreGetRating();
    s64 Destroy();
    nn::nex::qResult Initialize(u32 a0, nn::nex::DataStoreLogicServerClientInterface *a1, u64 const&a2, nn::nex::qMap<s8, nn::nex::DataStoreRatingInfo>*a3, u64 a4);
    nn::nex::qResult Initialize(u32 a0, nn::nex::DataStoreLogicServerClientInterface *a1, nn::nex::qVector<u64> const&a2, nn::nex::qVector<nn::nex::qMap<s8, nn::nex::DataStoreRatingInfo> >*a3, nn::nex::qVector<nn::nex::qResult>*a4);
    void Complete(s32 *a0);
    void ProcessRatingResult();
};
} }
SIZE_ASSERT(nn::nex::JobDataStoreGetRating, 480);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_resultCode, 160);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pParam, 168);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pBegin, 176);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pEnd, 184);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pCapacity, 192);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pItems, 200);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pItemsEnd, 208);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_unkd8, 216);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pCallback, 224);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pContext, 232);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pTargets, 240);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pResults, 248);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pResultsEnd, 256);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_unk108, 264);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_isComplete, 272);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_unk111, 273);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_callContext, 280);
OFFSET_ASSERT(nn::nex::JobDataStoreGetRating, m_pCallbackData, 472);

namespace nn { namespace nex { 
/// Size 0x3A8.
struct JobDataStorePostObject
{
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
    nn::nex::_DDL_DataStorePreparePostParamV1 m_prepareParam; ///< 0x1B8
    u8 m_unk2b8[8]; ///< 0x2B8
    s64 m_pTags; ///< 0x2C0
    nn::nex::_DDL_DataStoreReqPostInfoV1 m_reqPostInfo; ///< 0x2C8
    u8 m_unk340[8]; ///< 0x340
    s64 m_pBuffer; ///< 0x348
    s64 m_pDataEnd; ///< 0x350
    u8 m_unk358[24]; ///< 0x358
    s64 m_pCursor; ///< 0x370
    s64 m_pCursorEnd; ///< 0x378
    u8 m_unk380[32]; ///< 0x380
    s64 m_pOwner; ///< 0x3A0
};
} }
SIZE_ASSERT(nn::nex::JobDataStorePostObject, 936);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_mode, 160);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pParam, 168);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pSource, 176);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_isEnabled, 184);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_unkb9, 185);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_dataSize, 192);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pData, 200);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_ownerId, 208);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_slot, 216);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_priority, 220);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_ownerType, 224);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_unke4, 228);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pName, 232);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pExtraData, 240);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_callContext, 248);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_prepareParam, 440);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_unk2b8, 696);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pTags, 704);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_reqPostInfo, 712);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_unk340, 832);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pBuffer, 840);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pDataEnd, 848);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_unk358, 856);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pCursor, 880);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pCursorEnd, 888);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_unk380, 896);
OFFSET_ASSERT(nn::nex::JobDataStorePostObject, m_pOwner, 928);

namespace nn { namespace nex { 
class JobDataStorePostObjectV0
{
public:
    // layout unknown: no IDB struct
    void Complete(s64 *a0);
    s64 Destroy();
};
} }
