#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CriticalSection.h"

namespace nn { namespace nex { 
/// Size 0x108.
class StreamSettings
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[16]; ///< 0x8
    s64 m_key; ///< 0x18
    u8 m_unk20[4]; ///< 0x20
    u8 m_mode; ///< 0x24
    u8 m_unk25[3]; ///< 0x25
    s32 m_timeout; ///< 0x28
    u8 m_unk2c[12]; ///< 0x2C
    s64 m_pBuffer; ///< 0x38
    u8 m_unk40[32]; ///< 0x40
    nn::nex::CriticalSection m_lock; ///< 0x60
    u8 m_unka8[8]; ///< 0xA8
    s32 m_minSize; ///< 0xB0
    u8 m_unkb4[4]; ///< 0xB4
    s32 m_maxSize; ///< 0xB8
    u8 m_unkbc[59]; ///< 0xBC
    u8 m_isEnabled; ///< 0xF7
    u8 m_unkf8[8]; ///< 0xF8
    s64 m_pChecksumAlgorithm; ///< 0x100

    ~StreamSettings();
    s64 SetKey(nn::nex::String const&a0);
    void SetKeepAliveTimeout(u32 a0);
    nn::nex::qResult SetMaxSilenceTime(u32 a0);
};
} }
SIZE_ASSERT(nn::nex::StreamSettings, 264);
OFFSET_ASSERT(nn::nex::StreamSettings, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::StreamSettings, m_unk8, 8);
OFFSET_ASSERT(nn::nex::StreamSettings, m_key, 24);
OFFSET_ASSERT(nn::nex::StreamSettings, m_unk20, 32);
OFFSET_ASSERT(nn::nex::StreamSettings, m_mode, 36);
OFFSET_ASSERT(nn::nex::StreamSettings, m_unk25, 37);
OFFSET_ASSERT(nn::nex::StreamSettings, m_timeout, 40);
OFFSET_ASSERT(nn::nex::StreamSettings, m_unk2c, 44);
OFFSET_ASSERT(nn::nex::StreamSettings, m_pBuffer, 56);
OFFSET_ASSERT(nn::nex::StreamSettings, m_unk40, 64);
OFFSET_ASSERT(nn::nex::StreamSettings, m_lock, 96);
OFFSET_ASSERT(nn::nex::StreamSettings, m_unka8, 168);
OFFSET_ASSERT(nn::nex::StreamSettings, m_minSize, 176);
OFFSET_ASSERT(nn::nex::StreamSettings, m_unkb4, 180);
OFFSET_ASSERT(nn::nex::StreamSettings, m_maxSize, 184);
OFFSET_ASSERT(nn::nex::StreamSettings, m_unkbc, 188);
OFFSET_ASSERT(nn::nex::StreamSettings, m_isEnabled, 247);
OFFSET_ASSERT(nn::nex::StreamSettings, m_unkf8, 248);
OFFSET_ASSERT(nn::nex::StreamSettings, m_pChecksumAlgorithm, 256);
