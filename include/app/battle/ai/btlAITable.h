#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace ai { 
/// Size 0xF8.
class Table
{
public:
    u8 m_unk0[44]; ///< 0x0
    s32 m_Enabled; ///< 0x2C
    s32 m_Level; ///< 0x30
    u8 m_unk34[36]; ///< 0x34
    s32 m_Mode; ///< 0x58
    u8 m_unk5c[140]; ///< 0x5C
    s32 m_PrevLevel; ///< 0xE8
    s32 m_PrevMode; ///< 0xEC
    s32 m_Count; ///< 0xF0
    u8 m_unkf4[4]; ///< 0xF4

    s64 Start(btl::Package *a0, char a1);
    void Update(btl::Package *pkg);
};
} }
SIZE_ASSERT(btl::ai::Table, 248);
OFFSET_ASSERT(btl::ai::Table, m_unk0, 0);
OFFSET_ASSERT(btl::ai::Table, m_Enabled, 44);
OFFSET_ASSERT(btl::ai::Table, m_Level, 48);
OFFSET_ASSERT(btl::ai::Table, m_unk34, 52);
OFFSET_ASSERT(btl::ai::Table, m_Mode, 88);
OFFSET_ASSERT(btl::ai::Table, m_unk5c, 92);
OFFSET_ASSERT(btl::ai::Table, m_PrevLevel, 232);
OFFSET_ASSERT(btl::ai::Table, m_PrevMode, 236);
OFFSET_ASSERT(btl::ai::Table, m_Count, 240);
OFFSET_ASSERT(btl::ai::Table, m_unkf4, 244);
