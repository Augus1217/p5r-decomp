#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CriticalSection.h"
#include "lib/nex/InetAddress.h"

namespace nn { namespace nex { 
class EmulationDevice
{
public:
    // layout unknown: no IDB struct
    ~EmulationDevice();
    void Enable();
};
} }

namespace nn { namespace nex { 
/// Size 0x290.
class RootTransport
{
public:
    s64 m_pVtable; ///< 0x0
    nn::nex::RootTransport *m_pNext; ///< 0x8
    s64 m_pBufferHead; ///< 0x10
    s64 m_bufferCapacity; ///< 0x18
    u8 m_unk20[48]; ///< 0x20
    nn::nex::CriticalSection m_lock; ///< 0x50
    s32 m_mtu; ///< 0x98
    s8 m_isOpen; ///< 0x9C
    u8 m_unk9d[3]; ///< 0x9D
    s64 m_pSendBuffer; ///< 0xA0
    s8 m_isBlocked; ///< 0xA8
    u8 m_unka9[7]; ///< 0xA9
    s64 m_pRecvHead; ///< 0xB0
    s64 m_lastAckId; ///< 0xB8
    s64 m_pPendingAck; ///< 0xC0
    s64 m_pBodyBegin; ///< 0xC8
    s8 m_isSecure; ///< 0xD0
    u8 m_unkd1[7]; ///< 0xD1
    s64 m_pHandler; ///< 0xD8
    s64 m_connectionId; ///< 0xE0
    s64 m_pTimer; ///< 0xE8
    s64 m_streamManager; ///< 0xF0
    u8 m_unkf8[8]; ///< 0xF8
    s64 m_pQueueBegin; ///< 0x100
    s64 m_pQueueEnd; ///< 0x108
    s64 m_pBufferEnd; ///< 0x110
    s64 m_pSelf; ///< 0x118
    s64 m_pUserData; ///< 0x120
    s16 m_state; ///< 0x128
    u8 m_unk12a[6]; ///< 0x12A
    s64 m_pFirstNode; ///< 0x130
    s64 m_pLastNode; ///< 0x138
    s64 m_pCurrentStream; ///< 0x140
    s64 m_pSocket; ///< 0x148
    s64 m_hostName; ///< 0x150
    s8 m_isAttached; ///< 0x158
    u8 m_unk159[15]; ///< 0x159
    s64 m_pAttachedRef; ///< 0x168
    s64 m_chunkSize; ///< 0x170
    s16 m_retryCount; ///< 0x178
    u8 m_unk17a[6]; ///< 0x17A
    s64 m_hostAddress; ///< 0x180
    s8 m_isQueued; ///< 0x188
    u8 m_unk189[15]; ///< 0x189
    s64 m_pQueuedRef; ///< 0x198
    s64 m_queueCapacity; ///< 0x1A0
    s16 m_ackCount; ///< 0x1A8
    u8 m_unk1aa[10]; ///< 0x1AA
    s32 m_pendingNum; ///< 0x1B4
    s8 m_isReady; ///< 0x1B8
    u8 m_unk1b9[7]; ///< 0x1B9
    s64 m_pPropsBase; ///< 0x1C0
    s8 m_isEncrypted; ///< 0x1C8
    u8 m_unk1c9[1]; ///< 0x1C9
    s16 m_errorCode; ///< 0x1CA
    u8 m_unk1cc[5]; ///< 0x1CC
    s8 m_isEnabled; ///< 0x1D1
    u8 m_unk1d2[2]; ///< 0x1D2
    s8 m_isClosing; ///< 0x1D4
    s8 m_isRunning; ///< 0x1D5
    u8 m_unk1d6[2]; ///< 0x1D6
    s64 m_pHandle; ///< 0x1D8
    s64 m_pDataBegin; ///< 0x1E0
    s64 m_pDataEnd; ///< 0x1E8
    s64 m_pExtra; ///< 0x1F0
    nn::nex::InetAddress m_remoteAddress; ///< 0x1F8
    s64 m_label; ///< 0x288

    s64 SetWellKnownPortNumber(u16 a0);
    s32 GetNextPortNumber();
    RootTransport();
    ~RootTransport();
    s64 GetRouter();
    s64 GetRelay();
    s32 RejectPacket(nn::nex::Buffer *a0, nn::nex::InetAddress const*a1);
    void EnableUPnPSupport(bool a0);
    nn::nex::qResult Initialize();
    nn::nex::qResult Send(nn::nex::TransportProtocol::Type a0, nn::nex::StationURL *a1, nn::nex::Buffer *a2);
    s64 ClearPacketInPacketBufferPool();
};
} }
SIZE_ASSERT(nn::nex::RootTransport, 656);
OFFSET_ASSERT(nn::nex::RootTransport, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::RootTransport, m_pNext, 8);
OFFSET_ASSERT(nn::nex::RootTransport, m_pBufferHead, 16);
OFFSET_ASSERT(nn::nex::RootTransport, m_bufferCapacity, 24);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk20, 32);
OFFSET_ASSERT(nn::nex::RootTransport, m_lock, 80);
OFFSET_ASSERT(nn::nex::RootTransport, m_mtu, 152);
OFFSET_ASSERT(nn::nex::RootTransport, m_isOpen, 156);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk9d, 157);
OFFSET_ASSERT(nn::nex::RootTransport, m_pSendBuffer, 160);
OFFSET_ASSERT(nn::nex::RootTransport, m_isBlocked, 168);
OFFSET_ASSERT(nn::nex::RootTransport, m_unka9, 169);
OFFSET_ASSERT(nn::nex::RootTransport, m_pRecvHead, 176);
OFFSET_ASSERT(nn::nex::RootTransport, m_lastAckId, 184);
OFFSET_ASSERT(nn::nex::RootTransport, m_pPendingAck, 192);
OFFSET_ASSERT(nn::nex::RootTransport, m_pBodyBegin, 200);
OFFSET_ASSERT(nn::nex::RootTransport, m_isSecure, 208);
OFFSET_ASSERT(nn::nex::RootTransport, m_unkd1, 209);
OFFSET_ASSERT(nn::nex::RootTransport, m_pHandler, 216);
OFFSET_ASSERT(nn::nex::RootTransport, m_connectionId, 224);
OFFSET_ASSERT(nn::nex::RootTransport, m_pTimer, 232);
OFFSET_ASSERT(nn::nex::RootTransport, m_streamManager, 240);
OFFSET_ASSERT(nn::nex::RootTransport, m_unkf8, 248);
OFFSET_ASSERT(nn::nex::RootTransport, m_pQueueBegin, 256);
OFFSET_ASSERT(nn::nex::RootTransport, m_pQueueEnd, 264);
OFFSET_ASSERT(nn::nex::RootTransport, m_pBufferEnd, 272);
OFFSET_ASSERT(nn::nex::RootTransport, m_pSelf, 280);
OFFSET_ASSERT(nn::nex::RootTransport, m_pUserData, 288);
OFFSET_ASSERT(nn::nex::RootTransport, m_state, 296);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk12a, 298);
OFFSET_ASSERT(nn::nex::RootTransport, m_pFirstNode, 304);
OFFSET_ASSERT(nn::nex::RootTransport, m_pLastNode, 312);
OFFSET_ASSERT(nn::nex::RootTransport, m_pCurrentStream, 320);
OFFSET_ASSERT(nn::nex::RootTransport, m_pSocket, 328);
OFFSET_ASSERT(nn::nex::RootTransport, m_hostName, 336);
OFFSET_ASSERT(nn::nex::RootTransport, m_isAttached, 344);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk159, 345);
OFFSET_ASSERT(nn::nex::RootTransport, m_pAttachedRef, 360);
OFFSET_ASSERT(nn::nex::RootTransport, m_chunkSize, 368);
OFFSET_ASSERT(nn::nex::RootTransport, m_retryCount, 376);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk17a, 378);
OFFSET_ASSERT(nn::nex::RootTransport, m_hostAddress, 384);
OFFSET_ASSERT(nn::nex::RootTransport, m_isQueued, 392);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk189, 393);
OFFSET_ASSERT(nn::nex::RootTransport, m_pQueuedRef, 408);
OFFSET_ASSERT(nn::nex::RootTransport, m_queueCapacity, 416);
OFFSET_ASSERT(nn::nex::RootTransport, m_ackCount, 424);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk1aa, 426);
OFFSET_ASSERT(nn::nex::RootTransport, m_pendingNum, 436);
OFFSET_ASSERT(nn::nex::RootTransport, m_isReady, 440);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk1b9, 441);
OFFSET_ASSERT(nn::nex::RootTransport, m_pPropsBase, 448);
OFFSET_ASSERT(nn::nex::RootTransport, m_isEncrypted, 456);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk1c9, 457);
OFFSET_ASSERT(nn::nex::RootTransport, m_errorCode, 458);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk1cc, 460);
OFFSET_ASSERT(nn::nex::RootTransport, m_isEnabled, 465);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk1d2, 466);
OFFSET_ASSERT(nn::nex::RootTransport, m_isClosing, 468);
OFFSET_ASSERT(nn::nex::RootTransport, m_isRunning, 469);
OFFSET_ASSERT(nn::nex::RootTransport, m_unk1d6, 470);
OFFSET_ASSERT(nn::nex::RootTransport, m_pHandle, 472);
OFFSET_ASSERT(nn::nex::RootTransport, m_pDataBegin, 480);
OFFSET_ASSERT(nn::nex::RootTransport, m_pDataEnd, 488);
OFFSET_ASSERT(nn::nex::RootTransport, m_pExtra, 496);
OFFSET_ASSERT(nn::nex::RootTransport, m_remoteAddress, 504);
OFFSET_ASSERT(nn::nex::RootTransport, m_label, 648);
