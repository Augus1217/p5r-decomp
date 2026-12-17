#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct SystemComponents
{
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 m_unk10;
    u8 m_unk18;
    u8 m_unk19[15];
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
    ~SystemComponents();
    SystemComponents();
};
} }
SIZE_ASSERT(nn_nex_SystemComponents, 128);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk8, 8);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unkc, 12);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unkd, 13);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk10, 16);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk18, 24);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk19, 25);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk28, 40);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk30, 48);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk38, 56);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk40, 64);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk48, 72);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk50, 80);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk58, 88);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk60, 96);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk68, 104);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk70, 112);
OFFSET_ASSERT(nn_nex_SystemComponents, m_unk78, 120);
