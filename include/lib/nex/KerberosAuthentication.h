#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x10.
class KerberosAuthentication
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_isValid; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    s64 PrepareConnectionRequest(nn::nex::BitStream *a0, nn::nex::AuthenticationClient *a1, nn::nex::Ticket *a2, unsigned int *a3);
    s64 ValidateConnectionRequest(nn::nex::BitStream *a0, nn::nex::BitStream *a1, nn::nex::AuthenticationClient *a2, unsigned int *a3, nn::nex::Ticket **a4);
};
} }
SIZE_ASSERT(nn::nex::KerberosAuthentication, 16);
OFFSET_ASSERT(nn::nex::KerberosAuthentication, m_unk0, 0);
OFFSET_ASSERT(nn::nex::KerberosAuthentication, m_isValid, 8);
OFFSET_ASSERT(nn::nex::KerberosAuthentication, m_unk9, 9);
