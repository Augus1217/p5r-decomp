#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { namespace ByteOrder { void *WriteLong(unsigned long a0); } } } }
namespace nn { namespace pia { namespace common { u64 deserializeU64(unsigned char const*a0); } } }
namespace nn { namespace pia { namespace common { namespace ByteOrder { void *WriteInt(unsigned int a0); } } } }
namespace nn { namespace pia { namespace common { u64 deserializeU32(unsigned char const*a0); } } }
namespace nn { namespace pia { namespace common { namespace ByteOrder { void *WriteShort(unsigned int a0); } } } }
namespace nn { namespace pia { namespace common { s64 deserializeU16(unsigned char const*a0); } } }
namespace nn { namespace pia { namespace common { u64 serializeU8(unsigned char *a0, unsigned char a1); } } }
namespace nn { namespace pia { namespace common { s64 deserializeU8(unsigned char const*a0); } } }
