#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { void *ClearSockAddr(); } } }
namespace nn { namespace pia { namespace common { u64 *MakeSockAddrIn(nn::pia::common::InetAddress *a0, char a1); } } }
namespace nn { namespace pia { namespace common { namespace crypto { nn::pia::Result AesGcmEncrypt(unsigned char *output, unsigned char const*input, unsigned int size, unsigned char *tag, unsigned int tagSize, void *keyInfo); } } } }
namespace nn { namespace pia { namespace common { nn::pia::Result DecryptPayload(long a0, unsigned int a1, void const*a2, unsigned int a3, long a4); } } }
namespace nn { namespace pia { namespace common { s64 GetAlignment(int mode); } } }
namespace nn { namespace pia { namespace common { namespace Aes { u32 *DecryptBlock(int *a0, unsigned int *a1, unsigned int *a2); } } } }
namespace nn { namespace pia { namespace common { namespace CipherContext { void *Clear(); } } } }
