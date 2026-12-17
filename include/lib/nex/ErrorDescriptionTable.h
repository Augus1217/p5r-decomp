#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ErrorDescriptionTable
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    ~ErrorDescriptionTable();
};
} }
SIZE_ASSERT(nn_nex_ErrorDescriptionTable, 24);
OFFSET_ASSERT(nn_nex_ErrorDescriptionTable, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ErrorDescriptionTable, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ErrorDescriptionTable, m_unkc, 12);
OFFSET_ASSERT(nn_nex_ErrorDescriptionTable, m_unk10, 16);
