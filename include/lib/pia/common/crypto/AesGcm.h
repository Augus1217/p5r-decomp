#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { s64 SetIv(u8 const*a0, u32 a1); } } } } }
namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { s64 Update(u8 *a0, u8 const*a1, u32 a2); } } } } }
namespace nn { namespace pia { namespace common { namespace CipherStream { s64 Process(u8 *a0, s64 a1, char *a2, u32 a3); } } } }
namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { void *GetTag(void *a0); } } } } }
namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { s64 Finish(); } } } } }
namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { s64 SetHashKey(); } } } } }
namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { s64 Reset(); } } } } }
