#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x10.
class Variant
{
public:
    s64 m_value; ///< 0x0
    s32 m_type; ///< 0x8
    u8 m_unkc[4]; ///< 0xC

    Variant();
    Variant(nn::nex::Variant const&a0);
    s64 operator=(nn::nex::Variant const&a0);
    ~Variant();
    Variant(long a0);
    Variant(unsigned long a0);
    Variant(int a0);
    Variant(unsigned int a0);
    Variant(double a0);
    Variant(bool a0);
    Variant(nn::nex::String const&a0);
    Variant(char const*a0);
    Variant(nn::nex::DateTime const&a0);
    s64 GetType() const;
    s64 GetUInt64Value() const;
    s64 GetInt64Value() const;
    s64 GetUInt32Value() const;
    s64 GetDoubleValue() const;
    s64 GetBoolValue() const;
    nn::nex::String GetStringValue() const;
    void GetDateTimeValue() const;
    s64 operator=(nn::nex::Variant &&a0);
};
} }
SIZE_ASSERT(nn::nex::Variant, 16);
OFFSET_ASSERT(nn::nex::Variant, m_value, 0);
OFFSET_ASSERT(nn::nex::Variant, m_type, 8);
OFFSET_ASSERT(nn::nex::Variant, m_unkc, 12);
