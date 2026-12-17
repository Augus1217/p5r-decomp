#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct HTTPStringUtilities
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9;
    u8 m_unka;
    u8 m_unkb;
    u8 m_unkc;
    u8 m_unkd;
    u8 m_unke;
    u8 m_unkf;
    u8 m_unk10;
    u8 m_unk11;
    u8 m_unk12;
    u8 m_unk13;
    u8 m_unk14;
    u8 m_unk15;
    u8 m_unk16;
    u8 m_unk17;
    s64 m_unk18;
    s64 m_unk20;
    nn_nex_String GetNextToken(nn_nex_String&a0, nn_nex_String const&a1, bool a2);
    nn_nex_String TruncateSuffix(nn_nex_String&a0, unsigned int a1, unsigned long a2);
    s64 TruncatePrefix(nn_nex_String&a0, unsigned int a1, unsigned long a2);
};
} }
SIZE_ASSERT(nn_nex_HTTPStringUtilities, 40);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk0, 0);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk8, 8);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk9, 9);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unka, 10);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unkb, 11);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unkc, 12);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unkd, 13);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unke, 14);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unkf, 15);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk10, 16);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk11, 17);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk12, 18);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk13, 19);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk14, 20);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk15, 21);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk16, 22);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk17, 23);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk18, 24);
OFFSET_ASSERT(nn_nex_HTTPStringUtilities, m_unk20, 32);
