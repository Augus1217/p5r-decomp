#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/EndPoint.h"

namespace nn { namespace nex { 
/// Size 0x28.
struct EndPointInfo
{
    u8 m_unk0[8]; ///< 0x0
    s64 m_serverId; ///< 0x8
    s32 m_connectionId; ///< 0x10
    u8 m_hasSid; ///< 0x14
    u8 m_isLocal; ///< 0x15
    u8 m_isRelay; ///< 0x16
    u8 m_unk17[5]; ///< 0x17
    s32 m_latency; ///< 0x1C
    s32 m_bandwidth; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
};
} }
SIZE_ASSERT(nn::nex::EndPointInfo, 40);
OFFSET_ASSERT(nn::nex::EndPointInfo, m_unk0, 0);
OFFSET_ASSERT(nn::nex::EndPointInfo, m_serverId, 8);
OFFSET_ASSERT(nn::nex::EndPointInfo, m_connectionId, 16);
OFFSET_ASSERT(nn::nex::EndPointInfo, m_hasSid, 20);
OFFSET_ASSERT(nn::nex::EndPointInfo, m_isLocal, 21);
OFFSET_ASSERT(nn::nex::EndPointInfo, m_isRelay, 22);
OFFSET_ASSERT(nn::nex::EndPointInfo, m_unk17, 23);
OFFSET_ASSERT(nn::nex::EndPointInfo, m_latency, 28);
OFFSET_ASSERT(nn::nex::EndPointInfo, m_bandwidth, 32);
OFFSET_ASSERT(nn::nex::EndPointInfo, m_unk24, 36);

namespace nn { namespace nex { 
/// Size 0x20.
class IORequestContext
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pNext; ///< 0x8
    s64 m_pBuffer; ///< 0x10
    s64 m_size; ///< 0x18

    ~IORequestContext();
};
} }
SIZE_ASSERT(nn::nex::IORequestContext, 32);
OFFSET_ASSERT(nn::nex::IORequestContext, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::IORequestContext, m_pNext, 8);
OFFSET_ASSERT(nn::nex::IORequestContext, m_pBuffer, 16);
OFFSET_ASSERT(nn::nex::IORequestContext, m_size, 24);

namespace nn { namespace nex { 
/// Size 0x10.
template <class T0, class T1>
struct LogicalClockTmpl
{
    s64 m_pVtable; ///< 0x0
    u16 m_counter; ///< 0x8
    u8 m_unka[6]; ///< 0xA
};
} }
SIZE_ASSERT(nn::nex::LogicalClockTmpl<>, 16);
OFFSET_ASSERT(nn::nex::LogicalClockTmpl<>, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::LogicalClockTmpl<>, m_counter, 8);
OFFSET_ASSERT(nn::nex::LogicalClockTmpl<>, m_unka, 10);

namespace nn { namespace nex { 
/// Size 0x4C8.
class PRUDPEndPoint
{
public:
    s64 m_pVtbl; ///< 0x0
    s64 m_pStream; ///< 0x8
    s64 m_stationUrl; ///< 0x10
    s64 m_pAddress; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 m_pPendingHead; ///< 0x28
    s64 m_pendingCount; ///< 0x30
    s64 m_pingCount; ///< 0x38
    s64 m_pSeqHead; ///< 0x40
    s64 m_seqCount; ///< 0x48
    s64 m_reliableCount; ///< 0x50
    s64 m_pOrderedHead; ///< 0x58
    s64 m_orderedCount; ///< 0x60
    s64 m_sequenceId; ///< 0x68
    s64 m_retryCount; ///< 0x70
    u16 m_isActive; ///< 0x78
    u8 m_isClosing; ///< 0x7A
    u8 m_unk7b[5]; ///< 0x7B
    s64 m_pHandler; ///< 0x80
    s32 m_lastError; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    s32 m_connectionId; ///< 0x90
    u8 m_unk94[4]; ///< 0x94
    s64 m_packetHeader; ///< 0x98
    s64 m_connectState; ///< 0xA0
    s64 m_pOwner; ///< 0xA8
    u8 m_isLocal; ///< 0xB0
    u8 m_unkb1[7]; ///< 0xB1
    s64 m_pPeer; ///< 0xB8
    u16 m_localPort; ///< 0xC0
    u8 m_unkc2[6]; ///< 0xC2
    s64 m_pDispatchQueueBegin; ///< 0xC8
    s64 m_pDispatchQueueEnd; ///< 0xD0
    s64 m_pDispatchQueueCapEnd; ///< 0xD8
    s64 m_pSlidingWindowBegin; ///< 0xE0
    s64 m_pSlidingWindowEnd; ///< 0xE8
    s64 m_pSlidingWindowCapEnd; ///< 0xF0
    s64 m_pPacketOut; ///< 0xF8
    s64 m_pSendPacket; ///< 0x100
    u8 m_isAckPending; ///< 0x108
    u8 m_unk109[3]; ///< 0x109
    s32 m_maxPacketSize; ///< 0x10C
    s32 m_sendWindowSize; ///< 0x110
    s32 m_state; ///< 0x114
    s8 m_isBlocked; ///< 0x118
    u8 m_unk119[3]; ///< 0x119
    s32 m_ackRetryCount; ///< 0x11C
    s64 m_pQueuingSocket; ///< 0x120
    s64 m_bitWindow; ///< 0x128
    s32 m_bitWindowLen; ///< 0x130
    u8 m_isBusy; ///< 0x134
    u8 m_unk135[3]; ///< 0x135
    s64 m_lastSendTime; ///< 0x138
    s64 m_pErrorCodeData; ///< 0x140
    s64 m_pRecvBuffer; ///< 0x148
    u16 m_sendSequenceId; ///< 0x150
    u8 m_unk152[6]; ///< 0x152
    s64 m_pSendBuffer; ///< 0x158
    u16 m_remoteSequenceId; ///< 0x160
    u8 m_unk162[6]; ///< 0x162
    s64 m_pOptions; ///< 0x168
    s64 m_pControlBuffer; ///< 0x170
    u16 m_localSequenceId; ///< 0x178
    u8 m_unk17a[6]; ///< 0x17A
    u16 m_maxRetries; ///< 0x180
    u8 m_unk182[22]; ///< 0x182
    s64 m_pResendQueue; ///< 0x198
    u8 m_unk1a0[16]; ///< 0x1A0
    s64 m_pResendHead; ///< 0x1B0
    s64 m_pBufferBegin; ///< 0x1B8
    s64 m_pBufferEnd; ///< 0x1C0
    s64 m_pBufferCapEnd; ///< 0x1C8
    s64 m_pFlagBegin; ///< 0x1D0
    s64 m_pFlagEnd; ///< 0x1D8
    s64 m_pFlagCapEnd; ///< 0x1E0
    u8 m_packetMode; ///< 0x1E8
    u8 m_packetFlags; ///< 0x1E9
    u8 m_protocolVersion; ///< 0x1EA
    u8 m_isEncrypted; ///< 0x1EB
    s32 m_keyId; ///< 0x1EC
    s64 m_lastTimestamp; ///< 0x1F0
    u8 m_hasAck; ///< 0x1F8
    u8 m_unk1f9[7]; ///< 0x1F9
    s64 m_pReceivedBits; ///< 0x200
    s64 m_isInitialized; ///< 0x208
    s64 m_isStreamOpen; ///< 0x210
    u8 m_unk218[216]; ///< 0x218
    s64 m_pSocketHandler; ///< 0x2F0
    s64 m_pInBuffer; ///< 0x2F8
    s64 m_pPayloadBuffer; ///< 0x300
    s64 m_completionCallback; ///< 0x308
    s64 m_callbackContext; ///< 0x310
    s64 m_pDispatcher; ///< 0x318
    s64 m_pSystemClock; ///< 0x320
    s64 m_pCipher; ///< 0x328
    u8 m_isDisconnected; ///< 0x330
    u8 m_unk331[15]; ///< 0x331
    s64 m_pLocalKey; ///< 0x340
    s32 m_connectionInfo; ///< 0x348
    u16 m_sessionFlags; ///< 0x34C
    u8 m_isEnabled; ///< 0x34E
    u8 m_unk34f[1]; ///< 0x34F
    s64 m_lastRecvTime; ///< 0x350
    s32 m_sessionVersion; ///< 0x358
    u8 m_unk35c[4]; ///< 0x35C
    s64 m_sendCount; ///< 0x360
    s64 m_recvCount; ///< 0x368
    s64 m_resendCount; ///< 0x370
    s64 m_dropCount; ///< 0x378
    s64 m_recvErrorCount; ///< 0x380
    s64 m_eventCount; ///< 0x388
    s64 m_callbackCount; ///< 0x390
    s64 m_fragmentCount; ///< 0x398
    s64 m_duplicateCount; ///< 0x3A0
    s64 m_sentBytes; ///< 0x3A8
    s64 m_receivedBytes; ///< 0x3B0
    s64 m_resentBytes; ///< 0x3B8
    s64 m_ackedBytes; ///< 0x3C0
    s64 m_droppedBytes; ///< 0x3C8
    s64 m_sentPacketCount; ///< 0x3D0
    s64 m_receivedPacketCount; ///< 0x3D8
    s64 m_resentPacketCount; ///< 0x3E0
    s64 m_ackedPacketCount; ///< 0x3E8
    s64 m_inFlightBytes; ///< 0x3F0
    s64 m_pendingBytes; ///< 0x3F8
    s64 m_pAckHead; ///< 0x400
    s64 m_pAckTail; ///< 0x408
    s64 m_inFlightCount; ///< 0x410
    s64 m_lostCount; ///< 0x418
    s64 m_ackCount; ///< 0x420
    s64 m_sequenceDelta; ///< 0x428
    s64 m_nextPacketId; ///< 0x430
    s64 m_keepAliveCount; ///< 0x438
    s64 m_connectRetryCount; ///< 0x440
    s64 m_roundTripSum; ///< 0x448
    s64 m_nackCount; ///< 0x450
    s64 m_resetCount; ///< 0x458
    s64 m_partialCount; ///< 0x460
    s64 m_totalDelay; ///< 0x468
    s64 m_maxDelay; ///< 0x470
    s64 m_tickCount; ///< 0x478
    s64 m_loopCount; ///< 0x480
    s64 m_handlerCount; ///< 0x488
    s64 m_handlerBytes; ///< 0x490
    s64 m_rttRange; ///< 0x498
    s64 m_seqSnapshot; ///< 0x4A0
    s64 m_timeoutDeadline; ///< 0x4A8
    s64 m_pSentMapBegin; ///< 0x4B0
    s64 m_pSentMapRoot; ///< 0x4B8
    s64 m_sentMapCount; ///< 0x4C0

    s64 GetReliableBufferPacketCount() const;
    void GetReliableBufferPacketCounts(nn::nex::qVector<unsigned long>&a0) const;
    u64 SetKeepAliveTimeout(unsigned int a0);
    s64 StopPing();
    s64 StartPing();
    s64 DecideMaxUserReliableSubStreams(unsigned short a0);
    PRUDPEndPoint(nn::nex::ConnectionOrientedStream *a0, nn::nex::StationURL const*a1, nn::nex::LogicalClockTmpl<unsigned short, short>*a2, unsigned char a3);
    ~PRUDPEndPoint();
    nn::nex::qResult _Connect(nn::nex::Buffer *a0, nn::nex::Buffer *a1, void (*a2)(nn::nex::EndPoint *, nn::nex::qResult, nn::nex::UserContext const*), nn::nex::UserContext const&a3, unsigned int a4);
    s64 SendReliable(nn::nex::PacketOut *a0);
    nn::nex::qResult _Disconnect(void (*a0)(nn::nex::EndPoint *, nn::nex::qResult, nn::nex::UserContext const*), nn::nex::UserContext const&a1, unsigned int a2);
    s64 SendAggregateAck();
    nn::nex::qResult SendPacket(nn::nex::PacketOut *a0);
    nn::nex::qResult Frag(nn::nex::Buffer *a0, unsigned int a1, unsigned long a2, nn::nex::PacketType a3, unsigned short a4, bool a5, unsigned int a6, unsigned char a7);
    nn::nex::qResult _Send(nn::nex::Buffer *a0, unsigned int a1, bool a2, unsigned char a3, unsigned int a4);
    s64 GetMaxPacketSize();
    nn::nex::qResult HandleSlidingWindowPushError();
    s64 SendNextReliable(unsigned char a0);
    s64 ComputeRetransmitTimeout(nn::nex::PacketOut const*a0);
    s64 Defrag(nn::nex::PacketIn *a0);
    s64 HandlerDispatch(nn::nex::Buffer *a0, nn::nex::PacketIn *a1);
    s64 Dispatch(nn::nex::PacketIn *a0, nn::nex::Time a1);
    s64 SendAggregateAck(nn::nex::Buffer *a0, unsigned short a1, unsigned char a2);
    s64 SignalFaultEvent(nn::nex::NetFaultReason a0, bool a1);
    s64 ProcessFaultEvent(nn::nex::NetFaultReason a0);
    s64 SendResetDisconnectPacket();
    s64 SendACK(nn::nex::PacketIn *a0);
    s64 IsAnyPacketProcessed();
    s64 ServiceIncomingPacket(nn::nex::PacketIn *a0);
    s64 PacketAcknowledged(nn::nex::Time const&a0, nn::nex::LogicalClockTmpl<unsigned short, short> const&a1, unsigned char a2);
    s64 PacketAggregateAcknoledged(nn::nex::Packet *a0);
    s64 ProcessPacketTimeout(nn::nex::PacketOut *packet, unsigned long *time);
    s64 SetConnectionState(nn::nex::EndPoint::_ConnectionState a0);
    s64 CompleteIO(nn::nex::qResult a0);
    s64 ResetEndPointInfo();
    s64 GetEndPointInfo(nn::nex::EndPointInfo *a0) const;
    s64 GetMaxSubStreamID() const;
    s64 IsNotConnected();
    s64 IsConnecting();
    s64 IsDisconnecting();
    s64 IsFaulty();
    s64 IsConnected();
    s64 PeerIsConnected();
    s64 PeerIsDisconnected();
    void SetMaxSilenceTime(unsigned int a0);
    s64 GetKeepAliveTimeout();
    s64 GetMaxSilenceTime();
    void SetPeerConnected();
    void SetPeerDisconnected();
    s64 GetConnectionState() const;
    s64 GetSignaledFaultError() const;
    s64 GetRTT() const;
    s64 GetRTTAverage() const;
    s64 GetSupportedFunctionsFlags() const;
    s64 SetEncryptionKey(nn::nex::Key const&a0);
    s64 GetEncryptionKey();
};
} }
SIZE_ASSERT(nn::nex::PRUDPEndPoint, 1224);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pStream, 8);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_stationUrl, 16);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pAddress, 24);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk20, 32);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pPendingHead, 40);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pendingCount, 48);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pingCount, 56);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pSeqHead, 64);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_seqCount, 72);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_reliableCount, 80);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pOrderedHead, 88);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_orderedCount, 96);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_sequenceId, 104);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_retryCount, 112);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isActive, 120);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isClosing, 122);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk7b, 123);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pHandler, 128);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_lastError, 136);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk8c, 140);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_connectionId, 144);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk94, 148);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_packetHeader, 152);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_connectState, 160);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pOwner, 168);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isLocal, 176);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unkb1, 177);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pPeer, 184);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_localPort, 192);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unkc2, 194);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pDispatchQueueBegin, 200);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pDispatchQueueEnd, 208);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pDispatchQueueCapEnd, 216);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pSlidingWindowBegin, 224);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pSlidingWindowEnd, 232);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pSlidingWindowCapEnd, 240);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pPacketOut, 248);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pSendPacket, 256);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isAckPending, 264);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk109, 265);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_maxPacketSize, 268);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_sendWindowSize, 272);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_state, 276);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isBlocked, 280);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk119, 281);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_ackRetryCount, 284);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pQueuingSocket, 288);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_bitWindow, 296);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_bitWindowLen, 304);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isBusy, 308);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk135, 309);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_lastSendTime, 312);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pErrorCodeData, 320);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pRecvBuffer, 328);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_sendSequenceId, 336);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk152, 338);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pSendBuffer, 344);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_remoteSequenceId, 352);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk162, 354);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pOptions, 360);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pControlBuffer, 368);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_localSequenceId, 376);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk17a, 378);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_maxRetries, 384);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk182, 386);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pResendQueue, 408);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk1a0, 416);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pResendHead, 432);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pBufferBegin, 440);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pBufferEnd, 448);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pBufferCapEnd, 456);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pFlagBegin, 464);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pFlagEnd, 472);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pFlagCapEnd, 480);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_packetMode, 488);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_packetFlags, 489);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_protocolVersion, 490);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isEncrypted, 491);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_keyId, 492);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_lastTimestamp, 496);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_hasAck, 504);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk1f9, 505);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pReceivedBits, 512);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isInitialized, 520);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isStreamOpen, 528);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk218, 536);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pSocketHandler, 752);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pInBuffer, 760);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pPayloadBuffer, 768);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_completionCallback, 776);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_callbackContext, 784);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pDispatcher, 792);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pSystemClock, 800);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pCipher, 808);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isDisconnected, 816);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk331, 817);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pLocalKey, 832);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_connectionInfo, 840);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_sessionFlags, 844);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_isEnabled, 846);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk34f, 847);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_lastRecvTime, 848);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_sessionVersion, 856);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_unk35c, 860);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_sendCount, 864);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_recvCount, 872);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_resendCount, 880);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_dropCount, 888);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_recvErrorCount, 896);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_eventCount, 904);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_callbackCount, 912);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_fragmentCount, 920);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_duplicateCount, 928);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_sentBytes, 936);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_receivedBytes, 944);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_resentBytes, 952);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_ackedBytes, 960);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_droppedBytes, 968);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_sentPacketCount, 976);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_receivedPacketCount, 984);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_resentPacketCount, 992);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_ackedPacketCount, 1000);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_inFlightBytes, 1008);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pendingBytes, 1016);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pAckHead, 1024);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pAckTail, 1032);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_inFlightCount, 1040);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_lostCount, 1048);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_ackCount, 1056);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_sequenceDelta, 1064);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_nextPacketId, 1072);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_keepAliveCount, 1080);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_connectRetryCount, 1088);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_roundTripSum, 1096);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_nackCount, 1104);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_resetCount, 1112);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_partialCount, 1120);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_totalDelay, 1128);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_maxDelay, 1136);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_tickCount, 1144);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_loopCount, 1152);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_handlerCount, 1160);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_handlerBytes, 1168);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_rttRange, 1176);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_seqSnapshot, 1184);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_timeoutDeadline, 1192);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pSentMapBegin, 1200);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_pSentMapRoot, 1208);
OFFSET_ASSERT(nn::nex::PRUDPEndPoint, m_sentMapCount, 1216);

namespace nn { namespace nex { 
/// Size 0x1F8.
class PacketIn
{
public:
    s64 m_vtbl; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_isProcessed; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_offset; ///< 0x10
    s64 m_length; ///< 0x18
    s64 m_capacity; ///< 0x20
    s64 m_readPos; ///< 0x28
    s64 m_writePos; ///< 0x30
    s64 m_timestamp; ///< 0x38
    u8 m_kind; ///< 0x40
    u8 m_unk41[1]; ///< 0x41
    u8 pad_42[2]; ///< 0x42
    s32 m_headerBits; ///< 0x44
    u8 m_unk46[18]; ///< 0x48
    u8 pad_5a[6]; ///< 0x5A
    s64 m_packetFlags; ///< 0x60
    u16 m_extraData; ///< 0x68
    u8 m_unk62[6]; ///< 0x6A
    s64 m_sequenceId; ///< 0x70
    u16 m_payloadSize; ///< 0x78
    u8 m_unk72[6]; ///< 0x7A
    s64 m_streamId; ///< 0x80
    u16 m_signature; ///< 0x88
    u8 m_unk82[14]; ///< 0x8A
    s64 m_signatureSize; ///< 0x98
    s64 m_streamInfo; ///< 0xA0
    s32 m_state; ///< 0xA8
    u8 m_checksum; ///< 0xAC
    u8 m_unka5[3]; ///< 0xAD
    s32 m_fields; ///< 0xB0
    u16 m_headerWord; ///< 0xB4
    u8 m_unkae[1]; ///< 0xB6
    s8 m_streamType; ///< 0xB7
    u8 m_unkb8[1]; ///< 0xB8
    s8 m_streamMode; ///< 0xB9
    s16 m_seqNum; ///< 0xBA
    u8 m_unkbc[17]; ///< 0xBC
    s8 m_isDuplicate; ///< 0xCD
    u8 m_unkce_[6]; ///< 0xCE
    u16 m_unkcc; ///< 0xD4
    u8 m_unkce[2]; ///< 0xD6
    s32 m_endpoint; ///< 0xD8
    u8 m_unkd4[4]; ///< 0xDC
    s64 m_sendTime; ///< 0xE0
    s64 m_connection; ///< 0xE8
    s64 m_deadline; ///< 0xF0
    s64 m_extHeader; ///< 0xF8
    s32 m_keyA; ///< 0x100
    s16 m_keyB; ///< 0x104
    s16 m_keyC; ///< 0x106
    s32 m_keyD; ///< 0x108
    s32 m_keyE; ///< 0x10C
    s32 m_keyF; ///< 0x110
    s8 m_isEncrypted; ///< 0x114
    s8 m_isSigned; ///< 0x115
    u8 m_unk116[2]; ///< 0x116
    s32 m_ackNum; ///< 0x118
    s32 m_ackMask; ///< 0x11C
    u8 m_unk120[16]; ///< 0x120
    s8 m_isClosed; ///< 0x130
    u8 m_unk131_[7]; ///< 0x131
    u8 m_pPayload; ///< 0x138
    u8 m_unk131[7]; ///< 0x139
    s64 m_address; ///< 0x140
    u8 m_unk140[136]; ///< 0x148
    s64 m_pLinkedPacket; ///< 0x1D0
    s64 m_pSubStreamFlags; ///< 0x1D8
    s64 m_pPending; ///< 0x1E0
    s64 m_index; ///< 0x1E8
    s32 m_unk1e8; ///< 0x1F0
    u8 m_unk1ec[4]; ///< 0x1F4

    PacketIn();
    ~PacketIn();
};
} }
SIZE_ASSERT(nn::nex::PacketIn, 504);
OFFSET_ASSERT(nn::nex::PacketIn, m_vtbl, 0);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk8, 8);
OFFSET_ASSERT(nn::nex::PacketIn, m_isProcessed, 12);
OFFSET_ASSERT(nn::nex::PacketIn, m_unkd, 13);
OFFSET_ASSERT(nn::nex::PacketIn, m_offset, 16);
OFFSET_ASSERT(nn::nex::PacketIn, m_length, 24);
OFFSET_ASSERT(nn::nex::PacketIn, m_capacity, 32);
OFFSET_ASSERT(nn::nex::PacketIn, m_readPos, 40);
OFFSET_ASSERT(nn::nex::PacketIn, m_writePos, 48);
OFFSET_ASSERT(nn::nex::PacketIn, m_timestamp, 56);
OFFSET_ASSERT(nn::nex::PacketIn, m_kind, 64);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk41, 65);
OFFSET_ASSERT(nn::nex::PacketIn, m_headerBits, 68);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk46, 72);
OFFSET_ASSERT(nn::nex::PacketIn, m_packetFlags, 96);
OFFSET_ASSERT(nn::nex::PacketIn, m_extraData, 104);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk62, 106);
OFFSET_ASSERT(nn::nex::PacketIn, m_sequenceId, 112);
OFFSET_ASSERT(nn::nex::PacketIn, m_payloadSize, 120);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk72, 122);
OFFSET_ASSERT(nn::nex::PacketIn, m_streamId, 128);
OFFSET_ASSERT(nn::nex::PacketIn, m_signature, 136);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk82, 138);
OFFSET_ASSERT(nn::nex::PacketIn, m_signatureSize, 152);
OFFSET_ASSERT(nn::nex::PacketIn, m_streamInfo, 160);
OFFSET_ASSERT(nn::nex::PacketIn, m_state, 168);
OFFSET_ASSERT(nn::nex::PacketIn, m_checksum, 172);
OFFSET_ASSERT(nn::nex::PacketIn, m_unka5, 173);
OFFSET_ASSERT(nn::nex::PacketIn, m_fields, 176);
OFFSET_ASSERT(nn::nex::PacketIn, m_headerWord, 180);
OFFSET_ASSERT(nn::nex::PacketIn, m_unkae, 182);
OFFSET_ASSERT(nn::nex::PacketIn, m_streamType, 183);
OFFSET_ASSERT(nn::nex::PacketIn, m_unkb8, 184);
OFFSET_ASSERT(nn::nex::PacketIn, m_streamMode, 185);
OFFSET_ASSERT(nn::nex::PacketIn, m_seqNum, 186);
OFFSET_ASSERT(nn::nex::PacketIn, m_unkbc, 188);
OFFSET_ASSERT(nn::nex::PacketIn, m_isDuplicate, 205);
OFFSET_ASSERT(nn::nex::PacketIn, m_unkce_, 206);
OFFSET_ASSERT(nn::nex::PacketIn, m_unkcc, 212);
OFFSET_ASSERT(nn::nex::PacketIn, m_unkce, 214);
OFFSET_ASSERT(nn::nex::PacketIn, m_endpoint, 216);
OFFSET_ASSERT(nn::nex::PacketIn, m_unkd4, 220);
OFFSET_ASSERT(nn::nex::PacketIn, m_sendTime, 224);
OFFSET_ASSERT(nn::nex::PacketIn, m_connection, 232);
OFFSET_ASSERT(nn::nex::PacketIn, m_deadline, 240);
OFFSET_ASSERT(nn::nex::PacketIn, m_extHeader, 248);
OFFSET_ASSERT(nn::nex::PacketIn, m_keyA, 256);
OFFSET_ASSERT(nn::nex::PacketIn, m_keyB, 260);
OFFSET_ASSERT(nn::nex::PacketIn, m_keyC, 262);
OFFSET_ASSERT(nn::nex::PacketIn, m_keyD, 264);
OFFSET_ASSERT(nn::nex::PacketIn, m_keyE, 268);
OFFSET_ASSERT(nn::nex::PacketIn, m_keyF, 272);
OFFSET_ASSERT(nn::nex::PacketIn, m_isEncrypted, 276);
OFFSET_ASSERT(nn::nex::PacketIn, m_isSigned, 277);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk116, 278);
OFFSET_ASSERT(nn::nex::PacketIn, m_ackNum, 280);
OFFSET_ASSERT(nn::nex::PacketIn, m_ackMask, 284);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk120, 288);
OFFSET_ASSERT(nn::nex::PacketIn, m_isClosed, 304);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk131_, 305);
OFFSET_ASSERT(nn::nex::PacketIn, m_pPayload, 312);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk131, 313);
OFFSET_ASSERT(nn::nex::PacketIn, m_address, 320);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk140, 328);
OFFSET_ASSERT(nn::nex::PacketIn, m_pLinkedPacket, 464);
OFFSET_ASSERT(nn::nex::PacketIn, m_pSubStreamFlags, 472);
OFFSET_ASSERT(nn::nex::PacketIn, m_pPending, 480);
OFFSET_ASSERT(nn::nex::PacketIn, m_index, 488);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk1e8, 496);
OFFSET_ASSERT(nn::nex::PacketIn, m_unk1ec, 500);

namespace nn { namespace nex { 
/// Size 0x240.
class PacketOut
{
public:
    s64 m_vtbl; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_isQueued; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_bufferPos; ///< 0x10
    s64 m_bufferLen; ///< 0x18
    s64 m_bufferCap; ///< 0x20
    s64 m_retryCount; ///< 0x28
    s64 m_pSendBuffer; ///< 0x30
    s64 m_pAckBuffer; ///< 0x38
    u8 m_type; ///< 0x40
    u8 m_unk41[1]; ///< 0x41
    u8 pad_42[2]; ///< 0x42
    s32 m_headerBits; ///< 0x44
    u8 m_unk46[18]; ///< 0x48
    u8 pad_5a[6]; ///< 0x5A
    s64 m_packetFlags; ///< 0x60
    u16 m_extraData; ///< 0x68
    u8 m_unk62[6]; ///< 0x6A
    s64 m_sequenceId; ///< 0x70
    u16 m_timeout; ///< 0x78
    u8 m_unk72[6]; ///< 0x7A
    s64 m_streamId; ///< 0x80
    u16 m_signature; ///< 0x88
    u8 m_unk82[14]; ///< 0x8A
    s64 m_phase; ///< 0x98
    s64 m_streamInfo; ///< 0xA0
    s32 m_state; ///< 0xA8
    u8 m_checksum; ///< 0xAC
    u8 m_unka5[3]; ///< 0xAD
    s32 m_fields; ///< 0xB0
    u16 m_headerWord; ///< 0xB4
    u8 m_unkae[1]; ///< 0xB6
    s8 m_streamType; ///< 0xB7
    u8 m_unkb8[1]; ///< 0xB8
    s8 m_streamFlags; ///< 0xB9
    s16 m_sequenceLow; ///< 0xBA
    u8 m_unkbc[17]; ///< 0xBC
    s8 m_isSent; ///< 0xCD
    u8 m_unkce_[2]; ///< 0xCE
    s32 m_keyId; ///< 0xD0
    u16 m_unkcc; ///< 0xD4
    u8 m_unkce[2]; ///< 0xD6
    s32 m_endpoint; ///< 0xD8
    u8 m_unkd4[4]; ///< 0xDC
    s64 m_sendTime; ///< 0xE0
    s64 m_connection; ///< 0xE8
    s64 m_sequenceNo; ///< 0xF0
    s64 m_extHeader; ///< 0xF8
    s32 m_tokenA; ///< 0x100
    s16 m_tokenB; ///< 0x104
    s16 m_tokenC; ///< 0x106
    s32 m_checkA; ///< 0x108
    s32 m_checkB; ///< 0x10C
    s32 m_timestamp; ///< 0x110
    s8 m_isEncrypted; ///< 0x114
    s8 m_isCompressed; ///< 0x115
    u8 m_unk116[2]; ///< 0x116
    s32 m_ackId; ///< 0x118
    s32 m_ackMask; ///< 0x11C
    u8 m_unk120[16]; ///< 0x120
    s8 m_isDone; ///< 0x130
    u8 m_unk131_[7]; ///< 0x131
    u8 m_pPayload; ///< 0x138
    u8 m_unk131[7]; ///< 0x139
    s64 m_address; ///< 0x140
    u8 m_unk140[128]; ///< 0x148
    s32 m_matchKey; ///< 0x1C8
    u8 m_unk1cc[4]; ///< 0x1CC
    s64 m_sendTick; ///< 0x1D0
    s64 m_pAckFlags; ///< 0x1D8
    s64 m_lastAck; ///< 0x1E0
    s64 m_mode; ///< 0x1E8
    s32 m_pRetransmit; ///< 0x1F0
    u8 m_unk1ec[4]; ///< 0x1F4
    s64 m_pOwner; ///< 0x1F8
    s64 m_sendSeq; ///< 0x200
    s32 m_ackTime; ///< 0x208
    u8 m_unk204[4]; ///< 0x20C
    s64 m_flags; ///< 0x210
    u16 m_pData; ///< 0x218
    u8 m_unk212[6]; ///< 0x21A
    s64 m_ackState; ///< 0x220
    s32 m_retries; ///< 0x228
    u8 m_unk224[4]; ///< 0x22C
    s64 m_windowSize; ///< 0x230
    s32 m_unk230; ///< 0x238
    u8 m_unk234[4]; ///< 0x23C

    s64 SetInternalPayload(nn::nex::Buffer *a0);
    PacketOut(nn::nex::PRUDPEndPoint *a0, nn::nex::PacketType a1, unsigned short a2, nn::nex::Buffer *a3, unsigned int a4);
    ~PacketOut();
    s64 ReadyToSend();
};
} }
SIZE_ASSERT(nn::nex::PacketOut, 576);
OFFSET_ASSERT(nn::nex::PacketOut, m_vtbl, 0);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk8, 8);
OFFSET_ASSERT(nn::nex::PacketOut, m_isQueued, 12);
OFFSET_ASSERT(nn::nex::PacketOut, m_unkd, 13);
OFFSET_ASSERT(nn::nex::PacketOut, m_bufferPos, 16);
OFFSET_ASSERT(nn::nex::PacketOut, m_bufferLen, 24);
OFFSET_ASSERT(nn::nex::PacketOut, m_bufferCap, 32);
OFFSET_ASSERT(nn::nex::PacketOut, m_retryCount, 40);
OFFSET_ASSERT(nn::nex::PacketOut, m_pSendBuffer, 48);
OFFSET_ASSERT(nn::nex::PacketOut, m_pAckBuffer, 56);
OFFSET_ASSERT(nn::nex::PacketOut, m_type, 64);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk41, 65);
OFFSET_ASSERT(nn::nex::PacketOut, m_headerBits, 68);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk46, 72);
OFFSET_ASSERT(nn::nex::PacketOut, m_packetFlags, 96);
OFFSET_ASSERT(nn::nex::PacketOut, m_extraData, 104);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk62, 106);
OFFSET_ASSERT(nn::nex::PacketOut, m_sequenceId, 112);
OFFSET_ASSERT(nn::nex::PacketOut, m_timeout, 120);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk72, 122);
OFFSET_ASSERT(nn::nex::PacketOut, m_streamId, 128);
OFFSET_ASSERT(nn::nex::PacketOut, m_signature, 136);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk82, 138);
OFFSET_ASSERT(nn::nex::PacketOut, m_phase, 152);
OFFSET_ASSERT(nn::nex::PacketOut, m_streamInfo, 160);
OFFSET_ASSERT(nn::nex::PacketOut, m_state, 168);
OFFSET_ASSERT(nn::nex::PacketOut, m_checksum, 172);
OFFSET_ASSERT(nn::nex::PacketOut, m_unka5, 173);
OFFSET_ASSERT(nn::nex::PacketOut, m_fields, 176);
OFFSET_ASSERT(nn::nex::PacketOut, m_headerWord, 180);
OFFSET_ASSERT(nn::nex::PacketOut, m_unkae, 182);
OFFSET_ASSERT(nn::nex::PacketOut, m_streamType, 183);
OFFSET_ASSERT(nn::nex::PacketOut, m_unkb8, 184);
OFFSET_ASSERT(nn::nex::PacketOut, m_streamFlags, 185);
OFFSET_ASSERT(nn::nex::PacketOut, m_sequenceLow, 186);
OFFSET_ASSERT(nn::nex::PacketOut, m_unkbc, 188);
OFFSET_ASSERT(nn::nex::PacketOut, m_isSent, 205);
OFFSET_ASSERT(nn::nex::PacketOut, m_unkce_, 206);
OFFSET_ASSERT(nn::nex::PacketOut, m_keyId, 208);
OFFSET_ASSERT(nn::nex::PacketOut, m_unkcc, 212);
OFFSET_ASSERT(nn::nex::PacketOut, m_unkce, 214);
OFFSET_ASSERT(nn::nex::PacketOut, m_endpoint, 216);
OFFSET_ASSERT(nn::nex::PacketOut, m_unkd4, 220);
OFFSET_ASSERT(nn::nex::PacketOut, m_sendTime, 224);
OFFSET_ASSERT(nn::nex::PacketOut, m_connection, 232);
OFFSET_ASSERT(nn::nex::PacketOut, m_sequenceNo, 240);
OFFSET_ASSERT(nn::nex::PacketOut, m_extHeader, 248);
OFFSET_ASSERT(nn::nex::PacketOut, m_tokenA, 256);
OFFSET_ASSERT(nn::nex::PacketOut, m_tokenB, 260);
OFFSET_ASSERT(nn::nex::PacketOut, m_tokenC, 262);
OFFSET_ASSERT(nn::nex::PacketOut, m_checkA, 264);
OFFSET_ASSERT(nn::nex::PacketOut, m_checkB, 268);
OFFSET_ASSERT(nn::nex::PacketOut, m_timestamp, 272);
OFFSET_ASSERT(nn::nex::PacketOut, m_isEncrypted, 276);
OFFSET_ASSERT(nn::nex::PacketOut, m_isCompressed, 277);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk116, 278);
OFFSET_ASSERT(nn::nex::PacketOut, m_ackId, 280);
OFFSET_ASSERT(nn::nex::PacketOut, m_ackMask, 284);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk120, 288);
OFFSET_ASSERT(nn::nex::PacketOut, m_isDone, 304);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk131_, 305);
OFFSET_ASSERT(nn::nex::PacketOut, m_pPayload, 312);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk131, 313);
OFFSET_ASSERT(nn::nex::PacketOut, m_address, 320);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk140, 328);
OFFSET_ASSERT(nn::nex::PacketOut, m_matchKey, 456);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk1cc, 460);
OFFSET_ASSERT(nn::nex::PacketOut, m_sendTick, 464);
OFFSET_ASSERT(nn::nex::PacketOut, m_pAckFlags, 472);
OFFSET_ASSERT(nn::nex::PacketOut, m_lastAck, 480);
OFFSET_ASSERT(nn::nex::PacketOut, m_mode, 488);
OFFSET_ASSERT(nn::nex::PacketOut, m_pRetransmit, 496);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk1ec, 500);
OFFSET_ASSERT(nn::nex::PacketOut, m_pOwner, 504);
OFFSET_ASSERT(nn::nex::PacketOut, m_sendSeq, 512);
OFFSET_ASSERT(nn::nex::PacketOut, m_ackTime, 520);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk204, 524);
OFFSET_ASSERT(nn::nex::PacketOut, m_flags, 528);
OFFSET_ASSERT(nn::nex::PacketOut, m_pData, 536);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk212, 538);
OFFSET_ASSERT(nn::nex::PacketOut, m_ackState, 544);
OFFSET_ASSERT(nn::nex::PacketOut, m_retries, 552);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk224, 556);
OFFSET_ASSERT(nn::nex::PacketOut, m_windowSize, 560);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk230, 568);
OFFSET_ASSERT(nn::nex::PacketOut, m_unk234, 572);

namespace nn { namespace nex { 
/// Size 0x68.
class SlidingWindow
{
public:
    void *m_pNext; ///< 0x0
    s64 m_pBegin; ///< 0x8
    s64 m_pEnd; ///< 0x10
    s64 m_count; ///< 0x18
    u16 m_windowSize; ///< 0x20
    u8 m_unk22[14]; ///< 0x22
    u16 m_nextSequenceId; ///< 0x30
    u8 m_unk32[14]; ///< 0x32
    u16 m_windowEnd; ///< 0x40
    u8 m_unk42[14]; ///< 0x42
    u16 m_windowStart; ///< 0x50
    u8 m_unk52[6]; ///< 0x52
    s32 m_pendingCount; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s32 m_capacity; ///< 0x60
    u8 m_unk64[4]; ///< 0x64

    s64 Purge();
    s64 Push(nn::nex::PacketOut *a0);
    s64 GetNextToSend();
    s64 GetPacket(nn::nex::LogicalClockTmpl<unsigned short, short> a0);
    s64 Acknowledged(nn::nex::LogicalClockTmpl<unsigned short, short> a0, nn::nex::qMap<unsigned int, unsigned int>&a1);
    ~SlidingWindow();
};
} }
SIZE_ASSERT(nn::nex::SlidingWindow, 104);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_pNext, 0);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_pBegin, 8);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_pEnd, 16);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_count, 24);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_windowSize, 32);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_unk22, 34);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_nextSequenceId, 48);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_unk32, 50);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_windowEnd, 64);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_unk42, 66);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_windowStart, 80);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_unk52, 82);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_pendingCount, 88);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_unk5c, 92);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_capacity, 96);
OFFSET_ASSERT(nn::nex::SlidingWindow, m_unk64, 100);

namespace nn { namespace nex { 
/// Size 0x50.
class TimeoutManager
{
public:
    void *m_pNodeLink; ///< 0x0
    s64 m_pBeginNode; ///< 0x8
    s64 m_pRootNode; ///< 0x10
    s64 m_nodeCount; ///< 0x18
    s64 m_pLastNode; ///< 0x20
    s64 m_pEndNode; ///< 0x28
    s64 m_activeCount; ///< 0x30
    u8 m_isRunning; ///< 0x38
    u8 m_unk39[7]; ///< 0x39
    s64 m_pPackets; ///< 0x40
    s64 m_pPacketsEnd; ///< 0x48

    s64 CancelPacketTimeout(nn::nex::PacketOut *a0);
    s64 SchedulePacketTimeout(nn::nex::PacketOut *a0);
    s64 ServicePacketTimeouts(nn::nex::Time const&a0);
    s64 ForceSetPacketTimeouts(nn::nex::Time a0);
};
} }
SIZE_ASSERT(nn::nex::TimeoutManager, 80);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_pNodeLink, 0);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_pBeginNode, 8);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_pRootNode, 16);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_nodeCount, 24);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_pLastNode, 32);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_pEndNode, 40);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_activeCount, 48);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_isRunning, 56);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_unk39, 57);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_pPackets, 64);
OFFSET_ASSERT(nn::nex::TimeoutManager, m_pPacketsEnd, 72);

namespace nn { namespace nex { 
/// Size 0x18.
template <class T0, class T1>
struct qMap
{
    s64 m_pBegin; ///< 0x0
    s64 m_head; ///< 0x8
    s64 m_count; ///< 0x10
};
} }
SIZE_ASSERT(nn::nex::qMap<>, 24);
OFFSET_ASSERT(nn::nex::qMap<>, m_pBegin, 0);
OFFSET_ASSERT(nn::nex::qMap<>, m_head, 8);
OFFSET_ASSERT(nn::nex::qMap<>, m_count, 16);
