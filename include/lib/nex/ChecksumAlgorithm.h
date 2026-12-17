#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/WorkerThreads.h"

namespace nn { namespace nex { 
struct ChecksumAlgorithm
{
    s64 m_unk0;
    u8 m_unk8[8];
    u8 m_unk10;
    u8 m_unk11[7];
    s32 m_unk18;
    u8 m_unk1c[4];
    s64 AppendChecksum(nn_nex_Buffer*a0);
    u64 RemoveChecksum(nn_nex_Buffer*a0);
    ReturnBuffer24 DeriveKey(nn_nex_Buffer const&a0, unsigned int a1);
    ReturnBuffer24 DeriveKey(char const*a0, unsigned int a1);
    s64 DeriveKey(nn_nex_CallContext*a0, nn_nex_ChecksumAlgorithm*a1, nn_nex_Buffer const&a2, unsigned int a3, nn_nex_Buffer const&a4, unsigned int a5, nn_nex_Key*a6, nn_nex_Job_JobType a7);
    s64 DeriveKey(nn_nex_CallContext*a0, nn_nex_ChecksumAlgorithm*a1, char const*a2, unsigned int a3, unsigned long a4, unsigned int a5, nn_nex_Key*a6, nn_nex_Job_JobType a7);
    static s64 IsReady();
    s64 ComputeChecksumForTransport(unsigned char const*a0, unsigned long a1);
};
} }
SIZE_ASSERT(nn_nex_ChecksumAlgorithm, 32);
OFFSET_ASSERT(nn_nex_ChecksumAlgorithm, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ChecksumAlgorithm, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ChecksumAlgorithm, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ChecksumAlgorithm, m_unk11, 17);
OFFSET_ASSERT(nn_nex_ChecksumAlgorithm, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ChecksumAlgorithm, m_unk1c, 28);
