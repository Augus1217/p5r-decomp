#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ServiceClient
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    u8 m_unk18;
    u8 m_unk19[7];
    ~ServiceClient();
    s64 GetProtocolRegistry() const;
    s64 UseLocalLoopback(unsigned long a0, unsigned int a1);
    s64 Bind(nn_nex_Credentials*a0);
    s64 Unbind();
    s64 IsConnected() const;
    s64 IsFaulty() const;
    s64 ConnectionStateHasChanged();
    s64 SetDependentRvConnection(nn_nex_ProtocolCallContext*a0) const;
    ServiceClient(unsigned int a0);
    s64 GetConnection(unsigned short a0) const;
};
} }
SIZE_ASSERT(nn_nex_ServiceClient, 32);
OFFSET_ASSERT(nn_nex_ServiceClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ServiceClient, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ServiceClient, m_unkc, 12);
OFFSET_ASSERT(nn_nex_ServiceClient, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ServiceClient, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ServiceClient, m_unk19, 25);
