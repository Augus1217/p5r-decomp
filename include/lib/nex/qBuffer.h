#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct qBuffer
{
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    ~qBuffer();
    nn_nex_qBuffer *Init(void const*data, unsigned long size);
    qBuffer(unsigned long a0, unsigned long a1);
    nn_nex_qBuffer *Assign(nn_nex_qBuffer const*other);
    u64 clear();
    void resize(unsigned long a0, unsigned char const*a1, unsigned long a2);
    u64 push_back(unsigned char const*a0, unsigned long a1);
};
} }
SIZE_ASSERT(nn_nex_qBuffer, 56);
OFFSET_ASSERT(nn_nex_qBuffer, m_unk0, 0);
OFFSET_ASSERT(nn_nex_qBuffer, m_unk8, 8);
OFFSET_ASSERT(nn_nex_qBuffer, m_unkc, 12);
OFFSET_ASSERT(nn_nex_qBuffer, m_unkd, 13);
OFFSET_ASSERT(nn_nex_qBuffer, m_unk10, 16);
OFFSET_ASSERT(nn_nex_qBuffer, m_unk18, 24);
OFFSET_ASSERT(nn_nex_qBuffer, m_unk20, 32);
OFFSET_ASSERT(nn_nex_qBuffer, m_unk28, 40);
OFFSET_ASSERT(nn_nex_qBuffer, m_unk30, 48);
