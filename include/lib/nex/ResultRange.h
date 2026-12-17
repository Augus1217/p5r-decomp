#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ResultRange
{
    // layout unknown: no IDB struct
    ~ResultRange();
    s64 GetOffset() const;
    s64 GetSize() const;
};
} }

namespace nn { namespace nex { 
struct ValidateAndRequestTicketParam
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[40];
    s64 m_unk40;
    ~ValidateAndRequestTicketParam();
};
} }
SIZE_ASSERT(nn_nex_ValidateAndRequestTicketParam, 72);
OFFSET_ASSERT(nn_nex_ValidateAndRequestTicketParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ValidateAndRequestTicketParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ValidateAndRequestTicketParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ValidateAndRequestTicketParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ValidateAndRequestTicketParam, m_unk40, 64);

namespace nn { namespace nex { 
struct ValidateAndRequestTicketResult
{
    // layout unknown: no IDB struct
    ~ValidateAndRequestTicketResult();
};
} }
