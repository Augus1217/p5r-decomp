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
    DateTime(unsigned short a0, unsigned char a1, unsigned char a2, unsigned char a3, unsigned char a4, unsigned char a5);
    s64 operator=(nn::nex::DateTime const&a0);
    s64 operator-(nn::nex::DateTime const&a0) const;
    s64 ToEpochTime() const;
    s64 GetYear() const;
    s64 GetMonth() const;
    s64 GetDay() const;
    s64 GetHour() const;
    s64 GetMinute() const;
    s64 GetSecond() const;
    s64 IsValid() const;
    s64 IsNever() const;
    s64 GetSystemTime(nn::nex::DateTime &a0);
};
} }
SIZE_ASSERT(nn::nex::DateTime, 8);
OFFSET_ASSERT(nn::nex::DateTime, m_value, 0);
