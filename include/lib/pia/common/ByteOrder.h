#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { namespace ByteOrder { void *WriteLong(u64 a0); } } } }
namespace nn { namespace pia { namespace common { u64 deserializeU64(u8 const*a0); } } }
namespace nn { namespace pia { namespace common { namespace ByteOrder { void *WriteInt(u32 a0); } } } }
namespace nn { namespace pia { namespace common { u64 deserializeU32(u8 const*a0); } } }
namespace nn { namespace pia { namespace common { namespace ByteOrder { void *WriteShort(u32 a0); } } } }
namespace nn { namespace pia { namespace common { s32 deserializeU16(u8 const*a0); } } }
namespace nn { namespace pia { namespace common { u64 serializeU8(u8 *a0, u8 a1); } } }
namespace nn { namespace pia { namespace common { s32 deserializeU8(u8 const*a0); } } }
