#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/_DDL_DataStorePreparePostParam.h"

namespace nn { namespace nex { 
/// Size 0xF0.
class DataStoreClientTemplate
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pOwner; ///< 0x10
    u8 m_unk18[16]; ///< 0x18
    nn::nex::DataStoreProtocolClient m_protocol; ///< 0x28
    u8 m_unka0[32]; ///< 0xA0
    s32 m_retryCount; ///< 0xC0
    u8 m_isCached; ///< 0xC4
    u8 m_unkc5[3]; ///< 0xC5
    s32 m_timeoutMs; ///< 0xC8
    s32 m_retryTimeoutMs; ///< 0xCC
    s64 m_pSession; ///< 0xD0
    s64 m_pTransport; ///< 0xD8
    s64 m_pAuthContext; ///< 0xE0
    s64 m_pConnection; ///< 0xE8

    s64 PostMetaBinary(nn::nex::ProtocolCallContext *a0, u64 a1, nn::nex::DataStorePreparePostParam *a2);
    nn::nex::qResult ReceiveNewArrivedObjects(nn::nex::ProtocolCallContext *pContext, u8 const*pDataId, nn::nex::qVector<> *pObjectListeners, nn::nex::DataStoreApiVersionTraits::TReceiveNewArrivedObjectsEventListener *pListener, bool *pNewArrival);
    ReturnBuffer24 ReceiveNewArrivedObjectsV0Wrapper(nn::nex::ProtocolCallContext *a0, u8 *a1, s64 **a2, nn::nex::DataStoreApiVersionTraits::TReceiveNewArrivedObjectsEventListener *a3, bool *a4);
    s64 GetRating(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a1, nn::nex::DataStoreRatingInfo *a2, u64 a3);
    s64 GetRatings(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<> *a1, nn::nex::qVector<> *a2, nn::nex::qVector<> *a3, u64 a4);
    s64 ReceiveNewArrivedObjectsImpl(nn::nex::CallContext *a0, s64 a3, s64 a4, s64 a5);
    s64 GetObjectByInfoImpl(nn::nex::CallContext *a0, s64 a3, s64 a4, s64 a5);
    s64 GetRatingWithLog(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a3, nn::nex::DataStoreRatingInfo *a4, nn::nex::DataStoreRatingLog *a5, u64 a6);
    void GetObjectByInfo(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreReqGetInfo *a3, void *a4, u64 a5, u64 *a6);
    s64 RateObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a3, nn::nex::DataStoreRateObjectParam *a4, nn::nex::DataStoreRatingInfo *a5);
    s64 ResetRating(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a3, u64 a4);
    s64 ResetRatings(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<> *a3, char a4, nn::nex::qVector<> *a5);
    void GetObjectByInfoV1Wrapper(void *a0);
};
} }
SIZE_ASSERT(nn::nex::DataStoreClientTemplate, 240);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_vtable, 0);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_unk8, 8);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_pOwner, 16);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_unk18, 24);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_protocol, 40);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_unka0, 160);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_retryCount, 192);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_isCached, 196);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_unkc5, 197);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_timeoutMs, 200);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_retryTimeoutMs, 204);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_pSession, 208);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_pTransport, 216);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_pAuthContext, 224);
OFFSET_ASSERT(nn::nex::DataStoreClientTemplate, m_pConnection, 232);

namespace nn { namespace nex { 
/// Size 0x38.
struct DataStorePrepareUpdateParam
{
    u8 m_unk0[8]; ///< 0x0
    u8 m_isPersistent; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_dataId; ///< 0x10
    s32 m_dataSize; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_expiresAt; ///< 0x20
    s64 m_extraData; ///< 0x28
    s64 m_name; ///< 0x30
};
} }
SIZE_ASSERT(nn::nex::DataStorePrepareUpdateParam, 56);
OFFSET_ASSERT(nn::nex::DataStorePrepareUpdateParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::DataStorePrepareUpdateParam, m_isPersistent, 8);
OFFSET_ASSERT(nn::nex::DataStorePrepareUpdateParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::DataStorePrepareUpdateParam, m_dataId, 16);
OFFSET_ASSERT(nn::nex::DataStorePrepareUpdateParam, m_dataSize, 24);
OFFSET_ASSERT(nn::nex::DataStorePrepareUpdateParam, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::DataStorePrepareUpdateParam, m_expiresAt, 32);
OFFSET_ASSERT(nn::nex::DataStorePrepareUpdateParam, m_extraData, 40);
OFFSET_ASSERT(nn::nex::DataStorePrepareUpdateParam, m_name, 48);
