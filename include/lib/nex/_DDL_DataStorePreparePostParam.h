#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CallContext.h"
#include "lib/nex/DummyPacketEncDec.h"

namespace nn { namespace nex { 
struct DataStoreCompletePostParam
{
    // layout unknown: no IDB struct
    ~DataStoreCompletePostParam();
};
} }

namespace nn { namespace nex { 
struct DataStoreCompletePostParamV1
{
    // layout unknown: no IDB struct
    ~DataStoreCompletePostParamV1();
};
} }

namespace nn { namespace nex { 
struct DataStoreCompleteUpdateParam
{
    // layout unknown: no IDB struct
    ~DataStoreCompleteUpdateParam();
};
} }

namespace nn { namespace nex { 
struct DataStoreDeleteParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
};
} }
SIZE_ASSERT(nn_nex_DataStoreDeleteParam, 32);
OFFSET_ASSERT(nn_nex_DataStoreDeleteParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex_DataStoreDeleteParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex_DataStoreDeleteParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex_DataStoreDeleteParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex_DataStoreDeleteParam, m_unk18, 24);

namespace nn { namespace nex { 
struct DataStoreGetNotificationUrlParam
{
    // layout unknown: no IDB struct
    ~DataStoreGetNotificationUrlParam();
};
} }

namespace nn { namespace nex { 
struct DataStoreLogicServerClient
{
    s64 m_unk0;
    ~DataStoreLogicServerClient();
    s64 UpdateProtocolsDefaultCredentials(nn_nex_Credentials*a0);
    s64 PrepareGetObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStorePrepareGetParam const&a1, nn_nex_DataStoreReqGetInfo*a2);
    s64 PrepareGetObjectOrMetaBinary(nn_nex_ProtocolCallContext*a0, nn_nex_DataStorePrepareGetParamV1 const&a1, nn_nex_DataStoreReqGetInfoV1*a2, nn_nex_DataStoreReqGetAdditionalMeta*a3);
    s64 PostMetaBinary(nn_nex_ProtocolCallContext*a0, nn_nex_DataStorePreparePostParam const&a1, unsigned long*a2);
    s64 PostMetaBinary(nn_nex_ProtocolCallContext*a0, unsigned long a1, nn_nex_DataStorePreparePostParam*a2);
    s64 PostMetaBinaryWithDataIds(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, nn_nex_DataStorePreparePostParam const&a2, bool a3, nn::nex::qVector<nn_nex_qResult>*a4);
    s64 PostMetaBinariesWithDataId(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<std::__1::pair<unsigned long, nn_nex_DataStorePreparePostParam> > const&a1, bool a2, nn::nex::qVector<nn_nex_qResult>*a3);
    s64 DeleteObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreDeleteParam const&a1);
    s64 DeleteObject(nn_nex_ProtocolCallContext*a0, unsigned long const&a1);
    s64 DeleteObjects(nn_nex_ProtocolCallContext*a0, nn_nex_qVector*a3, char a4, nn_nex_qVector*a5);
    s64 DeleteObject(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, bool a2, nn::nex::qVector<nn_nex_qResult>*a3);
    s64 ChangeMeta(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, nn_nex_DataStoreChangeMetaParam const&a2, bool a3, nn::nex::qVector<nn_nex_qResult>*a4);
    s64 ChangeMeta(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, nn_nex_DataStoreChangeMetaParamV1 const&a2, bool a3, nn::nex::qVector<nn_nex_qResult>*a4);
    s64 ChangeMeta(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<nn_nex_DataStoreChangeMetaParam> const&a1, bool a2, nn::nex::qVector<nn_nex_qResult>*a3);
    s64 ChangeMeta(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<nn_nex_DataStoreChangeMetaParamV1> const&a1, bool a2, nn::nex::qVector<nn_nex_qResult>*a3);
    s64 RateObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a3, nn_nex_DataStoreRateObjectParam*a4, nn_nex_DataStoreRatingInfo*a5);
    s64 RateObject(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<nn_nex_DataStoreRatingTarget> const&a1, nn_nex_DataStoreRateObjectParam const&a2, bool a3, nn::nex::qVector<nn_nex_DataStoreRatingInfo>*a4, nn::nex::qVector<nn_nex_qResult>*a5);
    s64 RateObject(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<nn_nex_DataStoreRatingTarget> const&a1, nn::nex::qVector<nn_nex_DataStoreRateObjectParam> const&a2, bool a3, nn::nex::qVector<nn_nex_DataStoreRatingInfo>*a4, nn::nex::qVector<nn_nex_qResult>*a5);
    s64 GetRating(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a1, nn_nex_DataStoreRatingInfo*a2, unsigned long a3);
    s64 GetRatings(nn_nex_ProtocolCallContext*a0, nn_nex_qVector*a1, nn_nex_qVector*a2, nn_nex_qVector*a3, unsigned long a4);
    s64 RateObjectsWithPosting(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<nn_nex_DataStoreRatingTarget> const&a1, nn::nex::qVector<nn_nex_DataStoreRateObjectParam> const&a2, nn::nex::qVector<nn_nex_DataStorePreparePostParam> const&a3, bool a4, nn::nex::qVector<nn_nex_DataStoreRatingInfo>*a5, nn::nex::qVector<nn_nex_qResult>*a6);
    s64 RateObjectsWithPosting(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<nn_nex_DataStoreRatingTarget> const&a1, nn_nex_DataStoreRateObjectParam const&a2, nn_nex_DataStorePreparePostParam const&a3, bool a4, nn::nex::qVector<nn_nex_DataStoreRatingInfo>*a5, nn::nex::qVector<nn_nex_qResult>*a6);
    s64 RateObjectWithPosting(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget const&a1, nn_nex_DataStoreRateObjectParam const&a2, nn_nex_DataStorePreparePostParam const&a3, nn_nex_DataStoreRatingInfo*a4);
    s64 ResetRating(nn_nex_ProtocolCallContext*a0, unsigned long const&a1);
    s64 GetPersistenceInfo(nn_nex_ProtocolCallContext*a0, unsigned long a1, unsigned short a2, nn_nex_DataStorePersistenceInfo*a3);
    s64 PerpetuateObject(nn_nex_ProtocolCallContext*a0, unsigned short a1, unsigned long a2, bool a3);
    s64 GetMyPrincipalId() const;
    static s64 IsReady();
    s64 ResetRating(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a3, unsigned long a4);
    s64 ResetRatings(nn_nex_ProtocolCallContext*a0, nn_nex_qVector*a3, char a4, nn_nex_qVector*a5);
    s64 PostMetaBinaryWithDataId(nn_nex_ProtocolCallContext*a0, unsigned long a3, nn_nex_DataStorePreparePostParam*a4);
    bool GetPersistenceInfos(nn_nex_ProtocolCallContext*a0, unsigned long a3, nn_nex_qVector*a4, nn_nex_qVector*a5, nn_nex_qVector*a6);
    bool UnperpetuateObject(nn_nex_ProtocolCallContext*a0, unsigned short a3, bool a4);
    bool GetPasswordInfo(nn_nex_ProtocolCallContext*a0, unsigned long a3, nn_nex_DataStorePasswordInfo*a4);
    void ReceiveNewArrivedObjectsImpl();
    void GetObjectByInfoImpl();
    s64 GetRatingWithLog(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a3, nn_nex_DataStoreRatingInfo*a4, nn_nex_DataStoreRatingLog*a5, unsigned long a6);
    s64 CreateExtraData(nn::nex::qVector<nn_nex_String>&a0) const;
};
} }
SIZE_ASSERT(nn_nex_DataStoreLogicServerClient, 8);
OFFSET_ASSERT(nn_nex_DataStoreLogicServerClient, m_unk0, 0);

namespace nn { namespace nex { 
struct DataStorePrepareGetParamV1
{
    // layout unknown: no IDB struct
    ~DataStorePrepareGetParamV1();
};
} }

namespace nn { namespace nex { 
template <class T0>
struct qVector
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
};
} }
SIZE_ASSERT(nn_nex_qVector, 24);
OFFSET_ASSERT(nn_nex_qVector, m_unk0, 0);
OFFSET_ASSERT(nn_nex_qVector, m_unk8, 8);
OFFSET_ASSERT(nn_nex_qVector, m_unk10, 16);

namespace nn { namespace nex { 
struct DataStoreProtocolClient
{
    u8 m_unk0[72];
    u16 m_unk48;
    u8 m_unk4a[38];
    u8 m_unk70;
    u8 m_unk71[7];
    s64 ExtractCallSpecificResults(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 CreateResponder() const;
    s64 PostMetaBinary(nn_nex_ProtocolCallContext*a0, unsigned long a1, nn_nex_DataStorePreparePostParam*a2);
    s64 GetRating(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a1, nn_nex_DataStoreRatingInfo*a2, unsigned long a3);
    s64 GetRatings(nn_nex_ProtocolCallContext*a0, nn_nex_qVector*a1, nn_nex_qVector*a2, nn_nex_qVector*a3, unsigned long a4);
    s64 GetRatingWithLog(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget*a1, nn_nex_DataStoreRatingInfo*a2, nn_nex_DataStoreRatingLog*a3, unsigned long a4);
    s64 CallPrepareGetObjectV1(nn_nex_ProtocolCallContext*a0, nn_nex_DataStorePrepareGetParamV1 const&a1, nn_nex_DataStoreReqGetInfoV1*a2);
    s64 CallPrepareGetObjectOrMetaBinary(nn_nex_ProtocolCallContext*a0, nn_nex_DataStorePrepareGetParam const&a1, nn_nex_DataStoreReqGetInfo*a2, nn_nex_DataStoreReqGetAdditionalMeta*a3);
    s64 CallPreparePostObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStorePreparePostParam const&a1, nn_nex_DataStoreReqPostInfo*a2);
    s64 CallPreparePostObjectV1(nn_nex_ProtocolCallContext*a0, nn_nex_DataStorePreparePostParamV1 const&a1, nn_nex_DataStoreReqPostInfoV1*a2);
    s64 CallCompletePostObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreCompletePostParam const&a1);
    s64 CallCompletePostObjectV1(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreCompletePostParamV1 const&a1);
    s64 CallCompletePostObjects(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1);
    s64 CallPostMetaBinaryWithDataId(nn_nex_ProtocolCallContext*a0, unsigned long const&a1, nn_nex_DataStorePreparePostParam const&a2);
    s64 CallPostMetaBinariesWithDataId(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn_nex_DataStorePreparePostParam> const&a2, bool const&a3, nn::nex::qVector<nn_nex_qResult>*a4);
    s64 CallPrepareUpdateObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStorePrepareUpdateParam const&a1, nn_nex_DataStoreReqUpdateInfo*a2);
    s64 CallCompleteUpdateObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreCompleteUpdateParam const&a1);
    s64 CallDeleteObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreDeleteParam const&a1);
    s64 CallDeleteObjects(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<nn_nex_DataStoreDeleteParam> const&a1, bool const&a2, nn::nex::qVector<nn_nex_qResult>*a3);
    s64 CallChangeMeta(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreChangeMetaParam const&a1);
    s64 CallChangeMetaV1(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreChangeMetaParamV1 const&a1);
    s64 CallChangeMetas(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn_nex_DataStoreChangeMetaParam> const&a2, bool const&a3, nn::nex::qVector<nn_nex_qResult>*a4);
    s64 CallChangeMetasV1(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn_nex_DataStoreChangeMetaParamV1> const&a2, bool const&a3, nn::nex::qVector<nn_nex_qResult>*a4);
    s64 CallGetMeta(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreGetMetaParam const&a1, nn_nex_DataStoreMetaInfo*a2);
    s64 CallGetMetas(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, nn_nex_DataStoreGetMetaParam const&a2, nn::nex::qVector<nn_nex_DataStoreMetaInfo>*a3, nn::nex::qVector<nn_nex_qResult>*a4);
    s64 CallGetMetasMultipleParam(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<nn_nex_DataStoreGetMetaParam> const&a1, nn::nex::qVector<nn_nex_DataStoreMetaInfo>*a2, nn::nex::qVector<nn_nex_qResult>*a3);
    s64 CallSearchObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreSearchParam const&a1, nn_nex_DataStoreSearchResult*a2);
    s64 CallSearchObjectLight(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreSearchParam const&a1, nn_nex_DataStoreSearchResult*a2);
    s64 CallGetNotificationUrl(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreGetNotificationUrlParam const&a1, nn_nex_DataStoreReqGetNotificationUrlInfo*a2);
    s64 CallGetNewArrivedNotifications(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreGetNewArrivedNotificationsParam const&a1, nn::nex::qVector<nn_nex_DataStoreNotification>*a2, bool*a3);
    s64 CallGetNewArrivedNotificationsV1(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreGetNewArrivedNotificationsParam const&a1, nn::nex::qVector<nn_nex_DataStoreNotificationV1>*a2, bool*a3);
    s64 CallRateObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget const&a1, nn_nex_DataStoreRateObjectParam const&a2, bool const&a3, nn_nex_DataStoreRatingInfo*a4);
    s64 CallRateObjects(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<nn_nex_DataStoreRatingTarget> const&a1, nn::nex::qVector<nn_nex_DataStoreRateObjectParam> const&a2, bool const&a3, bool const&a4, nn::nex::qVector<nn_nex_DataStoreRatingInfo>*a5, nn::nex::qVector<nn_nex_qResult>*a6);
    s64 CallRateObjectsWithPosting(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<nn_nex_DataStoreRatingTarget> const&a1, nn::nex::qVector<nn_nex_DataStoreRateObjectParam> const&a2, nn::nex::qVector<nn_nex_DataStorePreparePostParam> const&a3, bool const&a4, bool const&a5, nn::nex::qVector<nn_nex_DataStoreRatingInfo>*a6, nn::nex::qVector<nn_nex_qResult>*a7);
    u64 CallRateObjectWithPosting(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget const&a1, nn_nex_DataStoreRateObjectParam const&a2, nn_nex_DataStorePreparePostParam const&a3, bool const&a4, nn_nex_DataStoreRatingInfo*a5);
    s64 CallGetRating(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget const&a1, nn_nex_DataStoreRatingInfo*a2, unsigned long const&a3);
    s64 CallGetRatings(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn::nex::qVector<nn_nex_DataStoreRatingInfoWithSlot> >*a2, nn::nex::qVector<nn_nex_qResult>*a3, unsigned long const&a4);
    s64 CallResetRating(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget const&a1, unsigned long const&a2);
    s64 CallResetRatings(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, bool const&a2, nn::nex::qVector<nn_nex_qResult>*a3);
    s64 CallGetSpecificMeta(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreGetSpecificMetaParam const&a1, nn::nex::qVector<nn_nex_DataStoreSpecificMetaInfo>*a2);
    s64 CallGetSpecificMetaV1(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreGetSpecificMetaParamV1 const&a1, nn::nex::qVector<nn_nex_DataStoreSpecificMetaInfoV1>*a2);
    s64 CallTouchObject(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreTouchObjectParam const&a1);
    s64 CallGetRatingWithLog(nn_nex_ProtocolCallContext*a0, nn_nex_DataStoreRatingTarget const&a1, nn_nex_DataStoreRatingInfo*a2, nn_nex_DataStoreRatingLog*a3, unsigned long const&a4);
    u64 CallGetPersistenceInfo(nn_nex_ProtocolCallContext*a0, unsigned long const&a1, unsigned short const&a2, nn_nex_DataStorePersistenceInfo*a3);
    s64 CallGetPersistenceInfos(nn_nex_ProtocolCallContext*a0, unsigned long const&a1, nn::nex::qVector<unsigned short> const&a2, nn::nex::qVector<nn_nex_DataStorePersistenceInfo>*a3, nn::nex::qVector<nn_nex_qResult>*a4);
    u64 CallPerpetuateObject(nn_nex_ProtocolCallContext*a0, unsigned short const&a1, unsigned long const&a2, bool const&a3);
    s64 CallUnperpetuateObject(nn_nex_ProtocolCallContext*a0, unsigned short const&a1, bool const&a2);
    s64 CallGetPasswordInfo(nn_nex_ProtocolCallContext*a0, unsigned long const&a1, nn_nex_DataStorePasswordInfo*a2);
    s64 CallGetPasswordInfos(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn_nex_DataStorePasswordInfo>*a2, nn::nex::qVector<nn_nex_qResult>*a3);
    s64 CallGetObjectInfos(nn_nex_ProtocolCallContext*a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn_nex_DataStoreReqGetInfo>*a2, nn::nex::qVector<nn_nex_qResult>*a3);
    DataStoreProtocolClient(unsigned short a0);
    void ExtractPreparePostObjectV1Result(nn_nex_ProtocolCallContext*a0);
    static void OnResponseIgnored();
    void ExtractCallBuffer(nn_nex_ProtocolCallContext*a0);
    void ExtractPrepareUpdateObjectResult(nn_nex_ProtocolCallContext*a0);
    s64 ExtractCallInfo(nn_nex_ProtocolCallContext*a0);
    static void ExtractMetaInfoListResult(nn_nex_ByteStream*a1, nn_nex_ProtocolCallContext*a1_);
    s64 ExtractCallRatingInfo(nn_nex_ProtocolCallContext*a0);
    void ExtractRatingListResult(nn_nex_ProtocolCallContext*a0);
    void ExtractBufferResult(nn_nex_ProtocolCallContext*a0);
    static void ExtractNotificationListResult(nn_nex_Message*a1, nn_nex_ProtocolCallContext*a1_);
    u64 *ExtractUInt64Result(nn_nex_ProtocolCallContext*a0);
    static void DefaultNotify();
    s64 ExtractRatingResult(nn_nex_ProtocolCallContext*a0);
    void ExtractPreparePostObjectResult(nn_nex_ProtocolCallContext*a0);
    s64 ExtractPrepareGetObjectResult(nn_nex_ProtocolCallContext*a0);
    static void DefaultComplete();
    static void ExtractListAndFlagResults(nn_nex_ByteStream*a1, nn_nex_ProtocolCallContext*a1_);
    void ExtractSpecificMetaInfoResults(nn_nex_ProtocolCallContext*a0);
    static s64 ExtractPersistenceInfoResult(nn_nex_Message*a1, nn_nex_ProtocolCallContext*a1_);
    void ExtractPersistenceInfoListResults(nn_nex_ProtocolCallContext*a0);
    static void DefaultReset();
    static void DefaultCancel();
    void ExtractPrepareGetObjectOrMetaBinaryResult(nn_nex_ProtocolCallContext*a0);
    s64 ExtractCallKey(nn_nex_ProtocolCallContext*a0);
    void ExtractCallKeyList(nn_nex_ProtocolCallContext*a0);
    static void DefaultFail();
    static void DefaultClose();
    void ExtractBlobResult(nn_nex_ProtocolCallContext*a0);
    void ExtractGetRatingsResult(nn_nex_ProtocolCallContext*a0);
    static void DefaultAbort();
    void ExtractRawResult(nn_nex_ProtocolCallContext*a0);
    static s64 ExtractRatingInfo(nn_nex_Message*a1, nn_nex_ProtocolCallContext*a1_);
    void ExtractGetRatingResult(nn_nex_ProtocolCallContext*a0);
    void ExtractCallResultPair(nn_nex_ProtocolCallContext*a0);
    static void ExtractSearchResults(nn_nex_Message*a1, nn_nex_ProtocolCallContext*a1_);
    static s64 ExtractKeyValueList(unsigned long a0, void*a1);
    static s64 IsReady();
    void ExtractMetaInfoList(void*a0);
    void ExtractRatingLogList(void*a0);
    void ExtractSpecificMetaInfoList(void*a0);
    void ExtractPersistenceInfoList(void*a0);
    void ExtractRatingInfoList(void*a0);
    static void ReserveKeyValueList(char**a1, unsigned long a1_);
};
} }
SIZE_ASSERT(nn_nex_DataStoreProtocolClient, 120);
OFFSET_ASSERT(nn_nex_DataStoreProtocolClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_DataStoreProtocolClient, m_unk48, 72);
OFFSET_ASSERT(nn_nex_DataStoreProtocolClient, m_unk4a, 74);
OFFSET_ASSERT(nn_nex_DataStoreProtocolClient, m_unk70, 112);
OFFSET_ASSERT(nn_nex_DataStoreProtocolClient, m_unk71, 113);

namespace nn { namespace nex { 
struct DataStoreReqGetAdditionalMeta
{
    // layout unknown: no IDB struct
    ~DataStoreReqGetAdditionalMeta();
};
} }

namespace nn { namespace nex { 
struct DataStoreReqGetInfoV1
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[32];
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s64 m_unk60;
    ~DataStoreReqGetInfoV1();
};
} }
SIZE_ASSERT(nn_nex_DataStoreReqGetInfoV1, 104);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfoV1, m_unk0, 0);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfoV1, m_unk8, 8);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfoV1, m_unk10, 16);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfoV1, m_unk18, 24);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfoV1, m_unk38, 56);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfoV1, m_unk40, 64);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfoV1, m_unk48, 72);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfoV1, m_unk58, 88);
OFFSET_ASSERT(nn_nex_DataStoreReqGetInfoV1, m_unk60, 96);

namespace nn { namespace nex { 
struct DataStoreReqGetNotificationUrlInfo
{
    // layout unknown: no IDB struct
    ~DataStoreReqGetNotificationUrlInfo();
};
} }

namespace nn { namespace nex { 
struct ProtocolCallContext
{
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    u8 m_unk58[24];
    s64 m_unk70;
    s32 m_unk78;
    u8 m_unk7c[4];
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    ~ProtocolCallContext();
    s64 BeginTransition(nn_nex_CallContext_State a0, nn_nex_qResult a1, bool a2);
    void AddReturnValuePtr(void*a0);
    ProtocolCallContext(nn_nex_Credentials*a0);
    s64 SetCredentials(nn_nex_Credentials*a0);
    s64 GetReturnValuePtr(unsigned int a0);
};
} }
SIZE_ASSERT(nn_nex_ProtocolCallContext, 192);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unkc, 12);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unkd, 13);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk1c, 28);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk20, 32);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk28, 40);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk30, 48);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk38, 56);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk40, 64);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk48, 72);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk50, 80);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk58, 88);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk70, 112);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk78, 120);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk7c, 124);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk80, 128);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk88, 136);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk90, 144);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unk98, 152);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unka0, 160);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unka8, 168);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_ProtocolCallContext, m_unkb8, 184);
