#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
struct criManaImageInfo
{
    void *ptr; ///< 0x0
    u32 buf_size; ///< 0x8
    u32 line_pitch; ///< 0xC
    u32 line_size; ///< 0x10
    u32 num_lines; ///< 0x14
};
SIZE_ASSERT(criManaImageInfo, 24);
OFFSET_ASSERT(criManaImageInfo, ptr, 0);
OFFSET_ASSERT(criManaImageInfo, buf_size, 8);
OFFSET_ASSERT(criManaImageInfo, line_pitch, 12);
OFFSET_ASSERT(criManaImageInfo, line_size, 16);
OFFSET_ASSERT(criManaImageInfo, num_lines, 20);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
u64 criManaDecrypter_Create(CriMv **dec, u64 buf, s32 size);
#else
u64 criManaDecrypter_Create(void **dec, u64 buf, s32 size);
#endif
#ifdef __cplusplus
u64 j__ZN5CriMv24InitializeFrame32bitARGBEv(CriMv *a0);
#else
u64 j__ZN5CriMv24InitializeFrame32bitARGBEv(void *a0);
#endif
s64 criManaPlayer_CopyFrameToBufferARGB32(s64 a0, criManaFrameInfo *a1, criManaImageInfo *a2);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace nn { namespace nex { s64 RegisterPseudoGlobalVariables(); } }
namespace nn { namespace nex { s64 AesDecryptEcb(long a0, int a1, long a2); } }
namespace nn { namespace nex { s64 AesEncryptEcb(long a0, int a1, long a2); } }
namespace nn { namespace nex { s64 AesDecryptCbc(unsigned long *a0, int a1, unsigned char *a2, long a3); } }
namespace nn { namespace nex { s64 AesEncryptCbc(unsigned char *a0, int a1, unsigned char *a2, long a3); } }
namespace nn { namespace nex { s64 AesDecryptBlock(unsigned int *a1, unsigned char *a1_, long a3); } }
namespace nn { namespace nex { s64 AesEncryptBlock(unsigned int *a1, unsigned char *a1_, long a3); } }
namespace nn { namespace nex { s64 AesFinalize(); } }
namespace nn { namespace nex { s64 AesInvertKey(int *a1, int *a1_); } }
namespace nn { namespace nex { s64 AesKeyExpandShort(int *key, int *schedule); } }
namespace nn { namespace nex { s64 AesKeyExpandLong(int *key, int *schedule); } }
namespace nn { namespace nex { namespace Aes { s64 ExpandKey(int *key, int *schedule); } } }
namespace nn { namespace nex { s64 AesExpandKey192Inverse(int *key, int *schedule); } }
namespace nn { namespace nex { s64 AesExpandKey256Inverse(int *key, int *schedule); } }
#endif
