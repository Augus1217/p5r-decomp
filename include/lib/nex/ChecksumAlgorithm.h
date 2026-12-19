#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/WorkerThreads.h"

namespace nn { namespace nex { 
/// Size 0x20.
class ChecksumAlgorithm
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    u8 m_digestSize; ///< 0x10
    s8 m_blockSize; ///< 0x11
    s8 m_lengthSize; ///< 0x12
    u8 m_unk13[5]; ///< 0x13
    s32 m_index; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    s32 AppendChecksum(nn::nex::Buffer *a0);
    u64 RemoveChecksum(nn::nex::Buffer *a0);
    ReturnBuffer24 DeriveKey(nn::nex::Buffer const&a0, u32 a1);
    ReturnBuffer24 DeriveKey(char const*a0, u32 a1);
    s32 DeriveKey(nn::nex::CallContext *a0, nn::nex::ChecksumAlgorithm *a1, nn::nex::Buffer const&a2, u32 a3, nn::nex::Buffer const&a4, u32 a5, nn::nex::Key *a6, nn::nex::Job::JobType a7);
    s64 DeriveKey(nn::nex::CallContext *a0, nn::nex::ChecksumAlgorithm *a1, char const*a2, u32 a3, u64 a4, u32 a5, nn::nex::Key *a6, nn::nex::Job::JobType a7);
    static s64 IsReady();
    s64 ComputeChecksumForTransport(u8 const*a0, u64 a1);
};
} }
SIZE_ASSERT(nn::nex::ChecksumAlgorithm, 32);
OFFSET_ASSERT(nn::nex::ChecksumAlgorithm, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ChecksumAlgorithm, m_unk8, 8);
OFFSET_ASSERT(nn::nex::ChecksumAlgorithm, m_digestSize, 16);
OFFSET_ASSERT(nn::nex::ChecksumAlgorithm, m_blockSize, 17);
OFFSET_ASSERT(nn::nex::ChecksumAlgorithm, m_lengthSize, 18);
OFFSET_ASSERT(nn::nex::ChecksumAlgorithm, m_unk13, 19);
OFFSET_ASSERT(nn::nex::ChecksumAlgorithm, m_index, 24);
OFFSET_ASSERT(nn::nex::ChecksumAlgorithm, m_unk1c, 28);
