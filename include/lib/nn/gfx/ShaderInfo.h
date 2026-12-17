#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace gfx { 
/// Size 0x40.
class ShaderInfo
{
public:
    u8 m_flags; ///< 0x0
    u8 pad_1[1]; ///< 0x1
    u16 m_unk1; ///< 0x2
    u8 m_unk3[1]; ///< 0x4
    u8 pad_5[3]; ///< 0x5
    s32 m_stage; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    s64 m_pCode; ///< 0x10
    s64 m_pBinary; ///< 0x18
    s64 m_pConstants; ///< 0x20
    s64 m_pSamplers; ///< 0x28
    s64 m_pTextures; ///< 0x30
    s64 m_pUniforms; ///< 0x38

    u64 SetDefault();
    s64 SetShaderCodePtr(nn::gfx::ShaderStage a0, void const*a1);
    s64 GetShaderCodePtr(nn::gfx::ShaderStage a0) const;
};
} }
SIZE_ASSERT(nn::gfx::ShaderInfo, 64);
OFFSET_ASSERT(nn::gfx::ShaderInfo, m_flags, 0);
OFFSET_ASSERT(nn::gfx::ShaderInfo, m_unk1, 2);
OFFSET_ASSERT(nn::gfx::ShaderInfo, m_unk3, 4);
OFFSET_ASSERT(nn::gfx::ShaderInfo, m_stage, 8);
OFFSET_ASSERT(nn::gfx::ShaderInfo, m_pCode, 16);
OFFSET_ASSERT(nn::gfx::ShaderInfo, m_pBinary, 24);
OFFSET_ASSERT(nn::gfx::ShaderInfo, m_pConstants, 32);
OFFSET_ASSERT(nn::gfx::ShaderInfo, m_pSamplers, 40);
OFFSET_ASSERT(nn::gfx::ShaderInfo, m_pTextures, 48);
OFFSET_ASSERT(nn::gfx::ShaderInfo, m_pUniforms, 56);
