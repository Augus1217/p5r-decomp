#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct RC4Encryption
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    u8 m_unk18[4];
    u8 m_unk1c;
    u8 m_unk1d[3];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[512];
    u16 m_unk248;
    u8 m_unk24a;
    u8 m_unk24b[5];
    s64 m_unk250;
    ~RC4Encryption();
    s64 Encrypt(nn_nex_Buffer const&a0, nn_nex_Buffer*a1);
    s64 Encrypt(nn_nex_Buffer*a0);
    u64 Decrypt(nn_nex_Buffer const&a0, nn_nex_Buffer*a1);
    s64 Decrypt(nn_nex_Buffer*a0);
    s64 KeyHasChanged();
    RC4Encryption();
    s64 SetReinitEverytime(bool a0);
};
} }
SIZE_ASSERT(nn_nex_RC4Encryption, 600);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk0, 0);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk8, 8);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk10, 16);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk18, 24);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk1c, 28);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk1d, 29);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk20, 32);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk28, 40);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk30, 48);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk38, 56);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk40, 64);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk48, 72);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk248, 584);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk24a, 586);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk24b, 587);
OFFSET_ASSERT(nn_nex_RC4Encryption, m_unk250, 592);
