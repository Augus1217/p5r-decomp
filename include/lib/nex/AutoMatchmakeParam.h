#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct AutoMatchmakeParam
{
    u8 m_unk0[376];
    s64 m_unk178;
    u8 m_unk180[40];
    u16 m_unk1a8;
    u8 m_unk1aa[62];
    u8 m_unk1e8;
    u8 m_unk1e9[3];
    s32 m_unk1ec;
    ~AutoMatchmakeParam();
    u64 Reset();
};
} }
SIZE_ASSERT(nn_nex_AutoMatchmakeParam, 496);
OFFSET_ASSERT(nn_nex_AutoMatchmakeParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex_AutoMatchmakeParam, m_unk178, 376);
OFFSET_ASSERT(nn_nex_AutoMatchmakeParam, m_unk180, 384);
OFFSET_ASSERT(nn_nex_AutoMatchmakeParam, m_unk1a8, 424);
OFFSET_ASSERT(nn_nex_AutoMatchmakeParam, m_unk1aa, 426);
OFFSET_ASSERT(nn_nex_AutoMatchmakeParam, m_unk1e8, 488);
OFFSET_ASSERT(nn_nex_AutoMatchmakeParam, m_unk1e9, 489);
OFFSET_ASSERT(nn_nex_AutoMatchmakeParam, m_unk1ec, 492);

namespace nn { namespace nex { 
struct MatchmakeBlockListParam
{
    // layout unknown: no IDB struct
    ~MatchmakeBlockListParam();
};
} }

namespace std { namespace __1 { 
template <class T0, class T1>
struct __list_const_iterator
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
};
} }
SIZE_ASSERT(std___1___list_const_iterator, 24);
OFFSET_ASSERT(std___1___list_const_iterator, m_unk0, 0);
OFFSET_ASSERT(std___1___list_const_iterator, m_unk8, 8);
OFFSET_ASSERT(std___1___list_const_iterator, m_unk10, 16);
