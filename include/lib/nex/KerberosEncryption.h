#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/HMACChecksum.h"
#include "lib/nex/Key.h"
#include "lib/nex/RC4Encryption.h"

namespace nn { namespace nex { 
/// Size 0x3A0.
class KerberosEncryption
{
public:
    u8 m_unk0[8]; ///< 0x0
    nn::nex::RC4Encryption m_cipher; ///< 0x8
    u8 m_unk260[64]; ///< 0x260
    nn::nex::HMACChecksum m_hmac; ///< 0x2A0
    u8 m_unk2f0[136]; ///< 0x2F0
    nn::nex::Key m_key; ///< 0x378

    KerberosEncryption();
    ~KerberosEncryption();
    s64 SetKey(nn::nex::Key const&a0);
    s32 Decrypt(nn::nex::Buffer const&a0, nn::nex::Buffer *a1);
    s64 Encrypt(nn::nex::Buffer const&a0, nn::nex::Buffer *a1, nn::nex::Key const&a2);
    s32 Decrypt(nn::nex::Buffer const&a0, nn::nex::Buffer *a1, nn::nex::Key const&a2);
    s64 CreateKey(nn::nex::CallContext *a0, u64 a1, char const*a2, nn::nex::Key *a3);
    nn::nex::Key CreateKey(u64 a0, char const*a1);
    ReturnBuffer24 GenerateConcatenateKey(nn::nex::Key const&a0, nn::nex::Key const&a1);
};
} }
SIZE_ASSERT(nn::nex::KerberosEncryption, 928);
OFFSET_ASSERT(nn::nex::KerberosEncryption, m_unk0, 0);
OFFSET_ASSERT(nn::nex::KerberosEncryption, m_cipher, 8);
OFFSET_ASSERT(nn::nex::KerberosEncryption, m_unk260, 608);
OFFSET_ASSERT(nn::nex::KerberosEncryption, m_hmac, 672);
OFFSET_ASSERT(nn::nex::KerberosEncryption, m_unk2f0, 752);
OFFSET_ASSERT(nn::nex::KerberosEncryption, m_key, 888);
