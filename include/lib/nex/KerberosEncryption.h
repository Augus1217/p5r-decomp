#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x3A0.
class KerberosEncryption
{
public:
    u8 m_unk0[928]; ///< 0x0

    KerberosEncryption();
    ~KerberosEncryption();
    s64 SetKey(nn::nex::Key const&a0);
    s64 Decrypt(nn::nex::Buffer const&a0, nn::nex::Buffer *a1);
    s64 Encrypt(nn::nex::Buffer const&a0, nn::nex::Buffer *a1, nn::nex::Key const&a2);
    s64 Decrypt(nn::nex::Buffer const&a0, nn::nex::Buffer *a1, nn::nex::Key const&a2);
    s64 CreateKey(nn::nex::CallContext *a0, unsigned long a1, char const*a2, nn::nex::Key *a3);
    nn::nex::Key CreateKey(unsigned long a0, char const*a1);
    ReturnBuffer24 GenerateConcatenateKey(nn::nex::Key const&a0, nn::nex::Key const&a1);
};
} }
SIZE_ASSERT(nn::nex::KerberosEncryption, 928);
OFFSET_ASSERT(nn::nex::KerberosEncryption, m_unk0, 0);
