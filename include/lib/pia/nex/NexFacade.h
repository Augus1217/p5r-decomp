#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x1D0.
class NexFacade
{
public:
    struct LoginInfo;
    /// Size 0x18.
    struct LoginInfo
    {
        s64 m_pNgsFacade; ///< 0x0
        s32 m_version; ///< 0x8
        u8 m_unkc[4]; ///< 0xC
        s64 m_pUserName; ///< 0x10
    };
    s64 m_vptr; ///< 0x0
    s64 m_stage; ///< 0x8
    s64 m_string; ///< 0x10
    u16 m_portNumber; ///< 0x18
    u8 m_unk1a[6]; ///< 0x1A
    s32 m_capacity; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    s64 m_unk24; ///< 0x28
    s64 m_pOwner; ///< 0x30
    u8 m_unk38[4]; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
    s64 m_accountId; ///< 0x40
    s64 m_sessionId; ///< 0x48
    s64 m_hostId; ///< 0x50
    s64 m_isLoggedIn; ///< 0x58
    u8 m_sessionKey; ///< 0x60
    u8 m_unk59[7]; ///< 0x61
    s64 m_connectState; ///< 0x68
    s32 m_pMatchmakeExtension; ///< 0x70
    u8 m_unk6c[4]; ///< 0x74
    s64 m_pNatClient; ///< 0x78
    s64 m_pMatchmakeSession; ///< 0x80
    s64 m_pRelayClient; ///< 0x88
    s64 m_pRelayServer; ///< 0x90
    s64 m_pTransport; ///< 0x98
    s64 m_pNatTraverser; ///< 0xA0
    s64 m_pSocket; ///< 0xA8
    s64 m_socketId; ///< 0xB0
    s64 m_pCredential; ///< 0xB8
    s8 m_isInitialized; ///< 0xC0
    u8 m_unkc1_[1]; ///< 0xC1
    s8 m_isStarted; ///< 0xC2
    u8 m_unkc3_[1]; ///< 0xC3
    s8 m_isEnabled; ///< 0xC4
    u8 m_unkc5[3]; ///< 0xC5
    u8 m_timeouts; ///< 0xC8
    u8 m_unkc1[1]; ///< 0xC9
    u8 m_unkc2; ///< 0xCA
    u8 m_unkc3[1]; ///< 0xCB
    s8 m_timeoutExtra; ///< 0xCC
    u8 m_unkcd[3]; ///< 0xCD
    s64 m_pHandler; ///< 0xD0
    s64 m_pNotificationJob; ///< 0xD8
    s64 m_state; ///< 0xE0
    s32 m_pStatus; ///< 0xE8
    u8 m_unke4[4]; ///< 0xEC
    s64 m_pAuthContext; ///< 0xF0
    s64 m_pSessionContext; ///< 0xF8
    s64 m_pStepSequence; ///< 0x100
    s64 m_pServiceClient; ///< 0x108
    s64 m_pStorageClient; ///< 0x110
    s64 m_pCallContext; ///< 0x118
    s64 m_isReady; ///< 0x120
    u8 m_stationLocation; ///< 0x128
    u8 m_unk121[127]; ///< 0x129
    s8 m_isWaiting; ///< 0x1A8
    u8 m_unk1a9[7]; ///< 0x1A9
    void *m_pSequenceJob; ///< 0x1B0
    s64 m_pLoginJob; ///< 0x1B8
    s64 m_pCallback; ///< 0x1C0
    s64 m_pContext; ///< 0x1C8

    nn::pia::Result CheckPacketGatheringId(long a0);
    nn::pia::Result FilterReceivedPacket(long a0);
    nn::pia::Result ConvertNexStationUrlListToStationLocation(nn::nex::qList<nn::nex::StationURL> const&a0, nn::pia::transport::StationLocation *a1);
    s64 ConvertNexStationUrlToStationLocation(nn::nex::StationURL const&a0, nn::pia::transport::StationLocation *a1);
    s64 ConvertInetAddressToNexInetAddress(nn::pia::common::InetAddress const&a0, nn::nex::InetAddress *a1);
    nn::pia::Result CreateInstance();
    nn::pia::Result Initialize();
    u64 DestroyInstance();
    s64 Finalize();
    NexFacade();
    ~NexFacade();
    void Destroy();
    nn::pia::Result CreateNatTraversalProtocol();
    nn::pia::Result Bind(nn::pia::nex::NexFacade::LoginInfo const&a0);
    u64 Unbind();
    s64 GetLocalPrincipalId() const;
    s64 IsRelayServiceEnabled() const;
    s64 IsRelayReady();
    s64 GetRelayFlag();
    nn::pia::Result Startup();
    u64 Cleanup();
    s64 IsStartNatSessionCompleted() const;
    nn::pia::Result GetStartNatSessionResult() const;
    s64 CompletedNatServerAddressResolution();
    s64 CompleteStartNatSession();
    nn::pia::Result StartNatSession();
    nn::pia::Result FindLocalStationLocation(nn::pia::transport::StationLocation *location);
    s64 IsSameStationLocation(nn::pia::transport::StationLocation *other);
    void Nop();
    void UpdateGatheringID(unsigned int a0);
    s64 GetNatPropertyMapping() const;
    s64 RegisterNexNotificationEventHandler4Pia(nn::nex::NotificationEventHandler *a0);
    s64 UnregisterNexNotificationEventHandler4Pia(nn::nex::NotificationEventHandler *a0);
    void SetPersistentGatheringCodeKey();
    s64 ClearPersistentGatheringCodeKey();
    nn::pia::Result UpdateNatServerAddress();
    s64 GetReservedPortMin();
    s64 GetReservedPortMax();
    s64 GetReservedPort() const;
    s64 NotifyProbeRequest(nn::pia::transport::StationLocation const&a0);
    s64 GetLocalServiceConnectionId() const;
    s64 ReportNatTraversalResultToNgs(unsigned int a0, bool a1, unsigned int a2);
    s64 ReportNatPropertiesToNgs();
    s64 RelayProbeRequest(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation const&a1);
    s64 IsTraversed(nn::pia::transport::StationLocation const&a0) const;
    s64 IsTraversed(unsigned int a0) const;
    s64 UpdateRelayTable();
    s64 GetRelayServerAddress() const;
    u64 NotifyLeave(nn::pia::transport::StationLocation const&a0, bool a1, bool a2);
    s64 NotifyLeave(unsigned long a0, bool a1, bool a2);
    s64 IsChangedLocalLocation() const;
    s64 CheckLatestStationLocation(nn::pia::transport::StationLocation &a0);
    s64 ResetProbeStatus(nn::pia::transport::StationLocation const&a0, bool a1);
    s64 ReportNatTraversalResult(nn::pia::transport::StationLocation const&a0, nn::pia::Result a1, bool a2);
    nn::pia::Result StartLoginNgs(nn::nex::CallContext *a0, long a1, int a2);
    nn::pia::Result LoginNgs(nn::nex::NgsFacade **a0, int a1);
    nn::pia::Result StartLogoutNgs(nn::nex::CallContext *a0, nn::nex::NgsFacade **a1);
    nn::pia::Result LogoutNgs(nn::nex::NgsFacade **a0);
    void RegisterCheckParticipationCallback(bool (*a0)(unsigned int, unsigned long));
    void UnregisterCheckParticipationCallback();
    void SetNatTraverserLocation(nn::pia::transport::StationLocation *a0);
    static s64 SetContext(unsigned long a0, long a1);
    static s64 ClearContext(unsigned long a0);
    nn::pia::Result MarkNatSessionPending();
    nn::pia::Result SetNatSessionHandle(long a0);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexFacade, 464);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_stage, 8);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_string, 16);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_portNumber, 24);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unk1a, 26);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_capacity, 32);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unk24, 40);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pOwner, 48);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unk38, 56);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_accountId, 64);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_sessionId, 72);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_hostId, 80);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_isLoggedIn, 88);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_sessionKey, 96);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unk59, 97);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_connectState, 104);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pMatchmakeExtension, 112);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unk6c, 116);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pNatClient, 120);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pMatchmakeSession, 128);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pRelayClient, 136);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pRelayServer, 144);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pTransport, 152);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pNatTraverser, 160);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pSocket, 168);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_socketId, 176);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pCredential, 184);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_isInitialized, 192);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unkc1_, 193);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_isStarted, 194);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unkc3_, 195);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_isEnabled, 196);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unkc5, 197);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_timeouts, 200);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unkc1, 201);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unkc2, 202);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unkc3, 203);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_timeoutExtra, 204);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unkcd, 205);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pHandler, 208);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pNotificationJob, 216);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_state, 224);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pStatus, 232);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unke4, 236);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pAuthContext, 240);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pSessionContext, 248);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pStepSequence, 256);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pServiceClient, 264);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pStorageClient, 272);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pCallContext, 280);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_isReady, 288);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_stationLocation, 296);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unk121, 297);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_isWaiting, 424);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_unk1a9, 425);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pSequenceJob, 432);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pLoginJob, 440);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pCallback, 448);
OFFSET_ASSERT(nn::pia::nex::NexFacade, m_pContext, 456);
SIZE_ASSERT(nn::pia::nex::NexFacade::LoginInfo, 24);
OFFSET_ASSERT(nn::pia::nex::NexFacade::LoginInfo, m_pNgsFacade, 0);
OFFSET_ASSERT(nn::pia::nex::NexFacade::LoginInfo, m_version, 8);
OFFSET_ASSERT(nn::pia::nex::NexFacade::LoginInfo, m_unkc, 12);
OFFSET_ASSERT(nn::pia::nex::NexFacade::LoginInfo, m_pUserName, 16);

namespace nn { namespace pia { namespace nex { 
/// Size 0x78.
class NexInitJob
{
public:
    u8 m_unk8[112]; ///< 0x8

    virtual ~NexInitJob();
    NexInitJob();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexInitJob, 120);
OFFSET_ASSERT(nn::pia::nex::NexInitJob, m_unk8, 8);

namespace nn { namespace pia { namespace nex { 
/// Size 0x78.
class NexLoginJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[80]; ///< 0x8
    s64 m_pResult; ///< 0x58
    s64 m_pCallContext; ///< 0x60
    s64 m_pBackEnd; ///< 0x68
    u8 m_isLoggedIn; ///< 0x70
    u8 m_unk71[7]; ///< 0x71

    s64 Cleanup();
    NexLoginJob();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexLoginJob, 120);
OFFSET_ASSERT(nn::pia::nex::NexLoginJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexLoginJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexLoginJob, m_pResult, 88);
OFFSET_ASSERT(nn::pia::nex::NexLoginJob, m_pCallContext, 96);
OFFSET_ASSERT(nn::pia::nex::NexLoginJob, m_pBackEnd, 104);
OFFSET_ASSERT(nn::pia::nex::NexLoginJob, m_isLoggedIn, 112);
OFFSET_ASSERT(nn::pia::nex::NexLoginJob, m_unk71, 113);

extern "C" {
nn::pia::Result j__ZN2nn3pia3nex11NexNatRelay15PackRelayHeaderEljl(s64 a0, s64 a1, u32 a2, s64 a3);
void j_j__ZN2nn3pia6common3JobD1Ev(nn::pia::common::Job *a0);
}

namespace nn { namespace pia { namespace session { s64 CanJoinMesh(); } } }
namespace nn { namespace pia { namespace nex { nn::pia::Result ConvertNgsLoginResult(nn::nex::NgsFacade *a0, long a1); } } }
namespace nn { namespace pia { namespace nex { s64 InitializeInetAddresses(); } } }
