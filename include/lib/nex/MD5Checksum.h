#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class MD5Checksum
{
public:
    s64 m_length; ///< 0x8
    u8 m_isFinalized; ///< 0x10
    u8 m_unk11[7]; ///< 0x11

    virtual ~MD5Checksum();
    virtual s64 ComputeChecksum(nn::nex::Buffer const&a0, nn::nex::Buffer *a1);
    virtual s64 ComputeChecksum(u8 const**a0, u64 const*a1, u64 a2, nn::nex::SignatureBytes &a3);
    virtual void IsReady();
    virtual void ComputeChecksumForTransport();
    virtual s64 ComputeChecksumForTransportArray(u8 const**a0, u64 const*a1, u64 a2);
    virtual void GetDigestSize();
    MD5Checksum();
};
} }
SIZE_ASSERT(nn::nex::MD5Checksum, 24);
OFFSET_ASSERT(nn::nex::MD5Checksum, m_length, 8);
OFFSET_ASSERT(nn::nex::MD5Checksum, m_isFinalized, 16);
OFFSET_ASSERT(nn::nex::MD5Checksum, m_unk11, 17);
