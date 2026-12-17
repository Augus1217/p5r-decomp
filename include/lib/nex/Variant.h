#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Variant
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    Variant();
    Variant(nn_nex_Variant const&a0);
    s64 operator=(nn_nex_Variant const&a0);
    ~Variant();
    Variant(long a0);
    Variant(unsigned long a0);
    Variant(int a0);
    Variant(unsigned int a0);
    Variant(double a0);
    Variant(bool a0);
    Variant(nn_nex_String const&a0);
    Variant(char const*a0);
    Variant(nn_nex_DateTime const&a0);
    s64 GetType() const;
    s64 GetUInt64Value() const;
    s64 GetInt64Value() const;
    s64 GetUInt32Value() const;
    s64 GetDoubleValue() const;
    s64 GetBoolValue() const;
    nn_nex_String GetStringValue() const;
    void GetDateTimeValue() const;
    s64 operator=(nn_nex_Variant&&a0);
};
} }
SIZE_ASSERT(nn_nex_Variant, 16);
OFFSET_ASSERT(nn_nex_Variant, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Variant, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Variant, m_unkc, 12);
