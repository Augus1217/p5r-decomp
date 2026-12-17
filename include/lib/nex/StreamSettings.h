#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct StreamSettings
{
    u8 m_unk0[24];
    s64 m_unk18;
    u8 m_unk20[4];
    u8 m_unk24;
    u8 m_unk25[3];
    s32 m_unk28;
    u8 m_unk2c[140];
    s32 m_unkb8;
    u8 m_unkbc[59];
    u8 m_unkf7;
    u8 m_unkf8[8];
    s64 m_unk100;
    ~StreamSettings();
    s64 SetKey(nn_nex_String const&a0);
    void SetKeepAliveTimeout(unsigned int a0);
    nn_nex_qResult SetMaxSilenceTime(unsigned int a0);
};
} }
SIZE_ASSERT(nn_nex_StreamSettings, 264);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unk18, 24);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unk20, 32);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unk24, 36);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unk25, 37);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unk28, 40);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unk2c, 44);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unkbc, 188);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unkf7, 247);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_StreamSettings, m_unk100, 256);
