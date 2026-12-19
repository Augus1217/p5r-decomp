#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x90.
class TicketGrantingProtocolClient
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_isInitialized; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_pBuffer; ///< 0x10
    s64 m_writePos; ///< 0x18
    u8 m_unk20[40]; ///< 0x20
    u16 m_port; ///< 0x48
    u8 m_unk4a[6]; ///< 0x4A
    s64 m_sendSeqId; ///< 0x50
    s64 m_recvSeqId; ///< 0x58
    u8 m_flags; ///< 0x60
    u8 m_unk61[7]; ///< 0x61
    s64 m_lastSendTime; ///< 0x68
    u8 m_isEnabled; ///< 0x70
    u8 m_unk71[7]; ///< 0x71
    s64 m_lastRecvTime; ///< 0x78
    s32 m_retryCount; ///< 0x80
    u8 m_unk84[4]; ///< 0x84
    s64 m_pPendingCall; ///< 0x88

    TicketGrantingProtocolClient(u16 protocolId);
    s64 ProtoReturn_RequestTicket(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 ProtoReturn_ValidateAndRequestTicketWithParam(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s32 CallValidateAndRequestTicketWithParam(nn::nex::ProtocolCallContext *a0, nn::nex::ValidateAndRequestTicketParam const&a1, nn::nex::ValidateAndRequestTicketResult *a2);
    s64 ExtractCallSpecificResults(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    ~TicketGrantingProtocolClient();
    s64 CreateResponder() const;
};
} }
SIZE_ASSERT(nn::nex::TicketGrantingProtocolClient, 144);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_isInitialized, 8);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_unk9, 9);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_pBuffer, 16);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_writePos, 24);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_unk20, 32);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_port, 72);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_sendSeqId, 80);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_recvSeqId, 88);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_flags, 96);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_unk61, 97);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_lastSendTime, 104);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_isEnabled, 112);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_unk71, 113);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_lastRecvTime, 120);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_retryCount, 128);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_unk84, 132);
OFFSET_ASSERT(nn::nex::TicketGrantingProtocolClient, m_pPendingCall, 136);

namespace nn { namespace nex { 
/// Size 0x70.
class _DDL_ValidateAndRequestTicketParam
{
public:
    s64 m_pVtbl; ///< 0x0
    s8 m_isValid; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_string; ///< 0x10
    u8 m_unk18[40]; ///< 0x18
    s64 m_stationId; ///< 0x40
    u8 m_unk48[33]; ///< 0x48
    u8 m_isRequested; ///< 0x69
    u8 m_unk6a[6]; ///< 0x6A

    ~_DDL_ValidateAndRequestTicketParam();
    s64 Add(nn::nex::Message *a0, nn::nex::_DDL_ValidateAndRequestTicketParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketParam, 112);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketParam, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketParam, m_isValid, 8);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketParam, m_string, 16);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketParam, m_unk18, 24);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketParam, m_stationId, 64);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketParam, m_unk48, 72);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketParam, m_isRequested, 105);
OFFSET_ASSERT(nn::nex::_DDL_ValidateAndRequestTicketParam, m_unk6a, 106);
