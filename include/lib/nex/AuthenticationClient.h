#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x38.
class AuthenticationClient
{
public:
    s64 m_vptr; ///< 0x0
    s64 m_token; ///< 0x8
    u8 m_unk10[16]; ///< 0x10
    s64 m_pDataAdapter; ///< 0x20
    s64 m_pKerberosEncryption; ///< 0x28
    s64 m_pKey; ///< 0x30

    AuthenticationClient();
    ~AuthenticationClient();
    s64 UpdateProtocolsDefaultCredentials(nn::nex::Credentials *a0);
};
} }
SIZE_ASSERT(nn::nex::AuthenticationClient, 56);
OFFSET_ASSERT(nn::nex::AuthenticationClient, m_vptr, 0);
OFFSET_ASSERT(nn::nex::AuthenticationClient, m_token, 8);
OFFSET_ASSERT(nn::nex::AuthenticationClient, m_unk10, 16);
OFFSET_ASSERT(nn::nex::AuthenticationClient, m_pDataAdapter, 32);
OFFSET_ASSERT(nn::nex::AuthenticationClient, m_pKerberosEncryption, 40);
OFFSET_ASSERT(nn::nex::AuthenticationClient, m_pKey, 48);
