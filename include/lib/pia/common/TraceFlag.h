#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct TraceFlag
{
    // layout unknown: no IDB struct
    s64 GetString(nn::pia::common::FixedString<24u>*a0) const;
};
} } }

namespace pead { 
struct Arena
{
    // layout unknown: no IDB struct
    ~Arena();
};
}

namespace nn { namespace pia { namespace common { s64 ClearCommonData(); } } }
namespace nn { namespace pia { namespace common { nn_pia_Result SetAlignedSize(unsigned int*a0, int a1); } } }
namespace nn { namespace pia { namespace common { namespace Config { nn_pia_Result Create(); } } } }
namespace nn { namespace pia { namespace common { void ClearConfig(); } } }
