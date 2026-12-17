#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct KerberosAuthentication
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 PrepareConnectionRequest(nn_nex_BitStream*a0, nn_nex_AuthenticationClient*a1, nn_nex_Ticket*a2, unsigned int*a3);
    s64 ValidateConnectionRequest(nn_nex_BitStream*a0, nn_nex_BitStream*a1, nn_nex_AuthenticationClient*a2, unsigned int*a3, nn_nex_Ticket**a4);
};
} }
SIZE_ASSERT(nn_nex_KerberosAuthentication, 16);
OFFSET_ASSERT(nn_nex_KerberosAuthentication, m_unk0, 0);
OFFSET_ASSERT(nn_nex_KerberosAuthentication, m_unk8, 8);
OFFSET_ASSERT(nn_nex_KerberosAuthentication, m_unk9, 9);
