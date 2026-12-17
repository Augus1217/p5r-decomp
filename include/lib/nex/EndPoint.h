#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xC8.
class EndPoint
{
public:
    enum _ConnectionState : u32
    {
    };
    s64 m_vtable; ///< 0x0
    s64 m_pOwner; ///< 0x8
    s64 m_stationUrl; ///< 0x10
    s64 m_pInetAddress; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 m_pSendQueueRef; ///< 0x28
    s64 m_pSendQueue; ///< 0x30
    s64 m_pSendQueueTail; ///< 0x38
    s64 m_pRecvQueueRef; ///< 0x40
    s64 m_pRecvQueue; ///< 0x48
    s64 m_pRecvQueueTail; ///< 0x50
    s64 m_pEventQueueRef; ///< 0x58
    s64 m_pEventQueue; ///< 0x60
    s64 m_pEventQueueTail; ///< 0x68
    s64 m_pConnection; ///< 0x70
    u8 m_isConnected; ///< 0x78
    u8 m_isClosing; ///< 0x79
    s8 m_isReady; ///< 0x7A
    u8 m_unk7b[5]; ///< 0x7B
    s64 m_pParent; ///< 0x80
    s32 m_state; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    s32 m_connectionId; ///< 0x90
    u8 m_unk94[4]; ///< 0x94
    s64 m_contextId; ///< 0x98
    s32 m_refCount; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_pSession; ///< 0xA8
    s8 m_isActive; ///< 0xB0
    u8 m_unkb1[7]; ///< 0xB1
    s64 m_pNext; ///< 0xB8
    s64 m_pTransport; ///< 0xC0

    EndPoint(nn::nex::ConnectionOrientedStream *a0, nn::nex::StationURL const*a1);
    ~EndPoint();
    s64 SetConnectionID(unsigned int a0);
    s64 SetPrincipalID(unsigned long a0);
    s64 UnregisterEventHandler();
    nn::nex::qResult RegisterEventHandler(nn::nex::EndPointEventHandler *a0);
    s64 SignalFaultEvent(nn::nex::NetFaultReason a0, bool a1);
    s64 DisableKeepAlive();
    void SetErrorHolder(nn::nex::FirstErrorHolder *a0);
    void UnsetErrorHolder();
};
} }
SIZE_ASSERT(nn::nex::EndPoint, 200);
OFFSET_ASSERT(nn::nex::EndPoint, m_vtable, 0);
OFFSET_ASSERT(nn::nex::EndPoint, m_pOwner, 8);
OFFSET_ASSERT(nn::nex::EndPoint, m_stationUrl, 16);
OFFSET_ASSERT(nn::nex::EndPoint, m_pInetAddress, 24);
OFFSET_ASSERT(nn::nex::EndPoint, m_unk20, 32);
OFFSET_ASSERT(nn::nex::EndPoint, m_pSendQueueRef, 40);
OFFSET_ASSERT(nn::nex::EndPoint, m_pSendQueue, 48);
OFFSET_ASSERT(nn::nex::EndPoint, m_pSendQueueTail, 56);
OFFSET_ASSERT(nn::nex::EndPoint, m_pRecvQueueRef, 64);
OFFSET_ASSERT(nn::nex::EndPoint, m_pRecvQueue, 72);
OFFSET_ASSERT(nn::nex::EndPoint, m_pRecvQueueTail, 80);
OFFSET_ASSERT(nn::nex::EndPoint, m_pEventQueueRef, 88);
OFFSET_ASSERT(nn::nex::EndPoint, m_pEventQueue, 96);
OFFSET_ASSERT(nn::nex::EndPoint, m_pEventQueueTail, 104);
OFFSET_ASSERT(nn::nex::EndPoint, m_pConnection, 112);
OFFSET_ASSERT(nn::nex::EndPoint, m_isConnected, 120);
OFFSET_ASSERT(nn::nex::EndPoint, m_isClosing, 121);
OFFSET_ASSERT(nn::nex::EndPoint, m_isReady, 122);
OFFSET_ASSERT(nn::nex::EndPoint, m_unk7b, 123);
OFFSET_ASSERT(nn::nex::EndPoint, m_pParent, 128);
OFFSET_ASSERT(nn::nex::EndPoint, m_state, 136);
OFFSET_ASSERT(nn::nex::EndPoint, m_unk8c, 140);
OFFSET_ASSERT(nn::nex::EndPoint, m_connectionId, 144);
OFFSET_ASSERT(nn::nex::EndPoint, m_unk94, 148);
OFFSET_ASSERT(nn::nex::EndPoint, m_contextId, 152);
OFFSET_ASSERT(nn::nex::EndPoint, m_refCount, 160);
OFFSET_ASSERT(nn::nex::EndPoint, m_unka4, 164);
OFFSET_ASSERT(nn::nex::EndPoint, m_pSession, 168);
OFFSET_ASSERT(nn::nex::EndPoint, m_isActive, 176);
OFFSET_ASSERT(nn::nex::EndPoint, m_unkb1, 177);
OFFSET_ASSERT(nn::nex::EndPoint, m_pNext, 184);
OFFSET_ASSERT(nn::nex::EndPoint, m_pTransport, 192);
