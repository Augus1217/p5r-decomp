#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
struct NexFacade
{
    struct LoginInfo;
    typedef LoginInfo nn_pia_nex_NexFacade_LoginInfo;
    struct LoginInfo
    {
        s64 m_unk0;
        s32 m_unk8;
        u8 m_unkc[4];
        s64 m_unk10;
    };
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    u16 m_unk18;
    u8 m_unk1a[10];
    u8 pad_24[4];
    s64 m_unk24;
    u8 m_unk2c[12];
    u8 pad_3c[4];
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    u8 m_unk58;
    u8 m_unk59[7];
    s64 m_unk60;
    s32 m_unk68;
    u8 m_unk6c[4];
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    u8 m_unkb0[16];
    u8 m_unkc0;
    u8 m_unkc1[1];
    u8 m_unkc2;
    u8 m_unkc3[13];
    s64 m_unkd0;
    s64 m_unkd8;
    s32 m_unke0;
    u8 m_unke4[4];
    s64 m_unke8;
    s64 m_unkf0;
    s64 m_unkf8;
    s64 m_unk100;
    s64 m_unk108;
    s64 m_unk110;
    s64 m_unk118;
    u8 m_unk120;
    u8 m_unk121[143];
    s64 m_unk1b0;
    s64 m_unk1b8;
    s64 m_unk1c0;
    ~NexFacade();
    void Destroy();
    s64 GetReservedPortMin();
    s64 GetReservedPortMax();
    s64 GetReservedPort() const;
    s64 ReportNatTraversalResultToNgs(unsigned int a0, bool a1, unsigned int a2);
    s64 ReportNatPropertiesToNgs();
    s64 RelayProbeRequest(nn_pia_transport_StationLocation const&a0, nn_pia_transport_StationLocation const&a1);
    s64 UpdateRelayTable();
    s64 GetRelayServerAddress() const;
    s64 GetLocalServiceConnectionId() const;
    s64 IsChangedLocalLocation() const;
    nn_pia_Result CheckPacketGatheringId(long a0);
    nn_pia_Result FilterReceivedPacket(long a0);
    nn_pia_Result ConvertNexStationUrlListToStationLocation(nn::nex::qList<nn_nex_StationURL> const&a0, nn_pia_transport_StationLocation*a1);
    s64 ConvertNexStationUrlToStationLocation(nn_nex_StationURL const&a0, nn_pia_transport_StationLocation*a1);
    s64 ConvertInetAddressToNexInetAddress(nn_pia_common_InetAddress const&a0, nn_nex_InetAddress*a1);
    nn_pia_Result CreateInstance();
    nn_pia_Result Initialize();
    u64 DestroyInstance();
    s64 Finalize();
    NexFacade();
    nn_pia_Result CreateNatTraversalProtocol();
    nn_pia_Result Bind(nn_pia_nex_NexFacade_LoginInfo const&a0);
    u64 Unbind();
    s64 GetLocalPrincipalId() const;
    s64 IsRelayServiceEnabled() const;
    s64 IsRelayReady();
    s64 GetRelayFlag();
    nn_pia_Result Startup();
    u64 Cleanup();
    s64 IsStartNatSessionCompleted() const;
    nn_pia_Result GetStartNatSessionResult() const;
    s64 CompletedNatServerAddressResolution();
    s64 CompleteStartNatSession();
    nn_pia_Result StartNatSession();
    nn_pia_Result FindLocalStationLocation(nn_pia_transport_StationLocation*location);
    s64 IsSameStationLocation(nn_pia_transport_StationLocation*other);
    void Nop();
    void UpdateGatheringID(unsigned int a0);
    s64 GetNatPropertyMapping() const;
    s64 RegisterNexNotificationEventHandler4Pia(nn_nex_NotificationEventHandler*a0);
    s64 UnregisterNexNotificationEventHandler4Pia(nn_nex_NotificationEventHandler*a0);
    void SetPersistentGatheringCodeKey();
    s64 ClearPersistentGatheringCodeKey();
    nn_pia_Result UpdateNatServerAddress();
    s64 NotifyProbeRequest(nn_pia_transport_StationLocation const&a0);
    s64 IsTraversed(nn_pia_transport_StationLocation const&a0) const;
    s64 IsTraversed(unsigned int a0) const;
    u64 NotifyLeave(nn_pia_transport_StationLocation const&a0, bool a1, bool a2);
    s64 NotifyLeave(unsigned long a0, bool a1, bool a2);
    s64 CheckLatestStationLocation(nn_pia_transport_StationLocation&a0);
    s64 ResetProbeStatus(nn_pia_transport_StationLocation const&a0, bool a1);
    s64 ReportNatTraversalResult(nn_pia_transport_StationLocation const&a0, nn_pia_Result a1, bool a2);
    nn_pia_Result StartLoginNgs(nn_nex_CallContext*a0, long a1, int a2);
    nn_pia_Result LoginNgs(nn_nex_NgsFacade**a0, int a1);
    nn_pia_Result StartLogoutNgs(nn_nex_CallContext*a0, nn_nex_NgsFacade**a1);
    nn_pia_Result LogoutNgs(nn_nex_NgsFacade**a0);
    void RegisterCheckParticipationCallback(bool (*a0)(unsigned int, unsigned long));
    void UnregisterCheckParticipationCallback();
    void SetNatTraverserLocation(nn_pia_transport_StationLocation*a0);
    static s64 SetContext(unsigned long a0, long a1);
    static s64 ClearContext(unsigned long a0);
    nn_pia_Result MarkNatSessionPending();
    nn_pia_Result SetNatSessionHandle(long a0);
};
} } }
typedef nn::pia::nex::NexFacade::LoginInfo nn_pia_nex_NexFacade_LoginInfo;
SIZE_ASSERT(nn_pia_nex_NexFacade, 464);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk10, 16);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk18, 24);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk1a, 26);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk24, 40);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk2c, 48);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk38, 64);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk40, 72);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk48, 80);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk50, 88);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk58, 96);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk59, 97);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk60, 104);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk68, 112);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk6c, 116);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk70, 120);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk78, 128);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk80, 136);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk88, 144);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk90, 152);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk98, 160);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unka0, 168);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unka8, 176);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unkb0, 184);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unkc0, 200);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unkc1, 201);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unkc2, 202);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unkc3, 203);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unkd0, 216);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unkd8, 224);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unke0, 232);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unke4, 236);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unke8, 240);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unkf0, 248);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unkf8, 256);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk100, 264);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk108, 272);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk110, 280);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk118, 288);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk120, 296);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk121, 297);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk1b0, 440);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk1b8, 448);
OFFSET_ASSERT(nn_pia_nex_NexFacade, m_unk1c0, 456);
SIZE_ASSERT(nn_pia_nex_NexFacade_LoginInfo, 24);
OFFSET_ASSERT(nn_pia_nex_NexFacade_LoginInfo, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexFacade_LoginInfo, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexFacade_LoginInfo, m_unkc, 12);
OFFSET_ASSERT(nn_pia_nex_NexFacade_LoginInfo, m_unk10, 16);

namespace nn { namespace pia { namespace nex { 
struct NexInitJob
{
    // layout unknown: no IDB struct
    NexInitJob();
};
} } }

namespace nn { namespace pia { namespace nex { 
struct NexLoginJob
{
    u8 m_unk0[88];
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    u8 m_unk70;
    u8 m_unk71[7];
    s64 Cleanup();
    NexLoginJob();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexLoginJob, 120);
OFFSET_ASSERT(nn_pia_nex_NexLoginJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexLoginJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_nex_NexLoginJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_nex_NexLoginJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_nex_NexLoginJob, m_unk70, 112);
OFFSET_ASSERT(nn_pia_nex_NexLoginJob, m_unk71, 113);

extern "C" {
nn_pia_Result j_nn_pia_1176DEC(s64 a0, s64 a1, u32 a2, s64 a3);
void j_j__ZN2nn3pia6common3JobD1Ev(nn_pia_common_Job *a0);
}

namespace nn { namespace pia { namespace session { s64 CanJoinMesh(); } } }
namespace nn { namespace pia { namespace nex { nn_pia_Result ConvertNgsLoginResult(nn_nex_NgsFacade*a0, long a1); } } }
namespace nn { namespace pia { namespace nex { s64 InitializeInetAddresses(); } } }
