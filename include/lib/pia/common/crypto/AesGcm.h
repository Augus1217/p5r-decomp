#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { s64 SetIv(unsigned char const*a0, unsigned int a1); } } } } }
namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { s64 Update(unsigned char *a0, unsigned char const*a1, unsigned int a2); } } } } }
namespace nn { namespace pia { namespace common { namespace CipherStream { s64 Process(unsigned char *a0, long a1, char *a2, unsigned int a3); } } } }
namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { void *GetTag(void *a0); } } } } }
namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { s64 Finish(); } } } } }
namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { s64 SetHashKey(); } } } } }
namespace nn { namespace pia { namespace common { namespace crypto { namespace AesGcm { s64 Reset(); } } } } }
