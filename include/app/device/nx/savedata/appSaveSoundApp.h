#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveSoundApp
{
public:
    appSoundAppHeader *m_pHeader; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, u64 a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual bool SwapByteOrder();
};
SIZE_ASSERT(appSaveSoundApp, 24);
OFFSET_ASSERT(appSaveSoundApp, m_pHeader, 8);
OFFSET_ASSERT(appSaveSoundApp, m_Size, 16);
OFFSET_ASSERT(appSaveSoundApp, m_unk14, 20);

/// Size 0x10.
typedef struct appSoundAppHeader_tag
{
    s32 magic; ///< 0x0
    s32 dataSize; ///< 0x4
    s16 count; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 dataOffset; ///< 0xC
} appSoundAppHeader;
SIZE_ASSERT(appSoundAppHeader, 16);
OFFSET_ASSERT(appSoundAppHeader, magic, 0);
OFFSET_ASSERT(appSoundAppHeader, dataSize, 4);
OFFSET_ASSERT(appSoundAppHeader, count, 8);
OFFSET_ASSERT(appSoundAppHeader, unka, 10);
OFFSET_ASSERT(appSoundAppHeader, dataOffset, 12);
