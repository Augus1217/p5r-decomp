#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/Packet.h"

namespace nn { namespace pia { 
class transport
{
public:
    class NetworkFactory;
    class ReliableProtocol;
    class ProtocolManager;
    class ConnectStationJob;
    class DisconnectStationJob;
    class IdentificationInfoTable;
    class MonitoringDataProtocol;
    class Protocol;
    struct ProtocolMessageReader;
    class ReceiveThreadStream;
    class RttProtocol;
    class SendThreadStream;
    class Station;
    class StationLocation;
    class StationLocationTable;
    class StationManager;
    class Transport;
    class TransportThreadStream;
    class ProcessConnectionRequestJob;
    class NetworkEmulationProtocol;
    class ReceivedMessageAccessor;
    class ReliableSlidingWindow;
    struct IdentificationInfo;
    class PacketAnalysisData;
    struct ProtocolEvent;
    class ThreadStreamManager;
    class DataProtocol;
    class ProtocolId;
    class PacketStream;
    class AnalysisPrinter;
    class StationProtocol;
    class SequenceIdController;
    class Message;
    class MeshDataProtocol;
    class TransportData;
    class ResendTimer;
    class AnalysisPrinterBase;
    class PacketInfo;
    struct StationConnectionInfo;
    struct StationIdTable;
    struct PacketWriter;
    struct PacketReader;
    /// Size 0x8.
    class NetworkFactory
    {
    public:
        s64 m_pVtable; ///< 0x0

        s64 Initialize();
        s64 Finalize();
        void DestroyInstance();
        static u64 *Create(nn::pia::common::HeapManager *a1);
        s64 DeleteMonitoringDataSender(nn::pia::common::MonitoringDataSender *a0);
        s64 IsProtocolSupported(unsigned char protocol);
        void *Destroy(void *a0);
        void Update();
        s64 Delete();
        s64 Release();
        ~NetworkFactory();
        s64 IsSupportedProtocol(unsigned char a0) const;
        static nn::pia::Result GetResultOk();
        NetworkFactory();
    };
    /// Size 0x140.
    class ReliableProtocol
    {
    public:
        s64 m_vptr; ///< 0x0
        u8 m_unk8[278]; ///< 0x8
        u16 m_retryCount; ///< 0x11E
        s64 m_sendTick; ///< 0x120
        s64 m_pPendingSend; ///< 0x128
        s32 m_state; ///< 0x130
        u8 m_unk134[4]; ///< 0x134
        s64 m_pBuffer; ///< 0x138

        s64 Delete();
        void Destroy();
        s64 Release();
        u64 ClearCount(unsigned long a0);
        static s64 GetWindowCapacity();
        static nn::pia::Result GetResultOk();
        static void NoOp();
        ReliableProtocol();
        ~ReliableProtocol();
        u64 Finalize();
        nn::pia::Result Initialize(unsigned int a0, unsigned int a1);
        nn::pia::Result StartupWithStationAddress(unsigned long *a0);
        static s64 Dispatch(unsigned int *a0);
        void UpdateProtocolEvent(long a0);
        nn::pia::Result Send(long a0, long a1, unsigned int a2);
        nn::pia::Result Receive(unsigned long *a0, char *a1, unsigned int *a2, unsigned int a3);
        nn::pia::Result CheckSendable(long a0, int a1);
        nn::pia::Result CheckReceivable();
        s64 ReceivePackets();
        static s64 SendPackets(unsigned long a0);
        s64 UpdateMaxResendTime();
    };
    /// Size 0x30.
    class ProtocolManager
    {
    public:
        s64 m_pListHead; ///< 0x0
        s64 m_pTransport; ///< 0x8
        u8 m_unk10[8]; ///< 0x10
        s64 m_pNode; ///< 0x18
        s32 m_nodeCount; ///< 0x20
        s32 m_linkOffset; ///< 0x24
        u8 m_isRunning; ///< 0x28
        u8 m_unk29[7]; ///< 0x29

        s64 FindSlot(int a0);
        s64 AddSlot(int a0);
        ProtocolManager();
        ~ProtocolManager();
        s64 Finalize();
        nn::pia::Result Initialize(nn::pia::transport::NetworkFactory *a0);
        u64 DeleteProtocol(void *a0);
        u64 AllocProtocol(unsigned int a0);
        s64 CreateProtocolImpl(nn::pia::transport::Protocol *a0, nn::pia::transport::ProtocolId a1);
        u64 DestroyProtocol(unsigned short a0);
        s64 SearchProtocol(nn::pia::transport::ProtocolId a0, unsigned char a1);
        nn::pia::Result Startup(nn::pia::transport::PacketWriter *a0, nn::pia::transport::PacketReader *a1);
        s64 ResetProtocols();
        nn::pia::Result StartupProtocolsWithStationAddress(nn::pia::common::StationAddress const&a0);
        s64 CleanupProtocolsWithStationAddress();
        nn::pia::Result StartupProtocols();
        static s64 UpdateProtocols(unsigned long a0);
        static s64 DispatchProtocols(unsigned long a0);
        void NotifyEvent(void *a0);
        s64 GetProtocolNum();
        static s64 GetProtocolIdAndVersionList(unsigned long a0, long a1, unsigned int *a2);
        s64 FindProtocol(unsigned char a0);
        void Trace(unsigned long a0) const;
    };
    /// Size 0x90.
    class ConnectStationJob
    {
    public:
        s64 m_pVtable; ///< 0x0
        u8 m_unk8[40]; ///< 0x8
        s64 m_pState; ///< 0x30
        s64 m_pSubJob; ///< 0x38
        s64 m_pStateName; ///< 0x40
        u8 m_unk48[16]; ///< 0x48
        s64 m_deadlineTick; ///< 0x58
        s32 m_timeoutMs; ///< 0x60
        s32 m_resendId; ///< 0x64
        s64 m_pAsyncContext; ///< 0x68
        s64 m_pStation; ///< 0x70
        u8 m_state; ///< 0x78
        u8 m_unk79[7]; ///< 0x79
        s64 m_startTick; ///< 0x80
        s32 m_status; ///< 0x88
        u8 m_unk8c[4]; ///< 0x8C

        s64 WaitRequestAck();
        s64 CompleteConnect();
        nn::pia::Result StartupRelayConnection(nn::pia::common::CallContext *a0, nn::pia::transport::Station *a1, nn::pia::transport::StationConnectionInfo const&a2, bool a3, int a4);
        s64 SendRelayConnectionRequest();
        u64 SendRelayConnectionRequestMessage();
        s64 Cleanup();
        u64 *MakeRelayConnectionRequestMessage(unsigned char *a0, unsigned int *a1, long a2, int a3, char a4);
    };
    /// Size 0x80.
    class DisconnectStationJob
    {
    public:
        s64 m_pVtable; ///< 0x0
        u8 m_unk8[32]; ///< 0x8
        s8 m_pHandler; ///< 0x28
        u8 m_unk29[7]; ///< 0x29
        s64 m_pState; ///< 0x30
        s64 m_pSubJob; ///< 0x38
        s64 m_pStateName; ///< 0x40
        u8 m_unk48[16]; ///< 0x48
        s64 m_deadlineTick; ///< 0x58
        s32 m_timeoutMs; ///< 0x60
        u8 m_unk64[4]; ///< 0x64
        s64 m_pStation; ///< 0x68
        s64 m_nextTick; ///< 0x70
        s32 m_intervalMs; ///< 0x78
        u8 m_isRequested; ///< 0x7C
        u8 m_unk7d[3]; ///< 0x7D

        s64 Startup(nn::pia::transport::Station *a0);
        nn::pia::Result StartupImpl(nn::pia::transport::Station *a0);
        s64 SendDisconnectionRequest();
        s64 CutRouteOfRelayConnection();
        s64 DisconnectionSucceeded();
        s64 WaitForDisconnection();
        void Cleanup();
    };
    /// Size 0x4C0.
    class IdentificationInfoTable
    {
    public:
        u8 m_unk0[1208]; ///< 0x0
        s64 m_pIdentificationInfo; ///< 0x4B8

        nn::pia::Result SetIdentificationInfo(long a0, long a1);
        nn::pia::Result GetIdentificationInfo(nn::pia::transport::Station const*a0, nn::pia::transport::IdentificationInfo *a1);
        void EraseFromTable(nn::pia::transport::Station const*a0);
        static void Trace();
    };
    /// Size 0x120.
    class MonitoringDataProtocol
    {
    public:
        u8 m_unk0[285]; ///< 0x0
        u8 m_isEnabled; ///< 0x11D
        u8 m_unk11e[2]; ///< 0x11E

        static ReturnBuffer24 Create(nn::pia::common::HeapManager *heapManager);
        MonitoringDataProtocol();
        ~MonitoringDataProtocol();
        void Destroy();
        nn::pia::Result Startup();
        static s64 ClearState(unsigned long a0);
        nn::pia::Result SendMonitoringData(nn::pia::common::InetAddress &a0, unsigned char *a1, unsigned int a2);
        static void Nop();
        s64 GetProtocolType() const;
        s64 GetProtocolVersionNo() const;
        s64 PrintAnalysis(char a0, char a1);
    };
    /// Size 0x120.
    class Protocol
    {
    public:
        u8 m_unk0[248]; ///< 0x0
        s32 m_protocolId; ///< 0xF8
        u8 m_unkfc[4]; ///< 0xFC
        s64 m_pSession; ///< 0x100
        s32 m_sequenceId; ///< 0x108
        s8 m_errorCode; ///< 0x10C
        u8 m_unk10d[3]; ///< 0x10D
        s64 m_pAddress; ///< 0x110
        u8 m_unk118[4]; ///< 0x118
        u8 m_isActive; ///< 0x11C
        u8 m_unk11d[1]; ///< 0x11D
        s16 m_messageType; ///< 0x11E

        void Cleanup();
        static s64 Create(nn::pia::common::HeapManager *heapManager);
        Protocol();
        s64 Reset();
        s64 Clear();
        s64 ReleaseCompressor();
        s64 CanStartup(long a0, int a3, unsigned int a4, int a5, int a6);
        s64 GetState();
        ~Protocol();
        s64 SetProtocolId(nn::pia::transport::ProtocolId a0);
        nn::pia::Result Startup();
        static s64 ResetStationAddressFlag(unsigned long a0);
        nn::pia::Result StartupWithStationAddress(unsigned char *a0);
        void CleanupWithStationAddress();
        static void Nop();
        static s64 SetEventData(unsigned long a0, long a1);
        s64 GetStationId();
        u32 GetSessionId();
        u8 GetStationIndex();
        s64 GetPacketSender();
        s64 SetPacketWriter(long a0);
        s64 GetPacketStream();
        s64 SetPacketReader(long a0);
        s64 GetProtocolId() const;
        void Trace(unsigned long a0) const;
        s64 SetTimeout();
        s64 GetTimeout();
        nn::pia::Result GetStationLocation(nn::pia::transport::StationLocation *location);
        nn::pia::Result GetLastResult();
        s64 GetSocketHandle();
        s64 GetNetworkFactory();
        s64 UpdateSequenceDelta();
        s64 UpdateRetryCountDelta();
        static nn::pia::Result SetTimeoutValue(int *timeout, int value);
        void ResetEntries();
        void ReleasePacketStream();
        s64 ResetState();
        bool IsPacketAvailable();
        s64 UpdateOrReset();
        bool IsSequenceMatched();
        static s64 IsEnabled();
        static s64 IsAlive();
        static void Noop();
        s64 ResetPeerState();
        void QueueData(void const*data);
        s64 FindSlot(long key);
        static s64 SetQueueLimit(unsigned long a0, unsigned int a1);
        s64 SetTimeoutFactor(unsigned int a0);
        static s64 GetHeaderSize();
        static s64 GetPriority();
    };
    /// Size 0x30.
    struct ProtocolMessageReader
    {
        s64 m_pBuffer; ///< 0x0
        u8 m_unk8[4]; ///< 0x8
        s8 m_channel; ///< 0xC
        u8 m_unkd[27]; ///< 0xD
        u8 m_flags; ///< 0x28
        u8 m_unk29[1]; ///< 0x29
        u16 m_messageType; ///< 0x2A
        u8 m_unk2c[4]; ///< 0x2C
    };
    /// Size 0x4F0.
    class ReceiveThreadStream
    {
    public:
        s64 m_pSocket; ///< 0x0
        u8 m_unk8[184]; ///< 0x8
        s64 m_pNextStream; ///< 0xC0
        u8 m_unkc8[1040]; ///< 0xC8
        s64 m_pManager; ///< 0x4D8
        s32 m_state; ///< 0x4E0
        u8 m_unk4e4[4]; ///< 0x4E4
        s64 m_pCurrentPacket; ///< 0x4E8

        nn::pia::transport::ReceiveThreadStream *SetPacketInput(nn::pia::common::IPacketInput *input);
        ReceiveThreadStream();
        ~ReceiveThreadStream();
        static s64 Destroy(nn::pia::transport::TransportThreadStream *a0);
        nn::pia::Result Initialize(nn::pia::common::IPacketInput *a0, unsigned int a1, int a2, unsigned int a3, bool a4);
        s64 Shutdown();
        static void Nop();
        nn::pia::Result ReceivePacket();
    };
    class RttProtocol
    {
    public:
        class Data;
        /// Size 0x20.
        class Data
        {
        public:
            u8 m_unk0[8]; ///< 0x0
            u8 m_flags; ///< 0x8
            u8 m_unk9[7]; ///< 0x9
            s64 m_timestamp; ///< 0x10
            s32 m_sequenceId; ///< 0x18
            u8 m_unk1c[4]; ///< 0x1C

            nn::pia::Result Deserialize(unsigned char const*a0, unsigned int a1);
            ~Data();
            nn::pia::Result *Serialize(unsigned char *a0, unsigned int *a1, unsigned int a2);
            static s64 GetSerializedSize();
            ReturnBuffer24 Unsupported();
        };
        ~RttProtocol();
        s64 Delete();
        nn::pia::Result SetHeader(nn::pia::common::Packet::Header *header);
        static void Noop();
        s64 Dispatch();
        nn::pia::Result Send(long a0, unsigned int *a1);
        s64 UpdateProtocolEvent(long a0);
        static s64 AddRtt(unsigned long a0, unsigned char a1, int a2);
        void Trace(unsigned long a0) const;
        s64 GetProtocolType() const;
        static s64 GetPriority();
        RttProtocol();
        void *ReleaseUncompressor();
        nn::pia::Result Setup(long a0, long a3, long a4, long a5);
        void *Clear();
        nn::pia::Result SetHeaderAndFlag(long header, char flag);
    };
    /// Size 0x4F0.
    class SendThreadStream
    {
    public:
        u8 m_unk0[192]; ///< 0x0
        s64 m_pNextStream; ///< 0xC0
        u8 m_unkc8[1040]; ///< 0xC8
        s64 m_pManager; ///< 0x4D8
        s32 m_state; ///< 0x4E0
        u8 m_unk4e4[4]; ///< 0x4E4
        s64 m_pCurrentPacket; ///< 0x4E8

        SendThreadStream();
        ~SendThreadStream();
        nn::pia::Result Initialize(nn::pia::common::IPacketOutput *a0, unsigned int a1, int a2, unsigned int a3, bool a4);
        s64 Shutdown();
        nn::pia::Result SendPacket();
        nn::pia::transport::SendThreadStream *SetPacketOutput(nn::pia::common::IPacketOutput *output);
    };
    /// Size 0xC0.
    class Station
    {
    public:
        struct IdentificationToken;
        s64 m_pVtbl; ///< 0x0
        s8 m_isReady; ///< 0x8
        u8 m_unk9[7]; ///< 0x9
        s64 m_address; ///< 0x10
        u8 m_unk18[32]; ///< 0x18
        u8 m_index; ///< 0x38
        u8 m_unk39[7]; ///< 0x39
        s64 m_pTransport; ///< 0x40
        u8 m_unk48[4]; ///< 0x48
        s32 m_state; ///< 0x4C
        s64 m_pConnection; ///< 0x50
        u8 m_unk58[80]; ///< 0x58
        s64 m_pConnectJob; ///< 0xA8
        s64 m_pDisconnectJob; ///< 0xB0
        s64 m_pWaitJob; ///< 0xB8

        void Release();
        s64 Destroy();
        s64 Terminate();
        s64 Initialize();
        s64 Reset();
        s64 CleanupJobs();
        bool IsDisconnected();
        bool IsConnected();
        nn::pia::Result Reset(long a0, long a1, long a2, long a3);
        s64 SyncState();
        s64 Shutdown(long a0);
        s64 Send(long a0, long a3, unsigned int a4, long a5);
        s64 SendBroadcast(long a0, unsigned int a3, long a4);
        s64 Bind(unsigned int *a0, long a1, long a2, long a3);
        nn::pia::Result Refresh(long a0, long a1, long a2, long a3);
        static void Noop();
        static s64 ClearPendingFlag(unsigned long a0);
        Station();
        ~Station();
        void Finalize();
        s64 SetStationIndex(unsigned long a0, unsigned int a1);
        void SetStationId(unsigned long a0);
        nn::pia::transport::Station *SetStationIndex(int stationIndex);
        s64 SetAddress(char index, nn::pia::common::StationAddress *address);
        s64 Clear();
        s64 SetRtt(int a0);
        s64 GetRtt() const;
        s64 GetRtt(unsigned int a0) const;
        s64 GetLatestRtt() const;
        s32 GetMaxRtt();
        s64 GetResendTime();
    };
    /// Size 0x80.
    class StationLocation
    {
    public:
        s64 m_vptr; ///< 0x0
        u8 m_unk8[88]; ///< 0x8
        u16 m_port; ///< 0x60
        u8 m_unk62[6]; ///< 0x62
        s64 m_principalId; ///< 0x68
        s32 m_localAddress; ///< 0x70
        s32 m_publicAddress; ///< 0x74
        u8 m_flags; ///< 0x78
        u8 m_natType; ///< 0x79
        u8 m_connectionState; ///< 0x7A
        u8 m_isRelayed; ///< 0x7B
        u8 m_unk7c[4]; ///< 0x7C

        s64 DestroyObject();
        StationLocation();
        StationLocation(nn::pia::transport::StationLocation const&a0);
        void SetStationLocation(nn::pia::transport::StationLocation const&a0);
        ~StationLocation();
        void operator=(nn::pia::transport::StationLocation const&a0);
        s64 operator==(nn::pia::transport::StationLocation const&a0) const;
        s64 operator!=(nn::pia::transport::StationLocation const&a0) const;
        s64 GetPublicAddress() const;
        s64 GetPrivateAddress() const;
        void GetStationAddress() const;
        s64 GetNatMapping() const;
        s64 GetNatFiltering() const;
        s64 GetNatType() const;
        s64 GetPrincipalId() const;
        s64 GetConnectionId() const;
        s64 GetServiceConnectionId() const;
        s64 GetNatTypeFlag() const;
        s64 IsEdm() const;
        s64 IsEim() const;
        s64 IsBehindNat() const;
        s64 IsPublic() const;
        s64 IsGlobal() const;
        s64 GetRelayServerAddress() const;
        s64 GetRelayServerAddress();
        s64 IsSamePublicAddress(nn::pia::transport::StationLocation const&a0) const;
        s64 IsSamePrivateAddress(nn::pia::transport::StationLocation const&a0) const;
        s64 IsSamePrincipalId(nn::pia::transport::StationLocation const&a0) const;
        s64 IsSameServiceConnectionId(nn::pia::transport::StationLocation const&a0) const;
        s64 IsSameConnectionId(nn::pia::transport::StationLocation const&a0) const;
        s64 IsProbeRequestInitiation() const;
        s64 IsPrivateAddressAvailable() const;
        u64 SetPublicAddress(nn::pia::common::InetAddress const&a0);
        u64 SetPrivateAddress(nn::pia::common::InetAddress const&a0);
        s64 SetRelayServerAddress(nn::pia::common::InetAddress const&a0);
        void SetPrincipalId(unsigned long a0);
        void SetConnectionId(unsigned int a0);
        void SetServiceConnectionId(unsigned int a0);
        void SetNatMapping(unsigned char a0);
        void SetNatFiltering(unsigned char a0);
        void SetNatType(unsigned char a0);
        void SetNatTypeFlag(unsigned char a0);
        void SetProbeRequestInitiation(bool a0);
        void SetPrivateAddressPreferred(bool a0);
        void Serialize(unsigned char *a0, unsigned int *a1, unsigned int a2) const;
        nn::pia::Result Deserialize(unsigned char const*a0);
        static void Trace();
        u64 *Construct();
        static void Noop();
        s64 Destroy();
    };
    /// Size 0x138.
    class StationLocationTable
    {
    public:
        s64 m_pVtbl; ///< 0x0
        u8 m_unk8[256]; ///< 0x8
        s64 m_localAddress; ///< 0x108
        u8 m_unk110[32]; ///< 0x110
        s32 m_stationCount; ///< 0x130
        u8 m_unk134[4]; ///< 0x134

        void ClearStations();
        void Destroy();
        nn::pia::Result Allocate(unsigned int stationCount);
        s64 Free();
        void SetLocation(nn::pia::transport::StationLocation *a0);
        void SetAddress(nn::pia::common::StationAddress *a0);
        nn::pia::Result SetLocationByStation(long stationId, nn::pia::transport::StationLocation *location);
        nn::pia::Result GetLocationByStation(long stationId, nn::pia::transport::StationLocation *location);
        nn::pia::Result GetLocationByPrincipalId(long principalId, nn::pia::transport::StationLocation *location);
        s64 GetStationByLocation(nn::pia::transport::StationLocation *a0);
        s64 GetStationByPublicAddress(nn::pia::common::InetAddress *a0);
        s64 GetStationByServiceConnectionId(int a0);
        s64 Reset();
        s64 Clear();
        StationLocationTable();
        void InitLists();
        ~StationLocationTable();
        nn::pia::Result Initialize(unsigned int a0);
        s64 Finalize();
    };
    /// Size 0x8.
    class StationManager
    {
    public:
        s64 m_vptr; ///< 0x0

        StationManager();
        s64 CreateProtocol();
        nn::pia::transport::Station *ConnectStation(unsigned long stationId, int stationIndex);
        s64 FindStationByAddress(nn::pia::common::StationAddress *a0);
        s64 FindStationByInetAddress(nn::pia::common::InetAddress *a0);
        nn::pia::Result GetStationAddress(nn::pia::common::StationAddress *a0, unsigned char a1) const;
        s64 GetValidStationNum() const;
        ReturnBuffer24 GetValidStationMask(char includeLocal);
        s64 GetProtocol();
    };
    /// Size 0x3B28.
    class Transport
    {
    public:
        s64 m_pSocket; ///< 0x8
        u8 m_unk10[88]; ///< 0x10
        s64 m_pSendQueue; ///< 0x68
        s64 m_pRecvQueue; ///< 0x70
        u8 m_unk78[15024]; ///< 0x78

        virtual ~Transport();
        static s64 CreateDefault();
        static s64 Allocate(nn::pia::common::HeapManager *heapManager);
        s64 GetStationEntry(long a0);
        s64 GetStationFlags(long a0);
        static u64 *FetchStationTables();
        Transport();
        nn::pia::Result Start(long a0, long a3, long a4, int a5);
        s64 Clear();
        ReturnBuffer24 *GetPendingFlags();
        nn::pia::Result SetHeaderAndFlag(long header, char flag);
        nn::pia::Result SendPacket(long a0, unsigned short a3, unsigned short a4, unsigned short a5, char a6);
        nn::pia::Result Create();
        nn::pia::Result Initialize(long *a0);
        void Finalize();
        nn::pia::Result Start();
        nn::pia::Result Startup(long a0);
        s64 Cleanup();
        nn::pia::Result Restart(long a0);
        nn::pia::common::TimeSpan *Update();
        nn::pia::Result GetStationIndex(unsigned char *a0, long a1);
        nn::pia::Result GetStationResult(unsigned long *a0, unsigned int a1);
        nn::pia::Result SetResult(nn::pia::Result *a0);
        s64 GetPacketInput();
        u64 *NoticeStationUpdated();
        s64 GetStationManager() const;
        s64 GetNetworkFactory();
        nn::pia::Result GetStationTables(unsigned int *a0, unsigned int *a1, unsigned int *a2, unsigned int *a3);
        s64 ClearStationTables();
        s64 GetStationLocationTable() const;
        s64 GetMonitoringData();
        s64 GetThreadStreamManager();
        nn::pia::Result ResetSendIds();
        s64 InitBase();
        static nn::pia::Result Prepare();
        nn::pia::Result StartMonitoring();
        nn::pia::Result Sample();
        nn::pia::Result RefreshStationTables();
    };
    /// Size 0xC8.
    class TransportThreadStream
    {
    public:
        void *m_vptr; ///< 0x0
        u8 m_header[40]; ///< 0x8
        s32 m_streamId; ///< 0x30
        u8 m_payload[116]; ///< 0x34
        s32 m_status; ///< 0xA8
        s32 m_nexId; ///< 0xAC
        u8 m_key[16]; ///< 0xB0
        void *m_pOwner; ///< 0xC0

        static s64 ResetCounters(unsigned long a0);
        static s64 ClearCounters(unsigned long a0);
        void Destroy();
        nn::pia::transport::TransportThreadStream *SetNexStreamId();
        static void Nop();
        void InitLists();
        u64 *InitBuffers(unsigned int a0, int a1);
        void ReleaseBuffers();
        void ReleaseQueuedNodes();
        nn::pia::Result Send(long a0);
        s64 GetSendDelay(nn::pia::common::InetAddress *a0);
        nn::pia::Result Update();
        TransportThreadStream();
        s64 ThreadFunc(pead::Thread *a0, long a1);
        ~TransportThreadStream();
        nn::pia::Result Start(long a0, int a1, unsigned short a2, unsigned int a3, int a4, char a5);
        s64 Shutdown();
        nn::pia::Result Startup();
        s64 Cleanup();
        void GetLastResult() const;
        bool ShouldDropPacket(nn::pia::common::InetAddress *a0);
    };
    /// Size 0x88.
    class ProcessConnectionRequestJob
    {
    public:
        s64 m_vptr; ///< 0x0
        u8 m_unk8[40]; ///< 0x8
        s64 m_pStateTable; ///< 0x30
        s64 m_pContext; ///< 0x38
        s64 m_stateName; ///< 0x40
        u8 m_unk48[16]; ///< 0x48
        s64 m_deadlineTick; ///< 0x58
        u8 m_unk60[4]; ///< 0x60
        s32 m_resendId; ///< 0x64
        s64 m_pStation; ///< 0x68
        s64 m_pAsyncContext; ///< 0x70
        u8 m_isResponseSent; ///< 0x78
        u8 m_unk79[7]; ///< 0x79
        s64 m_messageId; ///< 0x80

        u64 *MakeConnectionResponseMessage(unsigned char *a0, unsigned int *a1, long a2, int a3, char a4);
        s64 StartSendConnectionResponse(unsigned long *a0, int a1);
        s64 SendConnectionResponse();
        s64 ResendConnectionResponse();
        s64 StartSendConnectionResponseForRelay(unsigned long *a0, int a1);
        s64 Cleanup();
    };
    /// Size 0xF8.
    class NetworkEmulationProtocol
    {
    public:
        u8 m_unk8[240]; ///< 0x8

        virtual ~NetworkEmulationProtocol();
        virtual void Trace(nn::pia::common::TraceFlag const&a0) const;
        virtual void GetProtocolId();
        virtual void vf4() = 0;
        virtual void vf5() = 0;
        virtual void Startup();
        virtual void ResetStationAddressFlag();
        virtual void StartupWithStationAddress();
        virtual void CleanupWithStationAddress();
        virtual void Nop();
        virtual void SetEventData();
        static s64 Create();
        static s64 Destroy();
        static s64 CreateOnHeap(nn::pia::common::HeapManager *a1);
        void *DestroyObject();
        NetworkEmulationProtocol();
    };
    /// Size 0x18.
    class ReceivedMessageAccessor
    {
    public:
        s64 m_pData; ///< 0x0
        s32 m_messageType; ///< 0x8
        u8 m_unkc[4]; ///< 0xC
        s64 m_senderId; ///< 0x10

        void Parse(long a0, unsigned int a1);
        s64 GetStation();
    };
    /// Size 0x790.
    class ReliableSlidingWindow
    {
    public:
        class ReceiveBuffer;
        class MessageHeader;
        /// Size 0x20.
        class ReceiveBuffer
        {
        public:
            u8 m_unk0[8]; ///< 0x0
            s64 m_pSlots; ///< 0x8
            u16 m_limit; ///< 0x10
            u8 m_unk12[2]; ///< 0x12
            s32 m_head; ///< 0x14
            u16 m_packetCount; ///< 0x18
            u16 m_slotCount; ///< 0x1A
            u16 m_capacity; ///< 0x1C
            u8 m_unk1e[2]; ///< 0x1E

            nn::pia::Result Initialize(unsigned short count);
            nn::pia::Result GetMinReceiveSequenceId(unsigned short *a0);
        };
        class MessageHeader
        {
        public:
            // layout unknown: no IDB struct
            nn::pia::Result Serialize(unsigned char *buffer, unsigned int *size, unsigned int capacity);
            nn::pia::Result Deserialize(long a0, unsigned int a1);
            u64 *Destroy();
            s64 GetSerializedSize() const;
            MessageHeader();
            s64 GetEntriesSize();
            nn::pia::Result Deserialize(unsigned char *a0, unsigned int a1);
            ~MessageHeader();
        };
        s64 m_vptr; ///< 0x0
        u8 m_unk8[24]; ///< 0x8
        s64 m_ackId; ///< 0x20
        u16 m_sendSeq; ///< 0x28
        u8 m_unk2a[2]; ///< 0x2A
        s32 m_windowBase; ///< 0x2C
        u16 m_recvSeq; ///< 0x30
        u16 m_ackSeq; ///< 0x32
        u8 m_unk34[2]; ///< 0x34
        u8 m_flags; ///< 0x36
        u8 m_unk37[1801]; ///< 0x37
        s64 m_pReceiveBuffer; ///< 0x740
        s32 m_protocolId; ///< 0x748
        u16 m_windowSize; ///< 0x74C
        u8 m_unk74e[2]; ///< 0x74E
        s64 m_pAckMessage; ///< 0x750
        u8 m_unk758[8]; ///< 0x758
        u16 m_fragmentSize; ///< 0x760
        u8 m_unk762[14]; ///< 0x762
        s64 m_baseTime; ///< 0x770
        u8 m_lowWatermark; ///< 0x778
        u8 m_highWatermark; ///< 0x779
        u8 m_unk77a[6]; ///< 0x77A
        s64 m_retransmitTimeout; ///< 0x780
        s64 m_pOwner; ///< 0x788

        s64 GetIndexedResendTime(unsigned char a0);
        ReliableSlidingWindow();
        ~ReliableSlidingWindow();
        static s64 Clear(unsigned long a0);
        void Destroy();
        nn::pia::Result Initialize(unsigned short receiveCount, unsigned short sendCount, int protocolId);
        nn::pia::Result Reset();
        static s64 ResetCounters(unsigned long a0);
        static s64 SetPayload(unsigned long a0, long a1, long a2, long a3, char a4);
        nn::pia::Result Enqueue(long a0, unsigned int a1, int a2);
        nn::pia::Result Release(long a0, unsigned int a1, char a2);
        static s64 AdvanceSequence(unsigned long a0);
        bool IsEmpty();
        bool HasAnyStation();
        bool HasStation(void *pStation);
        nn::pia::Result ReceivePacket(long a0);
        s64 ReceiveSyncPacket(long a0, unsigned int a1);
        nn::pia::Result ReceiveDataPacket(long a0, long a1, unsigned int a2);
        nn::pia::Result Dispatch(unsigned int *a0, unsigned int a1);
        s64 GetResendTime();
        nn::pia::Result SendAck(void *buffer, unsigned int *size, unsigned int capacity);
        nn::pia::Result SendNack(void *buffer, unsigned int *size, unsigned int capacity);
        nn::pia::Result Receive(unsigned long *a0, char *a1, unsigned int *a2, unsigned int a3);
        nn::pia::Result SendToAllStations(long a0, unsigned int a1, long a2, char a3);
        nn::pia::Result Send(unsigned int *a0, unsigned char *a1, unsigned int a2, unsigned short *a3, char a4);
        bool IsAbleToSend(unsigned int size);
        s64 GetFirstSlot();
        s64 GetPayloadBuffer();
        s64 GetHeader();
        s64 GetSlotState(long a0, long a1, long a2);
        nn::pia::Result Send(unsigned int *a0, long a1, int *a2, unsigned int a3, char a4);
        nn::pia::Result MakeAckBitmap(nn::pia::Result *retstr, nn::pia::transport::ReliableProtocol *pProtocol, unsigned int a4);
        nn::pia::Result ReceivePacket(long a0, unsigned short *a1, unsigned int a2);
        static s64 ProcessAck(unsigned long a0, unsigned char a1, unsigned short a2, unsigned int *a3);
        void Trace(nn::pia::common::TraceFlag const&a0) const;
        s64 GetReceiveBufferCount();
        u16 GetBufferedCount(unsigned int a0);
        s64 HasReceivedMessage();
        s64 UpdateReceiveWindow();
        s64 AdvanceReceiveWindow();
        static s64 IsReady();
        s64 ClearCount(unsigned long a0);
        u64 Reset(unsigned long a0);
        u64 ResetSequence(unsigned long a0);
        nn::pia::Result WriteAckBlocks(unsigned char *a3, unsigned char *a3_out, unsigned int *a4, unsigned int a5);
    };
    /// Size 0x4B0.
    struct IdentificationInfo
    {
        u8 m_unk0[288]; ///< 0x0
        s64 m_pDeviceName; ///< 0x120
        u8 m_unk128[120]; ///< 0x128
        s64 m_pDeviceSerial; ///< 0x1A0
        u8 m_unk1a8[120]; ///< 0x1A8
        s64 m_pHardwareModel; ///< 0x220
        u8 m_unk228[120]; ///< 0x228
        s64 m_pFirmwareVersion; ///< 0x2A0
        u8 m_unk2a8[120]; ///< 0x2A8
        s64 m_pLocaleName; ///< 0x320
        u8 m_unk328[80]; ///< 0x328
        s64 m_pRegionName; ///< 0x378
        u8 m_unk380[80]; ///< 0x380
        s64 m_pTimeZoneName; ///< 0x3D0
        u8 m_unk3d8[80]; ///< 0x3D8
        s64 m_pNetworkName; ///< 0x428
        u8 m_unk430[80]; ///< 0x430
        u8 m_regionCode; ///< 0x480
        u8 m_languageCode; ///< 0x481
        u8 m_countryCode; ///< 0x482
        u8 m_isDevelopmentUnit; ///< 0x483
        u8 m_isWirelessAvailable; ///< 0x484
        u8 m_isSupported; ///< 0x485
        u8 m_isNetworkEnabled; ///< 0x486
        u8 m_unk487[1]; ///< 0x487
        s32 m_hardwareRevision; ///< 0x488
        u8 m_unk48c[4]; ///< 0x48C
        s64 m_deviceId; ///< 0x490
        s64 m_principalId; ///< 0x498
        s64 m_titleId; ///< 0x4A0
        s64 m_programId; ///< 0x4A8
    };
    /// Size 0xC30.
    class PacketAnalysisData
    {
    public:
        u8 m_unk0[2]; ///< 0x0
        s8 m_isValid; ///< 0x2
        u8 m_unk3[1]; ///< 0x3
        s32 m_lossNum; ///< 0x4
        s32 m_recvNum; ///< 0x8
        u8 m_unkc[3060]; ///< 0xC
        s32 m_packetCount; ///< 0xC00
        s32 m_durationMs; ///< 0xC04
        u8 m_unkc08[32]; ///< 0xC08
        s32 m_firstSequenceId; ///< 0xC28
        s32 m_lastSequenceId; ///< 0xC2C

        static void Noop();
        static void Trace();
        static void TraceError();
        s64 Print(bool a0) const;
    };
    /// Size 0x10.
    struct ProtocolEvent
    {
        s32 m_eventType; ///< 0x0
        u8 m_unk4[4]; ///< 0x4
        s64 m_stationId; ///< 0x8
    };
    /// Size 0x28.
    class ThreadStreamManager
    {
    public:
        s64 m_vptr; ///< 0x0
        s64 m_pPacketInput; ///< 0x8
        s64 m_pPacketOutput; ///< 0x10
        s64 m_pSendStream; ///< 0x18
        s64 m_pReceiveStream; ///< 0x20

        s64 GetStreamCount(long a0, long a1);
        void ReleaseStream(long a0);
        s64 ResolveStream();
        s64 FindStreamByHandle(long a0);
        s64 FindStreamByLink(long a0);
        s64 FindStreamByIndex(int a0);
        s64 FindStreamByChannel(unsigned char a0);
        s64 FindStreamByMode(unsigned char a0);
        ThreadStreamManager(nn::pia::transport::NetworkFactory *a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, bool a5);
        ~ThreadStreamManager();
        void Destroy();
        nn::pia::Result Startup();
        nn::pia::transport::TransportThreadStream *CleanupStreams();
    };
    /// Size 0x108.
    class DataProtocol
    {
    public:
        u8 m_unk8[256]; ///< 0x8

        virtual ~DataProtocol();
        static s64 Create(nn::pia::common::HeapManager *heapManager);
        DataProtocol();
        s64 Finalize();
        s64 Reset();
    };
    class ProtocolId
    {
    public:
        // layout unknown: no IDB struct
        s64 GetProtocolName(nn::pia::transport::ProtocolId a0);
    };
    class PacketStream
    {
    public:
        // layout unknown: no IDB struct
        nn::pia::Result Initialize(unsigned short a0);
        s64 Acquire();
        s64 GetPacket(unsigned int a0);
        s64 Get(unsigned int a0);
        void Release();
        void ReleaseOne();
        static void Trace();
        PacketStream();
        void Unreachable();
        void *ReleaseAll();
        nn::pia::Result SetHeaderAndFlag(nn::pia::common::Packet::Header *header, char flag);
        nn::pia::Result SetHeader(nn::pia::common::Packet::Header *header);
        void *ResetHeader();
        void *Init(char const*name, int priority);
        void Finalize();
        s64 ClearPending();
        static u32 *GetReceivedMessages(unsigned int *a0, unsigned int *a1);
    };
    class AnalysisPrinter
    {
    public:
        // layout unknown: no IDB struct
        ~AnalysisPrinter();
        s64 Destroy();
        static void Noop();
        static void Flush();
        s64 Write(char const*a0, ...);
    };
    class StationProtocol
    {
    public:
        // layout unknown: no IDB struct
        static void Noop();
        StationProtocol();
        void Destroy();
        nn::pia::Result Initialize(unsigned short count, short timeout);
        ~StationProtocol();
        nn::pia::Result ValidateLocation(unsigned long *a0);
    };
    class SequenceIdController
    {
    public:
        // layout unknown: no IDB struct
        static nn::pia::Result Create();
        void Reset();
        SequenceIdController();
        ~SequenceIdController();
        s64 Advance(unsigned short seq);
        void Trace(unsigned long a0) const;
        void ResetAddress();
        s64 GetHeaderSize();
        nn::pia::Result *Serialize(unsigned char *a0, unsigned int *a1, unsigned int a2);
    };
    class Message
    {
    public:
        // layout unknown: no IDB struct
        ~Message();
        nn::pia::Result Serialize(long a0, unsigned int *a1, unsigned int a2);
        nn::pia::Result Deserialize(void const*a0, unsigned int a1);
        s64 GetSerializedSize();
    };
    class MeshDataProtocol
    {
    public:
        // layout unknown: no IDB struct
        MeshDataProtocol();
    };
    class TransportData
    {
    public:
        // layout unknown: no IDB struct
        static s64 Finalize();
        s64 Delete();
        ~TransportData();
        static void Noop();
        static void Cleanup();
    };
    class ResendTimer
    {
    public:
        // layout unknown: no IDB struct
        ResendTimer();
    };
    class AnalysisPrinterBase
    {
    public:
        // layout unknown: no IDB struct
        ~AnalysisPrinterBase();
    };
    class PacketInfo
    {
    public:
        // layout unknown: no IDB struct
        PacketInfo();
    };
    static s64 CleanupStationJobs();
    void Destroy(void *a0);
    s64 GetStationInfo(long a0);
    s64 GetStationState(long a0);
    s64 ValidateStationStatus(long a0);
    s64 HasStationLocation(long a0);
    static void NopStub();
    s64 Delete();
    static void NoOp();
    static nn::pia::Result MakeErrorResult();
    static s64 GetProtocolBit(unsigned short a0);
    static void FinalizeProtocols();
    static nn::pia::Result SendMonitoringDataIfActive(nn::pia::common::InetAddress *a0, unsigned char *a1, unsigned int a2);
    static s64 ShutdownStationLocationTable();
    static nn::pia::Result Initialize();
    static void Finalize();
    static nn::pia::Result ReleaseHeap(nn::pia::ModuleType moduleType);
    static nn::pia::Result SetModuleHeap(nn::pia::ModuleType a0);
    static s64 IsCreated();
    static s64 IsInitialized();
    static void ReferVersionString();
    static ReturnBuffer24 GetTimedOutStationMask(int *a0, long a1, unsigned long *a2);
    nn::pia::Result CollectStationStatistics();
    s64 PrintConnectionInfo();
    bool IsStationOnline();
    bool IsStationOnlineByAddress();
    static void EmptyCallback();
};
} }
SIZE_ASSERT(nn::pia::transport::NetworkFactory, 8);
OFFSET_ASSERT(nn::pia::transport::NetworkFactory, m_pVtable, 0);
SIZE_ASSERT(nn::pia::transport::ReliableProtocol, 320);
OFFSET_ASSERT(nn::pia::transport::ReliableProtocol, m_vptr, 0);
OFFSET_ASSERT(nn::pia::transport::ReliableProtocol, m_unk8, 8);
OFFSET_ASSERT(nn::pia::transport::ReliableProtocol, m_retryCount, 286);
OFFSET_ASSERT(nn::pia::transport::ReliableProtocol, m_sendTick, 288);
OFFSET_ASSERT(nn::pia::transport::ReliableProtocol, m_pPendingSend, 296);
OFFSET_ASSERT(nn::pia::transport::ReliableProtocol, m_state, 304);
OFFSET_ASSERT(nn::pia::transport::ReliableProtocol, m_unk134, 308);
OFFSET_ASSERT(nn::pia::transport::ReliableProtocol, m_pBuffer, 312);
SIZE_ASSERT(nn::pia::transport::ProtocolManager, 48);
OFFSET_ASSERT(nn::pia::transport::ProtocolManager, m_pListHead, 0);
OFFSET_ASSERT(nn::pia::transport::ProtocolManager, m_pTransport, 8);
OFFSET_ASSERT(nn::pia::transport::ProtocolManager, m_unk10, 16);
OFFSET_ASSERT(nn::pia::transport::ProtocolManager, m_pNode, 24);
OFFSET_ASSERT(nn::pia::transport::ProtocolManager, m_nodeCount, 32);
OFFSET_ASSERT(nn::pia::transport::ProtocolManager, m_linkOffset, 36);
OFFSET_ASSERT(nn::pia::transport::ProtocolManager, m_isRunning, 40);
OFFSET_ASSERT(nn::pia::transport::ProtocolManager, m_unk29, 41);
SIZE_ASSERT(nn::pia::transport::ConnectStationJob, 144);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_pState, 48);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_pSubJob, 56);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_pStateName, 64);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_deadlineTick, 88);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_timeoutMs, 96);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_resendId, 100);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_pAsyncContext, 104);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_pStation, 112);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_state, 120);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_unk79, 121);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_startTick, 128);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_status, 136);
OFFSET_ASSERT(nn::pia::transport::ConnectStationJob, m_unk8c, 140);
SIZE_ASSERT(nn::pia::transport::DisconnectStationJob, 128);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_pHandler, 40);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_unk29, 41);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_pState, 48);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_pSubJob, 56);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_pStateName, 64);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_deadlineTick, 88);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_timeoutMs, 96);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_pStation, 104);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_nextTick, 112);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_intervalMs, 120);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_isRequested, 124);
OFFSET_ASSERT(nn::pia::transport::DisconnectStationJob, m_unk7d, 125);
SIZE_ASSERT(nn::pia::transport::IdentificationInfoTable, 1216);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfoTable, m_unk0, 0);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfoTable, m_pIdentificationInfo, 1208);
SIZE_ASSERT(nn::pia::transport::MonitoringDataProtocol, 288);
OFFSET_ASSERT(nn::pia::transport::MonitoringDataProtocol, m_unk0, 0);
OFFSET_ASSERT(nn::pia::transport::MonitoringDataProtocol, m_isEnabled, 285);
OFFSET_ASSERT(nn::pia::transport::MonitoringDataProtocol, m_unk11e, 286);
SIZE_ASSERT(nn::pia::transport::Protocol, 288);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_unk0, 0);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_protocolId, 248);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_unkfc, 252);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_pSession, 256);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_sequenceId, 264);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_errorCode, 268);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_unk10d, 269);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_pAddress, 272);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_unk118, 280);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_isActive, 284);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_unk11d, 285);
OFFSET_ASSERT(nn::pia::transport::Protocol, m_messageType, 286);
SIZE_ASSERT(nn::pia::transport::ProtocolMessageReader, 48);
OFFSET_ASSERT(nn::pia::transport::ProtocolMessageReader, m_pBuffer, 0);
OFFSET_ASSERT(nn::pia::transport::ProtocolMessageReader, m_unk8, 8);
OFFSET_ASSERT(nn::pia::transport::ProtocolMessageReader, m_channel, 12);
OFFSET_ASSERT(nn::pia::transport::ProtocolMessageReader, m_unkd, 13);
OFFSET_ASSERT(nn::pia::transport::ProtocolMessageReader, m_flags, 40);
OFFSET_ASSERT(nn::pia::transport::ProtocolMessageReader, m_unk29, 41);
OFFSET_ASSERT(nn::pia::transport::ProtocolMessageReader, m_messageType, 42);
OFFSET_ASSERT(nn::pia::transport::ProtocolMessageReader, m_unk2c, 44);
SIZE_ASSERT(nn::pia::transport::ReceiveThreadStream, 1264);
OFFSET_ASSERT(nn::pia::transport::ReceiveThreadStream, m_pSocket, 0);
OFFSET_ASSERT(nn::pia::transport::ReceiveThreadStream, m_unk8, 8);
OFFSET_ASSERT(nn::pia::transport::ReceiveThreadStream, m_pNextStream, 192);
OFFSET_ASSERT(nn::pia::transport::ReceiveThreadStream, m_unkc8, 200);
OFFSET_ASSERT(nn::pia::transport::ReceiveThreadStream, m_pManager, 1240);
OFFSET_ASSERT(nn::pia::transport::ReceiveThreadStream, m_state, 1248);
OFFSET_ASSERT(nn::pia::transport::ReceiveThreadStream, m_unk4e4, 1252);
OFFSET_ASSERT(nn::pia::transport::ReceiveThreadStream, m_pCurrentPacket, 1256);
SIZE_ASSERT(nn::pia::transport::RttProtocol::Data, 32);
OFFSET_ASSERT(nn::pia::transport::RttProtocol::Data, m_unk0, 0);
OFFSET_ASSERT(nn::pia::transport::RttProtocol::Data, m_flags, 8);
OFFSET_ASSERT(nn::pia::transport::RttProtocol::Data, m_unk9, 9);
OFFSET_ASSERT(nn::pia::transport::RttProtocol::Data, m_timestamp, 16);
OFFSET_ASSERT(nn::pia::transport::RttProtocol::Data, m_sequenceId, 24);
OFFSET_ASSERT(nn::pia::transport::RttProtocol::Data, m_unk1c, 28);
SIZE_ASSERT(nn::pia::transport::SendThreadStream, 1264);
OFFSET_ASSERT(nn::pia::transport::SendThreadStream, m_unk0, 0);
OFFSET_ASSERT(nn::pia::transport::SendThreadStream, m_pNextStream, 192);
OFFSET_ASSERT(nn::pia::transport::SendThreadStream, m_unkc8, 200);
OFFSET_ASSERT(nn::pia::transport::SendThreadStream, m_pManager, 1240);
OFFSET_ASSERT(nn::pia::transport::SendThreadStream, m_state, 1248);
OFFSET_ASSERT(nn::pia::transport::SendThreadStream, m_unk4e4, 1252);
OFFSET_ASSERT(nn::pia::transport::SendThreadStream, m_pCurrentPacket, 1256);
SIZE_ASSERT(nn::pia::transport::Station, 192);
OFFSET_ASSERT(nn::pia::transport::Station, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::transport::Station, m_isReady, 8);
OFFSET_ASSERT(nn::pia::transport::Station, m_unk9, 9);
OFFSET_ASSERT(nn::pia::transport::Station, m_address, 16);
OFFSET_ASSERT(nn::pia::transport::Station, m_unk18, 24);
OFFSET_ASSERT(nn::pia::transport::Station, m_index, 56);
OFFSET_ASSERT(nn::pia::transport::Station, m_unk39, 57);
OFFSET_ASSERT(nn::pia::transport::Station, m_pTransport, 64);
OFFSET_ASSERT(nn::pia::transport::Station, m_unk48, 72);
OFFSET_ASSERT(nn::pia::transport::Station, m_state, 76);
OFFSET_ASSERT(nn::pia::transport::Station, m_pConnection, 80);
OFFSET_ASSERT(nn::pia::transport::Station, m_unk58, 88);
OFFSET_ASSERT(nn::pia::transport::Station, m_pConnectJob, 168);
OFFSET_ASSERT(nn::pia::transport::Station, m_pDisconnectJob, 176);
OFFSET_ASSERT(nn::pia::transport::Station, m_pWaitJob, 184);
SIZE_ASSERT(nn::pia::transport::StationLocation, 128);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_vptr, 0);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_unk8, 8);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_port, 96);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_unk62, 98);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_principalId, 104);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_localAddress, 112);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_publicAddress, 116);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_flags, 120);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_natType, 121);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_connectionState, 122);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_isRelayed, 123);
OFFSET_ASSERT(nn::pia::transport::StationLocation, m_unk7c, 124);
SIZE_ASSERT(nn::pia::transport::StationLocationTable, 312);
OFFSET_ASSERT(nn::pia::transport::StationLocationTable, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::transport::StationLocationTable, m_unk8, 8);
OFFSET_ASSERT(nn::pia::transport::StationLocationTable, m_localAddress, 264);
OFFSET_ASSERT(nn::pia::transport::StationLocationTable, m_unk110, 272);
OFFSET_ASSERT(nn::pia::transport::StationLocationTable, m_stationCount, 304);
OFFSET_ASSERT(nn::pia::transport::StationLocationTable, m_unk134, 308);
SIZE_ASSERT(nn::pia::transport::StationManager, 8);
OFFSET_ASSERT(nn::pia::transport::StationManager, m_vptr, 0);
SIZE_ASSERT(nn::pia::transport::Transport, 15144);
OFFSET_ASSERT(nn::pia::transport::Transport, m_pSocket, 8);
OFFSET_ASSERT(nn::pia::transport::Transport, m_unk10, 16);
OFFSET_ASSERT(nn::pia::transport::Transport, m_pSendQueue, 104);
OFFSET_ASSERT(nn::pia::transport::Transport, m_pRecvQueue, 112);
OFFSET_ASSERT(nn::pia::transport::Transport, m_unk78, 120);
SIZE_ASSERT(nn::pia::transport::TransportThreadStream, 200);
OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, m_vptr, 0);
OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, m_header, 8);
OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, m_streamId, 48);
OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, m_payload, 52);
OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, m_status, 168);
OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, m_nexId, 172);
OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, m_key, 176);
OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, m_pOwner, 192);
SIZE_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, 136);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_pStateTable, 48);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_pContext, 56);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_stateName, 64);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_deadlineTick, 88);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_unk60, 96);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_resendId, 100);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_pStation, 104);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_pAsyncContext, 112);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_isResponseSent, 120);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_unk79, 121);
OFFSET_ASSERT(nn::pia::transport::ProcessConnectionRequestJob, m_messageId, 128);
SIZE_ASSERT(nn::pia::transport::NetworkEmulationProtocol, 248);
OFFSET_ASSERT(nn::pia::transport::NetworkEmulationProtocol, m_unk8, 8);
SIZE_ASSERT(nn::pia::transport::ReceivedMessageAccessor, 24);
OFFSET_ASSERT(nn::pia::transport::ReceivedMessageAccessor, m_pData, 0);
OFFSET_ASSERT(nn::pia::transport::ReceivedMessageAccessor, m_messageType, 8);
OFFSET_ASSERT(nn::pia::transport::ReceivedMessageAccessor, m_unkc, 12);
OFFSET_ASSERT(nn::pia::transport::ReceivedMessageAccessor, m_senderId, 16);
SIZE_ASSERT(nn::pia::transport::ReliableSlidingWindow, 1936);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_vptr, 0);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_unk8, 8);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_ackId, 32);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_sendSeq, 40);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_unk2a, 42);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_windowBase, 44);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_recvSeq, 48);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_ackSeq, 50);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_unk34, 52);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_flags, 54);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_unk37, 55);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_pReceiveBuffer, 1856);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_protocolId, 1864);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_windowSize, 1868);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_unk74e, 1870);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_pAckMessage, 1872);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_unk758, 1880);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_fragmentSize, 1888);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_unk762, 1890);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_baseTime, 1904);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_lowWatermark, 1912);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_highWatermark, 1913);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_unk77a, 1914);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_retransmitTimeout, 1920);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, m_pOwner, 1928);
SIZE_ASSERT(nn::pia::transport::ReliableSlidingWindow::ReceiveBuffer, 32);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow::ReceiveBuffer, m_unk0, 0);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow::ReceiveBuffer, m_pSlots, 8);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow::ReceiveBuffer, m_limit, 16);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow::ReceiveBuffer, m_unk12, 18);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow::ReceiveBuffer, m_head, 20);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow::ReceiveBuffer, m_packetCount, 24);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow::ReceiveBuffer, m_slotCount, 26);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow::ReceiveBuffer, m_capacity, 28);
OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow::ReceiveBuffer, m_unk1e, 30);
SIZE_ASSERT(nn::pia::transport::IdentificationInfo, 1200);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk0, 0);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_pDeviceName, 288);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk128, 296);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_pDeviceSerial, 416);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk1a8, 424);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_pHardwareModel, 544);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk228, 552);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_pFirmwareVersion, 672);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk2a8, 680);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_pLocaleName, 800);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk328, 808);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_pRegionName, 888);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk380, 896);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_pTimeZoneName, 976);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk3d8, 984);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_pNetworkName, 1064);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk430, 1072);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_regionCode, 1152);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_languageCode, 1153);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_countryCode, 1154);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_isDevelopmentUnit, 1155);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_isWirelessAvailable, 1156);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_isSupported, 1157);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_isNetworkEnabled, 1158);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk487, 1159);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_hardwareRevision, 1160);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_unk48c, 1164);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_deviceId, 1168);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_principalId, 1176);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_titleId, 1184);
OFFSET_ASSERT(nn::pia::transport::IdentificationInfo, m_programId, 1192);
SIZE_ASSERT(nn::pia::transport::PacketAnalysisData, 3120);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_unk0, 0);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_isValid, 2);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_unk3, 3);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_lossNum, 4);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_recvNum, 8);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_unkc, 12);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_packetCount, 3072);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_durationMs, 3076);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_unkc08, 3080);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_firstSequenceId, 3112);
OFFSET_ASSERT(nn::pia::transport::PacketAnalysisData, m_lastSequenceId, 3116);
SIZE_ASSERT(nn::pia::transport::ProtocolEvent, 16);
OFFSET_ASSERT(nn::pia::transport::ProtocolEvent, m_eventType, 0);
OFFSET_ASSERT(nn::pia::transport::ProtocolEvent, m_unk4, 4);
OFFSET_ASSERT(nn::pia::transport::ProtocolEvent, m_stationId, 8);
SIZE_ASSERT(nn::pia::transport::ThreadStreamManager, 40);
OFFSET_ASSERT(nn::pia::transport::ThreadStreamManager, m_vptr, 0);
OFFSET_ASSERT(nn::pia::transport::ThreadStreamManager, m_pPacketInput, 8);
OFFSET_ASSERT(nn::pia::transport::ThreadStreamManager, m_pPacketOutput, 16);
OFFSET_ASSERT(nn::pia::transport::ThreadStreamManager, m_pSendStream, 24);
OFFSET_ASSERT(nn::pia::transport::ThreadStreamManager, m_pReceiveStream, 32);
SIZE_ASSERT(nn::pia::transport::DataProtocol, 264);
OFFSET_ASSERT(nn::pia::transport::DataProtocol, m_unk8, 8);

extern "C" {
s64 j_j__ZdlPv_got_14(void *a0);
}
