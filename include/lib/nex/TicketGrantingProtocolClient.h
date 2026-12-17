#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct TicketGrantingProtocolClient
{
    s64 m_unk0;
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[40];
    u16 m_unk48;
    u8 m_unk4a[22];
    u8 m_unk60;
    u8 m_unk61[15];
    u8 m_unk70;
    u8 m_unk71[23];
    s64 m_unk88;
    ~TicketGrantingProtocolClient();
    s64 ExtractCallSpecificResults(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 CreateResponder() const;
    TicketGrantingProtocolClient(unsigned short protocolId);
    s64 ProtoReturn_RequestTicket(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 ProtoReturn_ValidateAndRequestTicketWithParam(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 CallValidateAndRequestTicketWithParam(nn_nex_ProtocolCallContext*a0, nn_nex_ValidateAndRequestTicketParam const&a1, nn_nex_ValidateAndRequestTicketResult*a2);
};
} }
SIZE_ASSERT(nn_nex_TicketGrantingProtocolClient, 144);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk8, 8);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk9, 9);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk10, 16);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk18, 24);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk20, 32);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk48, 72);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk4a, 74);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk60, 96);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk61, 97);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk70, 112);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk71, 113);
OFFSET_ASSERT(nn_nex_TicketGrantingProtocolClient, m_unk88, 136);

namespace nn { namespace nex { 
struct _DDL_ValidateAndRequestTicketParam
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[40];
    s64 m_unk40;
    u8 m_unk48[33];
    u8 m_unk69;
    u8 m_unk6a[6];
    ~_DDL_ValidateAndRequestTicketParam();
    s64 Add(nn_nex_Message*a0, nn_nex__DDL_ValidateAndRequestTicketParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_ValidateAndRequestTicketParam, 112);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketParam, m_unk40, 64);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketParam, m_unk48, 72);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketParam, m_unk69, 105);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketParam, m_unk6a, 106);
