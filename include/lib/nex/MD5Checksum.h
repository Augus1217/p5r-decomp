#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class MD5Checksum
{
public:
    u8 m_unk8[16]; ///< 0x8

    virtual ~MD5Checksum();
    virtual s64 ComputeChecksum(nn::nex::Buffer const&a0, nn::nex::Buffer *a1);
    virtual s64 ComputeChecksum(unsigned char const**a0, unsigned long const*a1, unsigned long a2, nn::nex::SignatureBytes &a3);
    virtual void IsReady();
    virtual void ComputeChecksumForTransport();
    virtual s64 ComputeChecksumForTransportArray(unsigned char const**a0, unsigned long const*a1, unsigned long a2);
    virtual void GetDigestSize();
    MD5Checksum();
};
} }
SIZE_ASSERT(nn::nex::MD5Checksum, 24);
OFFSET_ASSERT(nn::nex::MD5Checksum, m_unk8, 8);
