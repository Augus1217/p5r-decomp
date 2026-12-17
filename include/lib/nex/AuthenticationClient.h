#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct AuthenticationClient
{
    s64 m_unk0;
    u8 m_unk8[24];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    ~AuthenticationClient();
    s64 UpdateProtocolsDefaultCredentials(nn_nex_Credentials*a0);
    AuthenticationClient();
};
} }
SIZE_ASSERT(nn_nex_AuthenticationClient, 56);
OFFSET_ASSERT(nn_nex_AuthenticationClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_AuthenticationClient, m_unk8, 8);
OFFSET_ASSERT(nn_nex_AuthenticationClient, m_unk20, 32);
OFFSET_ASSERT(nn_nex_AuthenticationClient, m_unk28, 40);
OFFSET_ASSERT(nn_nex_AuthenticationClient, m_unk30, 48);
