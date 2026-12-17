#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x48.
class EncryptionAlgorithm
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_baseVptr; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    void *m_pBegin; ///< 0x20
    s64 m_pEnd; ///< 0x28
    u8 m_unk30[8]; ///< 0x30
    s64 m_minLength; ///< 0x38
    s64 m_maxLength; ///< 0x40

    ~EncryptionAlgorithm();
    s64 SetKey(nn::nex::Key const&a0);
    s64 Encrypt(nn::nex::Buffer *a0);
    s64 Decrypt(nn::nex::Buffer *a0);
    s64 GetErrorString(unsigned int a0, char *a1, unsigned long a2);
    static s64 GetKeySize();
    s64 KeyHasChanged();
};
} }
SIZE_ASSERT(nn::nex::EncryptionAlgorithm, 72);
OFFSET_ASSERT(nn::nex::EncryptionAlgorithm, m_vtable, 0);
OFFSET_ASSERT(nn::nex::EncryptionAlgorithm, m_unk8, 8);
OFFSET_ASSERT(nn::nex::EncryptionAlgorithm, m_baseVptr, 16);
OFFSET_ASSERT(nn::nex::EncryptionAlgorithm, m_unk18, 24);
OFFSET_ASSERT(nn::nex::EncryptionAlgorithm, m_pBegin, 32);
OFFSET_ASSERT(nn::nex::EncryptionAlgorithm, m_pEnd, 40);
OFFSET_ASSERT(nn::nex::EncryptionAlgorithm, m_unk30, 48);
OFFSET_ASSERT(nn::nex::EncryptionAlgorithm, m_minLength, 56);
OFFSET_ASSERT(nn::nex::EncryptionAlgorithm, m_maxLength, 64);
