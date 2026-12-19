#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class DateTime
{
public:
    s64 m_value; ///< 0x0

    DateTime();
    DateTime(nn::nex::DateTime const&a0);
    DateTime(u16 a0, u8 a1, u8 a2, u8 a3, u8 a4, u8 a5);
    s64 operator=(nn::nex::DateTime const&a0);
    s64 operator-(nn::nex::DateTime const&a0) const;
    s64 ToEpochTime() const;
    s64 GetYear() const;
    s32 GetMonth() const;
    s32 GetDay() const;
    s32 GetHour() const;
    s32 GetMinute() const;
    s32 GetSecond() const;
    s32 IsValid() const;
    s32 IsNever() const;
    s64 GetSystemTime(nn::nex::DateTime &a0);
};
} }
SIZE_ASSERT(nn::nex::DateTime, 8);
OFFSET_ASSERT(nn::nex::DateTime, m_value, 0);
