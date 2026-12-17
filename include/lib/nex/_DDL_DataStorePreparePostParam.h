#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CallContext.h"

namespace nn { namespace nex { 
class DataStoreCompletePostParam
{
public:
    // layout unknown: no IDB struct
    ~DataStoreCompletePostParam();
};
} }

namespace nn { namespace nex { 
class DataStoreCompletePostParamV1
{
public:
    // layout unknown: no IDB struct
    ~DataStoreCompletePostParamV1();
};
} }

namespace nn { namespace nex { 
class DataStoreCompleteUpdateParam
{
public:
    // layout unknown: no IDB struct
    ~DataStoreCompleteUpdateParam();
};
} }

namespace nn { namespace nex { 
/// Size 0x20.
struct DataStoreDeleteParam
{
    s64 m_vptr; ///< 0x0
    u8 m_isPermanent; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_dataId; ///< 0x10
    s64 m_ownerId; ///< 0x18
};
} }
SIZE_ASSERT(nn::nex::DataStoreDeleteParam, 32);
OFFSET_ASSERT(nn::nex::DataStoreDeleteParam, m_vptr, 0);
OFFSET_ASSERT(nn::nex::DataStoreDeleteParam, m_isPermanent, 8);
OFFSET_ASSERT(nn::nex::DataStoreDeleteParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::DataStoreDeleteParam, m_dataId, 16);
OFFSET_ASSERT(nn::nex::DataStoreDeleteParam, m_ownerId, 24);

namespace nn { namespace nex { 
class DataStoreGetNotificationUrlParam
{
public:
    // layout unknown: no IDB struct
    ~DataStoreGetNotificationUrlParam();
};
} }

namespace nn { namespace nex { 
/// Size 0x8.
class DataStoreLogicServerClient
{
public:
    s64 m_vtable; ///< 0x0

    ~DataStoreLogicServerClient();
    s64 PostMetaBinary(nn::nex::ProtocolCallContext *a0, nn::nex::DataStorePreparePostParam const&a1, unsigned long *a2);
    s64 PostMetaBinary(nn::nex::ProtocolCallContext *a0, unsigned long a1, nn::nex::DataStorePreparePostParam *a2);
    s64 PostMetaBinariesWithDataId(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<std::__1::pair<unsigned long, nn::nex::DataStorePreparePostParam> > const&a1, bool a2, nn::nex::qVector<nn::nex::qResult>*a3);
    s64 PostMetaBinaryWithDataIds(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::DataStorePreparePostParam const&a2, bool a3, nn::nex::qVector<nn::nex::qResult>*a4);
    s64 GetRating(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a1, nn::nex::DataStoreRatingInfo *a2, unsigned long a3);
    s64 GetRatings(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<> *a1, nn::nex::qVector<> *a2, nn::nex::qVector<> *a3, unsigned long a4);
    void ReceiveNewArrivedObjectsImpl();
    void GetObjectByInfoImpl();
    s64 GetRatingWithLog(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a3, nn::nex::DataStoreRatingInfo *a4, nn::nex::DataStoreRatingLog *a5, unsigned long a6);
    s64 UpdateProtocolsDefaultCredentials(nn::nex::Credentials *a0);
    s64 PrepareGetObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStorePrepareGetParam const&a1, nn::nex::DataStoreReqGetInfo *a2);
    s64 CreateExtraData(nn::nex::qVector<nn::nex::String>&a0) const;
    s64 PrepareGetObjectOrMetaBinary(nn::nex::ProtocolCallContext *a0, nn::nex::DataStorePrepareGetParamV1 const&a1, nn::nex::DataStoreReqGetInfoV1 *a2, nn::nex::DataStoreReqGetAdditionalMeta *a3);
    s64 PostMetaBinaryWithDataId(nn::nex::ProtocolCallContext *a0, unsigned long a3, nn::nex::DataStorePreparePostParam *a4);
    s64 DeleteObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreDeleteParam const&a1);
    s64 DeleteObject(nn::nex::ProtocolCallContext *a0, unsigned long const&a1);
    s64 DeleteObjects(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<> *a3, char a4, nn::nex::qVector<> *a5);
    s64 DeleteObject(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, bool a2, nn::nex::qVector<nn::nex::qResult>*a3);
    s64 ChangeMeta(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::DataStoreChangeMetaParam const&a2, bool a3, nn::nex::qVector<nn::nex::qResult>*a4);
    s64 ChangeMeta(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::DataStoreChangeMetaParamV1 const&a2, bool a3, nn::nex::qVector<nn::nex::qResult>*a4);
    s64 ChangeMeta(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<nn::nex::DataStoreChangeMetaParam> const&a1, bool a2, nn::nex::qVector<nn::nex::qResult>*a3);
    s64 ChangeMeta(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<nn::nex::DataStoreChangeMetaParamV1> const&a1, bool a2, nn::nex::qVector<nn::nex::qResult>*a3);
    s64 RateObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a3, nn::nex::DataStoreRateObjectParam *a4, nn::nex::DataStoreRatingInfo *a5);
    s64 RateObject(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<nn::nex::DataStoreRatingTarget> const&a1, nn::nex::DataStoreRateObjectParam const&a2, bool a3, nn::nex::qVector<nn::nex::DataStoreRatingInfo>*a4, nn::nex::qVector<nn::nex::qResult>*a5);
    s64 RateObject(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<nn::nex::DataStoreRatingTarget> const&a1, nn::nex::qVector<nn::nex::DataStoreRateObjectParam> const&a2, bool a3, nn::nex::qVector<nn::nex::DataStoreRatingInfo>*a4, nn::nex::qVector<nn::nex::qResult>*a5);
    s64 RateObjectsWithPosting(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<nn::nex::DataStoreRatingTarget> const&a1, nn::nex::qVector<nn::nex::DataStoreRateObjectParam> const&a2, nn::nex::qVector<nn::nex::DataStorePreparePostParam> const&a3, bool a4, nn::nex::qVector<nn::nex::DataStoreRatingInfo>*a5, nn::nex::qVector<nn::nex::qResult>*a6);
    s64 RateObjectsWithPosting(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<nn::nex::DataStoreRatingTarget> const&a1, nn::nex::DataStoreRateObjectParam const&a2, nn::nex::DataStorePreparePostParam const&a3, bool a4, nn::nex::qVector<nn::nex::DataStoreRatingInfo>*a5, nn::nex::qVector<nn::nex::qResult>*a6);
    s64 RateObjectWithPosting(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget const&a1, nn::nex::DataStoreRateObjectParam const&a2, nn::nex::DataStorePreparePostParam const&a3, nn::nex::DataStoreRatingInfo *a4);
    s64 ResetRating(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a3, unsigned long a4);
    s64 ResetRating(nn::nex::ProtocolCallContext *a0, unsigned long const&a1);
    s64 ResetRatings(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<> *a3, char a4, nn::nex::qVector<> *a5);
    s64 GetPersistenceInfo(nn::nex::ProtocolCallContext *a0, unsigned long a1, unsigned short a2, nn::nex::DataStorePersistenceInfo *a3);
    bool GetPersistenceInfos(nn::nex::ProtocolCallContext *a0, unsigned long a3, nn::nex::qVector<> *a4, nn::nex::qVector<> *a5, nn::nex::qVector<> *a6);
    s64 PerpetuateObject(nn::nex::ProtocolCallContext *a0, unsigned short a1, unsigned long a2, bool a3);
    bool UnperpetuateObject(nn::nex::ProtocolCallContext *a0, unsigned short a3, bool a4);
    bool GetPasswordInfo(nn::nex::ProtocolCallContext *a0, unsigned long a3, nn::nex::DataStorePasswordInfo *a4);
    s64 GetMyPrincipalId() const;
    static s64 IsReady();
};
} }
SIZE_ASSERT(nn::nex::DataStoreLogicServerClient, 8);
OFFSET_ASSERT(nn::nex::DataStoreLogicServerClient, m_vtable, 0);

namespace nn { namespace nex { 
class DataStorePrepareGetParamV1
{
public:
    // layout unknown: no IDB struct
    ~DataStorePrepareGetParamV1();
};
} }

namespace nn { namespace nex { 
/// Size 0x18.
template <class T0>
class qVector
{
public:
    s64 m_pBegin; ///< 0x0
    s64 m_pEnd; ///< 0x8
    s64 m_pCapEnd; ///< 0x10
};
} }
SIZE_ASSERT(nn::nex::qVector<>, 24);
OFFSET_ASSERT(nn::nex::qVector<>, m_pBegin, 0);
OFFSET_ASSERT(nn::nex::qVector<>, m_pEnd, 8);
OFFSET_ASSERT(nn::nex::qVector<>, m_pCapEnd, 16);

namespace nn { namespace nex { 
/// Size 0x78.
class DataStoreProtocolClient
{
public:
    u8 m_unk0[72]; ///< 0x0
    u16 m_methodId; ///< 0x48
    u8 m_unk4a[38]; ///< 0x4A
    u8 m_isFlagEnabled; ///< 0x70
    u8 m_unk71[7]; ///< 0x71

    s64 PostMetaBinary(nn::nex::ProtocolCallContext *a0, unsigned long a1, nn::nex::DataStorePreparePostParam *a2);
    s64 GetRating(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a1, nn::nex::DataStoreRatingInfo *a2, unsigned long a3);
    s64 GetRatings(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<> *a1, nn::nex::qVector<> *a2, nn::nex::qVector<> *a3, unsigned long a4);
    s64 GetRatingWithLog(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget *a1, nn::nex::DataStoreRatingInfo *a2, nn::nex::DataStoreRatingLog *a3, unsigned long a4);
    s64 CallPrepareGetObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStorePrepareGetParam const&a1, nn::nex::DataStoreReqGetInfo *a2);
    s64 CallPrepareGetObjectV1(nn::nex::ProtocolCallContext *a0, nn::nex::DataStorePrepareGetParamV1 const&a1, nn::nex::DataStoreReqGetInfoV1 *a2);
    s64 CallPrepareGetObjectOrMetaBinary(nn::nex::ProtocolCallContext *a0, nn::nex::DataStorePrepareGetParam const&a1, nn::nex::DataStoreReqGetInfo *a2, nn::nex::DataStoreReqGetAdditionalMeta *a3);
    s64 CallPreparePostObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStorePreparePostParam const&a1, nn::nex::DataStoreReqPostInfo *a2);
    s64 CallPreparePostObjectV1(nn::nex::ProtocolCallContext *a0, nn::nex::DataStorePreparePostParamV1 const&a1, nn::nex::DataStoreReqPostInfoV1 *a2);
    s64 CallCompletePostObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreCompletePostParam const&a1);
    s64 CallCompletePostObjectV1(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreCompletePostParamV1 const&a1);
    s64 CallCompletePostObjects(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1);
    s64 CallPostMetaBinary(nn::nex::ProtocolCallContext *a0, nn::nex::DataStorePreparePostParam const&a1, unsigned long *a2);
    s64 CallPostMetaBinaryWithDataId(nn::nex::ProtocolCallContext *a0, unsigned long const&a1, nn::nex::DataStorePreparePostParam const&a2);
    s64 CallPostMetaBinariesWithDataId(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn::nex::DataStorePreparePostParam> const&a2, bool const&a3, nn::nex::qVector<nn::nex::qResult>*a4);
    s64 CallPrepareUpdateObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStorePrepareUpdateParam const&a1, nn::nex::DataStoreReqUpdateInfo *a2);
    s64 CallCompleteUpdateObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreCompleteUpdateParam const&a1);
    s64 CallDeleteObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreDeleteParam const&a1);
    s64 CallDeleteObjects(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<nn::nex::DataStoreDeleteParam> const&a1, bool const&a2, nn::nex::qVector<nn::nex::qResult>*a3);
    s64 CallChangeMeta(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreChangeMetaParam const&a1);
    s64 CallChangeMetaV1(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreChangeMetaParamV1 const&a1);
    s64 CallChangeMetas(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn::nex::DataStoreChangeMetaParam> const&a2, bool const&a3, nn::nex::qVector<nn::nex::qResult>*a4);
    s64 CallChangeMetasV1(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn::nex::DataStoreChangeMetaParamV1> const&a2, bool const&a3, nn::nex::qVector<nn::nex::qResult>*a4);
    s64 CallGetMeta(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreGetMetaParam const&a1, nn::nex::DataStoreMetaInfo *a2);
    s64 CallGetMetas(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::DataStoreGetMetaParam const&a2, nn::nex::qVector<nn::nex::DataStoreMetaInfo>*a3, nn::nex::qVector<nn::nex::qResult>*a4);
    s64 CallGetMetasMultipleParam(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<nn::nex::DataStoreGetMetaParam> const&a1, nn::nex::qVector<nn::nex::DataStoreMetaInfo>*a2, nn::nex::qVector<nn::nex::qResult>*a3);
    s64 CallSearchObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreSearchParam const&a1, nn::nex::DataStoreSearchResult *a2);
    s64 CallSearchObjectLight(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreSearchParam const&a1, nn::nex::DataStoreSearchResult *a2);
    s64 CallGetNotificationUrl(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreGetNotificationUrlParam const&a1, nn::nex::DataStoreReqGetNotificationUrlInfo *a2);
    s64 CallGetNewArrivedNotifications(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreGetNewArrivedNotificationsParam const&a1, nn::nex::qVector<nn::nex::DataStoreNotification>*a2, bool *a3);
    s64 CallGetNewArrivedNotificationsV1(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreGetNewArrivedNotificationsParam const&a1, nn::nex::qVector<nn::nex::DataStoreNotificationV1>*a2, bool *a3);
    s64 CallRateObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget const&a1, nn::nex::DataStoreRateObjectParam const&a2, bool const&a3, nn::nex::DataStoreRatingInfo *a4);
    s64 CallRateObjects(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<nn::nex::DataStoreRatingTarget> const&a1, nn::nex::qVector<nn::nex::DataStoreRateObjectParam> const&a2, bool const&a3, bool const&a4, nn::nex::qVector<nn::nex::DataStoreRatingInfo>*a5, nn::nex::qVector<nn::nex::qResult>*a6);
    s64 CallRateObjectsWithPosting(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<nn::nex::DataStoreRatingTarget> const&a1, nn::nex::qVector<nn::nex::DataStoreRateObjectParam> const&a2, nn::nex::qVector<nn::nex::DataStorePreparePostParam> const&a3, bool const&a4, bool const&a5, nn::nex::qVector<nn::nex::DataStoreRatingInfo>*a6, nn::nex::qVector<nn::nex::qResult>*a7);
    u64 CallRateObjectWithPosting(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget const&a1, nn::nex::DataStoreRateObjectParam const&a2, nn::nex::DataStorePreparePostParam const&a3, bool const&a4, nn::nex::DataStoreRatingInfo *a5);
    s64 CallGetRating(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget const&a1, nn::nex::DataStoreRatingInfo *a2, unsigned long const&a3);
    s64 CallGetRatings(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn::nex::qVector<nn::nex::DataStoreRatingInfoWithSlot> >*a2, nn::nex::qVector<nn::nex::qResult>*a3, unsigned long const&a4);
    s64 CallResetRating(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget const&a1, unsigned long const&a2);
    s64 CallResetRatings(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, bool const&a2, nn::nex::qVector<nn::nex::qResult>*a3);
    s64 CallGetSpecificMeta(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreGetSpecificMetaParam const&a1, nn::nex::qVector<nn::nex::DataStoreSpecificMetaInfo>*a2);
    s64 CallGetSpecificMetaV1(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreGetSpecificMetaParamV1 const&a1, nn::nex::qVector<nn::nex::DataStoreSpecificMetaInfoV1>*a2);
    s64 CallTouchObject(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreTouchObjectParam const&a1);
    s64 CallGetRatingWithLog(nn::nex::ProtocolCallContext *a0, nn::nex::DataStoreRatingTarget const&a1, nn::nex::DataStoreRatingInfo *a2, nn::nex::DataStoreRatingLog *a3, unsigned long const&a4);
    u64 CallGetPersistenceInfo(nn::nex::ProtocolCallContext *a0, unsigned long const&a1, unsigned short const&a2, nn::nex::DataStorePersistenceInfo *a3);
    s64 CallGetPersistenceInfos(nn::nex::ProtocolCallContext *a0, unsigned long const&a1, nn::nex::qVector<unsigned short> const&a2, nn::nex::qVector<nn::nex::DataStorePersistenceInfo>*a3, nn::nex::qVector<nn::nex::qResult>*a4);
    u64 CallPerpetuateObject(nn::nex::ProtocolCallContext *a0, unsigned short const&a1, unsigned long const&a2, bool const&a3);
    s64 CallUnperpetuateObject(nn::nex::ProtocolCallContext *a0, unsigned short const&a1, bool const&a2);
    s64 CallGetPasswordInfo(nn::nex::ProtocolCallContext *a0, unsigned long const&a1, nn::nex::DataStorePasswordInfo *a2);
    s64 CallGetPasswordInfos(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn::nex::DataStorePasswordInfo>*a2, nn::nex::qVector<nn::nex::qResult>*a3);
    s64 CallGetObjectInfos(nn::nex::ProtocolCallContext *a0, nn::nex::qVector<unsigned long> const&a1, nn::nex::qVector<nn::nex::DataStoreReqGetInfo>*a2, nn::nex::qVector<nn::nex::qResult>*a3);
    DataStoreProtocolClient(unsigned short a0);
    void ExtractPreparePostObjectV1Result(nn::nex::ProtocolCallContext *a0);
    static void OnResponseIgnored();
    void ExtractCallBuffer(nn::nex::ProtocolCallContext *a0);
    void ExtractPrepareUpdateObjectResult(nn::nex::ProtocolCallContext *a0);
    s64 ExtractCallInfo(nn::nex::ProtocolCallContext *a0);
    static void ExtractMetaInfoListResult(nn::nex::ByteStream *a1, nn::nex::ProtocolCallContext *a1_);
    s64 ExtractCallRatingInfo(nn::nex::ProtocolCallContext *a0);
    void ExtractRatingListResult(nn::nex::ProtocolCallContext *a0);
    void ExtractBufferResult(nn::nex::ProtocolCallContext *a0);
    static void ExtractNotificationListResult(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a1_);
    u64 *ExtractUInt64Result(nn::nex::ProtocolCallContext *a0);
    static void DefaultNotify();
    s64 ExtractRatingResult(nn::nex::ProtocolCallContext *a0);
    void ExtractPreparePostObjectResult(nn::nex::ProtocolCallContext *a0);
    s64 ExtractPrepareGetObjectResult(nn::nex::ProtocolCallContext *a0);
    static void DefaultComplete();
    static void ExtractListAndFlagResults(nn::nex::ByteStream *a1, nn::nex::ProtocolCallContext *a1_);
    void ExtractSpecificMetaInfoResults(nn::nex::ProtocolCallContext *a0);
    static s64 ExtractPersistenceInfoResult(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a1_);
    void ExtractPersistenceInfoListResults(nn::nex::ProtocolCallContext *a0);
    static void DefaultReset();
    static void DefaultCancel();
    void ExtractPrepareGetObjectOrMetaBinaryResult(nn::nex::ProtocolCallContext *a0);
    s64 ExtractCallKey(nn::nex::ProtocolCallContext *a0);
    void ExtractCallKeyList(nn::nex::ProtocolCallContext *a0);
    static void DefaultFail();
    static void DefaultClose();
    void ExtractBlobResult(nn::nex::ProtocolCallContext *a0);
    void ExtractGetRatingsResult(nn::nex::ProtocolCallContext *a0);
    static void DefaultAbort();
    void ExtractRawResult(nn::nex::ProtocolCallContext *a0);
    static s64 ExtractRatingInfo(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a1_);
    void ExtractGetRatingResult(nn::nex::ProtocolCallContext *a0);
    void ExtractCallResultPair(nn::nex::ProtocolCallContext *a0);
    static void ExtractSearchResults(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a1_);
    s64 ExtractCallSpecificResults(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    static s64 ExtractKeyValueList(unsigned long a0, void *a1);
    static s64 IsReady();
    s64 CreateResponder() const;
    void ExtractMetaInfoList(void *a0);
    void ExtractRatingLogList(void *a0);
    void ExtractSpecificMetaInfoList(void *a0);
    void ExtractPersistenceInfoList(void *a0);
    void ExtractRatingInfoList(void *a0);
    static void ReserveKeyValueList(char **a1, unsigned long a1_);
};
} }
SIZE_ASSERT(nn::nex::DataStoreProtocolClient, 120);
OFFSET_ASSERT(nn::nex::DataStoreProtocolClient, m_unk0, 0);
OFFSET_ASSERT(nn::nex::DataStoreProtocolClient, m_methodId, 72);
OFFSET_ASSERT(nn::nex::DataStoreProtocolClient, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::DataStoreProtocolClient, m_isFlagEnabled, 112);
OFFSET_ASSERT(nn::nex::DataStoreProtocolClient, m_unk71, 113);

namespace nn { namespace nex { 
class DataStoreReqGetAdditionalMeta
{
public:
    // layout unknown: no IDB struct
    ~DataStoreReqGetAdditionalMeta();
};
} }

namespace nn { namespace nex { 
/// Size 0x68.
class DataStoreReqGetInfoV1
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_name; ///< 0x10
    u8 m_unk18[32]; ///< 0x18
    s64 m_pBuffer; ///< 0x38
    s64 m_pBufferEnd; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pItems; ///< 0x58
    s64 m_pItemsEnd; ///< 0x60

    ~DataStoreReqGetInfoV1();
};
} }
SIZE_ASSERT(nn::nex::DataStoreReqGetInfoV1, 104);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfoV1, m_vtable, 0);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfoV1, m_unk8, 8);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfoV1, m_name, 16);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfoV1, m_unk18, 24);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfoV1, m_pBuffer, 56);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfoV1, m_pBufferEnd, 64);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfoV1, m_unk48, 72);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfoV1, m_pItems, 88);
OFFSET_ASSERT(nn::nex::DataStoreReqGetInfoV1, m_pItemsEnd, 96);

namespace nn { namespace nex { 
class DataStoreReqGetNotificationUrlInfo
{
public:
    // layout unknown: no IDB struct
    ~DataStoreReqGetNotificationUrlInfo();
};
} }

namespace nn { namespace nex { 
/// Size 0xC0.
class ProtocolCallContext
{
public:
    s64 m_vtbl; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_isAsync; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_state; ///< 0x10
    s32 m_callId; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_pHead; ///< 0x20
    s64 m_pTail; ///< 0x28
    s64 m_pRequest; ///< 0x30
    s64 m_pResponse; ///< 0x38
    s64 m_pCallback; ///< 0x40
    s64 m_pError; ///< 0x48
    s64 m_pUserData; ///< 0x50
    u8 m_unk58[8]; ///< 0x58
    s64 m_pDataBegin; ///< 0x60
    s64 m_pDataEnd; ///< 0x68
    s64 m_pSession; ///< 0x70
    s32 m_timeout; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    s64 m_pEndpoint; ///< 0x80
    s64 m_pBuffer; ///< 0x88
    s64 m_pArgs; ///< 0x90
    s64 m_pArgsEnd; ///< 0x98
    s64 m_pReply; ///< 0xA0
    s64 m_pRaw; ///< 0xA8
    s64 m_pNext; ///< 0xB0
    s64 m_pCredentials; ///< 0xB8

    void AddReturnValuePtr(void *a0);
    ProtocolCallContext(nn::nex::Credentials *a0);
    s64 SetCredentials(nn::nex::Credentials *a0);
    ~ProtocolCallContext();
    s64 BeginTransition(nn::nex::CallContext::State a0, nn::nex::qResult a1, bool a2);
    s64 GetReturnValuePtr(unsigned int a0);
};
} }
SIZE_ASSERT(nn::nex::ProtocolCallContext, 192);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_vtbl, 0);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_unk8, 8);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_isAsync, 12);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_unkd, 13);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_state, 16);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_callId, 24);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pHead, 32);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pTail, 40);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pRequest, 48);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pResponse, 56);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pCallback, 64);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pError, 72);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pUserData, 80);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_unk58, 88);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pDataBegin, 96);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pDataEnd, 104);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pSession, 112);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_timeout, 120);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_unk7c, 124);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pEndpoint, 128);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pBuffer, 136);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pArgs, 144);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pArgsEnd, 152);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pReply, 160);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pRaw, 168);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pNext, 176);
OFFSET_ASSERT(nn::nex::ProtocolCallContext, m_pCredentials, 184);
