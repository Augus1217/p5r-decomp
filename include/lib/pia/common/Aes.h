#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { void *ClearSockAddr(); } } }
namespace nn { namespace pia { namespace common { u64 *MakeSockAddrIn(nn::pia::common::InetAddress *a0, char a1); } } }
namespace nn { namespace pia { namespace common { namespace crypto { nn::pia::Result AesGcmEncrypt(u8 *output, u8 const*input, u32 size, u8 *tag, u32 tagSize, void *keyInfo); } } } }
namespace nn { namespace pia { namespace common { nn::pia::Result DecryptPayload(s64 a0, u32 a1, void const*a2, u32 a3, s64 a4); } } }
namespace nn { namespace pia { namespace common { s32 GetAlignment(s32 mode); } } }
namespace nn { namespace pia { namespace common { namespace Aes { u32 *DecryptBlock(s32 *a0, u32 *a1, u32 *a2); } } } }
namespace nn { namespace pia { namespace common { namespace CipherContext { void *Clear(); } } } }
