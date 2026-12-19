#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/String.h"
#include "lib/nex/_DDL_MatchmakeSession.h"

namespace nn { namespace nex { 
/// Size 0x1F0.
class AutoMatchmakeParam
{
public:
    u8 m_unk0[16]; ///< 0x0
    nn::nex::_DDL_MatchmakeSession m_session; ///< 0x10
    u8 m_unk158[32]; ///< 0x158
    s64 m_flags; ///< 0x178
    nn::nex::String m_joinMessage; ///< 0x180
    u16 m_participantNum; ///< 0x1A8
    u8 m_unk1aa[62]; ///< 0x1AA
    u8 m_isAutoMatchmake; ///< 0x1E8
    u8 m_unk1e9[3]; ///< 0x1E9
    s32 m_matchmakeMode; ///< 0x1EC

    u64 Reset();
    ~AutoMatchmakeParam();
};
} }
SIZE_ASSERT(nn::nex::AutoMatchmakeParam, 496);
OFFSET_ASSERT(nn::nex::AutoMatchmakeParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::AutoMatchmakeParam, m_session, 16);
OFFSET_ASSERT(nn::nex::AutoMatchmakeParam, m_unk158, 344);
OFFSET_ASSERT(nn::nex::AutoMatchmakeParam, m_flags, 376);
OFFSET_ASSERT(nn::nex::AutoMatchmakeParam, m_joinMessage, 384);
OFFSET_ASSERT(nn::nex::AutoMatchmakeParam, m_participantNum, 424);
OFFSET_ASSERT(nn::nex::AutoMatchmakeParam, m_unk1aa, 426);
OFFSET_ASSERT(nn::nex::AutoMatchmakeParam, m_isAutoMatchmake, 488);
OFFSET_ASSERT(nn::nex::AutoMatchmakeParam, m_unk1e9, 489);
OFFSET_ASSERT(nn::nex::AutoMatchmakeParam, m_matchmakeMode, 492);

namespace nn { namespace nex { 
class MatchmakeBlockListParam
{
public:
    // layout unknown: no IDB struct
    ~MatchmakeBlockListParam();
};
} }

namespace std { namespace __1 { 
/// Size 0x18.
template <class T0, class T1>
struct __list_const_iterator
{
    s64 __prev_; ///< 0x0
    s64 __next_; ///< 0x8
    s64 __size_; ///< 0x10
};
} }
SIZE_ASSERT(std::__1::__list_const_iterator<>, 24);
OFFSET_ASSERT(std::__1::__list_const_iterator<>, __prev_, 0);
OFFSET_ASSERT(std::__1::__list_const_iterator<>, __next_, 8);
OFFSET_ASSERT(std::__1::__list_const_iterator<>, __size_, 16);
