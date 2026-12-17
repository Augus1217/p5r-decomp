#pragma once

#include "types.h"
#include "forward.h"

struct CriMv
{
    s32 m_unk0;
    u8 m_unk4[4];
    s64 Initialize_Common();
    u64 Finalize(CriError&a0);
    s64 IsLibraryInitialized();
    s64 AttachSofdecDecoder(CriError&a0);
    static u64 CalcMovieHandleWork(unsigned int a0, CriError&a1);
    static s64 SetupMovieHandleWork(unsigned int a0, void*a1, unsigned int a2, CriError&a3);
    s64 InitializeFrame32bitARGB();
    static void SetDelayDestroySubmodules(int a0);
    s64 SetDefaultDecryptionKey(unsigned long a0);
};
SIZE_ASSERT(CriMv, 8);
OFFSET_ASSERT(CriMv, m_unk0, 0);
OFFSET_ASSERT(CriMv, m_unk4, 4);

extern "C" {
s64 criMana_SetupDecoderParams(u32 *a0, u32 *a1);
}
