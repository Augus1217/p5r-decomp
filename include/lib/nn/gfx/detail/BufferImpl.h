#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct BufferImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
};
} } }
SIZE_ASSERT(nn_gfx_detail_BufferImpl, 72);
OFFSET_ASSERT(nn_gfx_detail_BufferImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_BufferImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_BufferImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_BufferImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_BufferImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_BufferImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_BufferImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_BufferImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_BufferImpl, m_unk40, 64);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct BufferTextureViewImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_unkc0;
    s64 m_unkc8;
};
} } }
SIZE_ASSERT(nn_gfx_detail_BufferTextureViewImpl, 208);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk40, 64);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk48, 72);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk50, 80);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk58, 88);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk60, 96);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk68, 104);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk70, 112);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk78, 120);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk80, 128);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk88, 136);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk90, 144);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unk98, 152);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unka0, 160);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unka8, 168);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unkb0, 176);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unkb8, 184);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unkc0, 192);
OFFSET_ASSERT(nn_gfx_detail_BufferTextureViewImpl, m_unkc8, 200);
