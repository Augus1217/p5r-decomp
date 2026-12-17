#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MD5ChecksumWithKey
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10;
    u8 m_unk11[7];
    s64 m_unk18;
    u8 m_unk20[4];
    u8 m_unk24;
    u8 m_unk25[3];
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    ~MD5ChecksumWithKey();
    s64 ComputeChecksum(nn_nex_Buffer const&a0, nn_nex_Buffer*a1);
    s64 ComputeChecksum(unsigned char const**a0, unsigned long const*a1, unsigned long a2, nn_nex_SignatureBytes&a3);
    s64 ComputeChecksumForTransportArray(unsigned char const**a0, unsigned long const*a1, unsigned long a2);
    static s64 GetDigestSize();
    MD5ChecksumWithKey();
};
} }
SIZE_ASSERT(nn_nex_MD5ChecksumWithKey, 80);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk8, 8);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk10, 16);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk11, 17);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk18, 24);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk20, 32);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk24, 36);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk25, 37);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk28, 40);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk30, 48);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk38, 56);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk40, 64);
OFFSET_ASSERT(nn_nex_MD5ChecksumWithKey, m_unk48, 72);

namespace nn { namespace nex { 
struct Sha1
{
    // layout unknown: no IDB struct
    u64 GenerateHash(void*a0, unsigned long a1, void const*a2, unsigned long a3);
};
} }
