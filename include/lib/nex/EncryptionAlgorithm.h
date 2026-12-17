#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct EncryptionAlgorithm
{
    s64 m_unk0;
    u8 m_unk8[48];
    s64 m_unk38;
    s64 m_unk40;
    ~EncryptionAlgorithm();
    s64 SetKey(nn_nex_Key const&a0);
    s64 Encrypt(nn_nex_Buffer*a0);
    s64 Decrypt(nn_nex_Buffer*a0);
    s64 GetErrorString(unsigned int a0, char*a1, unsigned long a2);
    s64 KeyHasChanged();
    static s64 GetKeySize();
};
} }
SIZE_ASSERT(nn_nex_EncryptionAlgorithm, 72);
OFFSET_ASSERT(nn_nex_EncryptionAlgorithm, m_unk0, 0);
OFFSET_ASSERT(nn_nex_EncryptionAlgorithm, m_unk8, 8);
OFFSET_ASSERT(nn_nex_EncryptionAlgorithm, m_unk38, 56);
OFFSET_ASSERT(nn_nex_EncryptionAlgorithm, m_unk40, 64);
