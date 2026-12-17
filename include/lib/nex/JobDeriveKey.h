#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/WorkerThreads.h"

namespace nn { namespace nex { 
/// Size 0x118.
class JobDeriveKey
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_isInitialized; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_pDataBuffer; ///< 0x10
    s64 m_bufferSize; ///< 0x18
    u8 m_flags; ///< 0x20
    u8 m_unk21[7]; ///< 0x21
    s64 m_pCallback; ///< 0x28
    s32 m_result; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s32 m_keyType; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    s64 m_state; ///< 0x40
    s32 m_retryCount; ///< 0x48
    u8 m_unk4c[4]; ///< 0x4C
    s64 m_nonce; ///< 0x50
    s64 m_keySize; ///< 0x58
    u16 m_keyVersion; ///< 0x60
    u8 m_unk62[2]; ///< 0x62
    s32 m_keyGeneration; ///< 0x64
    s64 m_pSource; ///< 0x68
    s64 m_keyBuffer; ///< 0x70
    u8 m_unk78[4]; ///< 0x78
    u8 m_isDerived; ///< 0x7C
    u8 m_unk7d[3]; ///< 0x7D
    s64 m_pDerivedKey; ///< 0x80
    s64 m_dataSize; ///< 0x88
    s64 m_derivedSize; ///< 0x90
    s64 m_outputSize; ///< 0x98
    u8 m_isComplete; ///< 0xA0
    u8 m_unka1[7]; ///< 0xA1
    s64 m_outBuffer; ///< 0xA8
    u8 m_unkb0[4]; ///< 0xB0
    s8 m_isReady; ///< 0xB4
    u8 m_unkb5[3]; ///< 0xB5
    s64 m_pData; ///< 0xB8
    s64 m_context; ///< 0xC0
    s64 m_pInput; ///< 0xC8
    s64 m_dataOffset; ///< 0xD0
    u8 m_options; ///< 0xD8
    u8 pad_d9[1]; ///< 0xD9
    u16 m_unkd9; ///< 0xDA
    u8 m_unkdb[5]; ///< 0xDC
    u8 pad_e1[3]; ///< 0xE1
    s32 m_currentCount; ///< 0xE4
    s32 m_totalCount; ///< 0xE8
    s32 m_unke8; ///< 0xEC
    s64 m_pOutput; ///< 0xF0
    u8 m_unkf8[4]; ///< 0xF8
    u8 pad_fc[4]; ///< 0xFC
    s64 m_userId; ///< 0x100
    u8 m_unk100[8]; ///< 0x108
    s64 m_pContext; ///< 0x110

    JobDeriveKey(nn::nex::Job::JobType a0, unsigned int a1, nn::nex::ChecksumAlgorithm *a2, nn::nex::Buffer const*a3, unsigned int a4, nn::nex::Buffer const*a5, unsigned int a6, nn::nex::Key *a7);
    ~JobDeriveKey();
    s64 Execute();
    s64 CompleteJob(nn::nex::Key const&a0);
};
} }
SIZE_ASSERT(nn::nex::JobDeriveKey, 280);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_isInitialized, 12);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unkd, 13);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_pDataBuffer, 16);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_bufferSize, 24);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_flags, 32);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unk21, 33);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_pCallback, 40);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_result, 48);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unk34, 52);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_keyType, 56);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unk3c, 60);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_state, 64);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_retryCount, 72);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unk4c, 76);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_nonce, 80);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_keySize, 88);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_keyVersion, 96);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unk62, 98);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_keyGeneration, 100);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_pSource, 104);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_keyBuffer, 112);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unk78, 120);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_isDerived, 124);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unk7d, 125);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_pDerivedKey, 128);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_dataSize, 136);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_derivedSize, 144);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_outputSize, 152);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_isComplete, 160);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unka1, 161);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_outBuffer, 168);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unkb0, 176);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_isReady, 180);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unkb5, 181);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_pData, 184);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_context, 192);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_pInput, 200);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_dataOffset, 208);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_options, 216);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unkd9, 218);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unkdb, 220);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_currentCount, 228);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_totalCount, 232);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unke8, 236);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_pOutput, 240);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unkf8, 248);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_userId, 256);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_unk100, 264);
OFFSET_ASSERT(nn::nex::JobDeriveKey, m_pContext, 272);
