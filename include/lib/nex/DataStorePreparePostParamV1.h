#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DataStoreClientTemplate
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[168];
    s32 m_unkc0;
    u8 m_unkc4;
    u8 m_unkc5[3];
    s32 m_unkc8;
    s32 m_unkcc;
    s64 m_unkd0;
    s64 m_unkd8;
    s64 m_unke0;
    s64 m_unke8;
    s64 PostMetaBinary(nn_nex_ProtocolCallContext*a0, unsigned long a1, nn_nex_DataStorePreparePostParam*a2);
    nn_nex_qResult ReceiveNewArrivedObjects(nn_nex_ProtocolCallContext*pContext, unsigned char const*pDataId, nn_nex_qVector*pObjectListeners, nn_nex_DataStoreApiVersionTraits_TReceiveNewArrivedObjectsEventListener*pListener, bool*pNewArrival);
    ReturnBuffer24 ReceiveNewArrivedObjectsV0Wrapper(nn_nex_ProtocolCallContext*a0, unsigned char*a1, long**a2, nn_nex_DataStoreApiVersionTraits_TReceiveNewArrivedObjectsEventListener*a3, bool*a4);
    s64 GetRating(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a1, nn_nex_DataStoreRatingInfo*a2, unsigned long a3);
    s64 GetRatings(nn_nex_ProtocolCallContext*a0, nn_nex_qVector*a1, nn_nex_qVector*a2, nn_nex_qVector*a3, unsigned long a4);
    s64 ReceiveNewArrivedObjectsImpl(nn_nex_CallContext*a0, long a3, long a4, long a5);
    s64 GetObjectByInfoImpl(nn_nex_CallContext*a0, long a3, long a4, long a5);
    s64 GetRatingWithLog(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a3, nn_nex_DataStoreRatingInfo*a4, nn_nex_DataStoreRatingLog*a5, unsigned long a6);
    void GetObjectByInfo(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreReqGetInfo*a3, void*a4, unsigned long a5, unsigned long*a6);
    s64 RateObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a3, nn_nex_DataStoreRateObjectParam*a4, nn_nex_DataStoreRatingInfo*a5);
    s64 ResetRating(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a3, unsigned long a4);
    s64 ResetRatings(nn_nex_ProtocolCallContext*a0, nn_nex_qVector*a3, char a4, nn_nex_qVector*a5);
    void GetObjectByInfoV1Wrapper(void*a0);
};
} }
SIZE_ASSERT(nn_nex_DataStoreClientTemplate, 240);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unk0, 0);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unk8, 8);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unk10, 16);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unk18, 24);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unkc4, 196);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unkc5, 197);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unkcc, 204);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unke0, 224);
OFFSET_ASSERT(nn_nex_DataStoreClientTemplate, m_unke8, 232);

namespace nn { namespace nex { 
struct DataStorePrepareUpdateParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
};
} }
SIZE_ASSERT(nn_nex_DataStorePrepareUpdateParam, 56);
OFFSET_ASSERT(nn_nex_DataStorePrepareUpdateParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex_DataStorePrepareUpdateParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex_DataStorePrepareUpdateParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex_DataStorePrepareUpdateParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex_DataStorePrepareUpdateParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex_DataStorePrepareUpdateParam, m_unk1c, 28);
OFFSET_ASSERT(nn_nex_DataStorePrepareUpdateParam, m_unk20, 32);
OFFSET_ASSERT(nn_nex_DataStorePrepareUpdateParam, m_unk28, 40);
OFFSET_ASSERT(nn_nex_DataStorePrepareUpdateParam, m_unk30, 48);
