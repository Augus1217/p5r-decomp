#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct GlobalVariables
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
    u8 m_unk38[416];
    u8 m_unk1d8;
    u8 m_unk1d9[71];
    s64 m_unk220;
    ~GlobalVariables();
    GlobalVariables();
    s64 AcquireInstance();
    s64 ReleaseInstance();
    s64 ClearCache();
};
} }
SIZE_ASSERT(nn_nex_GlobalVariables, 552);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk0, 0);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk8, 8);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unkc, 12);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unkd, 13);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk10, 16);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk18, 24);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk19, 25);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk28, 40);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk30, 48);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk38, 56);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk1d8, 472);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk1d9, 473);
OFFSET_ASSERT(nn_nex_GlobalVariables, m_unk220, 544);
