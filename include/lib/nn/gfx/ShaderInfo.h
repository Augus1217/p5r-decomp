#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace gfx { 
struct ShaderInfo
{
    u8 m_unk0;
    u8 pad_1[1];
    u16 m_unk1;
    u8 m_unk3[1];
    u8 pad_5[3];
    s32 m_unk4;
    u8 pad_c[4];
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    u64 SetDefault();
    s64 SetShaderCodePtr(nn_gfx_ShaderStage a0, void const*a1);
    s64 GetShaderCodePtr(nn_gfx_ShaderStage a0) const;
};
} }
SIZE_ASSERT(nn_gfx_ShaderInfo, 64);
OFFSET_ASSERT(nn_gfx_ShaderInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_ShaderInfo, m_unk1, 2);
OFFSET_ASSERT(nn_gfx_ShaderInfo, m_unk3, 4);
OFFSET_ASSERT(nn_gfx_ShaderInfo, m_unk4, 8);
OFFSET_ASSERT(nn_gfx_ShaderInfo, m_unk8, 16);
OFFSET_ASSERT(nn_gfx_ShaderInfo, m_unk10, 24);
OFFSET_ASSERT(nn_gfx_ShaderInfo, m_unk18, 32);
OFFSET_ASSERT(nn_gfx_ShaderInfo, m_unk20, 40);
OFFSET_ASSERT(nn_gfx_ShaderInfo, m_unk28, 48);
OFFSET_ASSERT(nn_gfx_ShaderInfo, m_unk30, 56);
