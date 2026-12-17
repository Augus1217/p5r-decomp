#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace ai { 
struct Table
{
    u8 m_unk0[44];
    s32 m_Enabled;
    s32 m_Level;
    u8 m_unk34[36];
    s32 m_Mode;
    u8 m_unk5c[140];
    s32 m_PrevLevel;
    s32 m_PrevMode;
    s32 m_Count;
    u8 m_unkf4[4];
    s64 Start(btl_Package*a0, char a1);
    void Update(btl_Package*pkg);
};
} }
SIZE_ASSERT(btl_ai_Table, 248);
OFFSET_ASSERT(btl_ai_Table, m_unk0, 0);
OFFSET_ASSERT(btl_ai_Table, m_Enabled, 44);
OFFSET_ASSERT(btl_ai_Table, m_Level, 48);
OFFSET_ASSERT(btl_ai_Table, m_unk34, 52);
OFFSET_ASSERT(btl_ai_Table, m_Mode, 88);
OFFSET_ASSERT(btl_ai_Table, m_unk5c, 92);
OFFSET_ASSERT(btl_ai_Table, m_PrevLevel, 232);
OFFSET_ASSERT(btl_ai_Table, m_PrevMode, 236);
OFFSET_ASSERT(btl_ai_Table, m_Count, 240);
OFFSET_ASSERT(btl_ai_Table, m_unkf4, 244);
