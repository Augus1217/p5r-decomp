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
namespace nn { namespace nex { s32 AesDecryptEcb(s64 a0, s32 a1, s64 a2); } }
namespace nn { namespace nex { s32 AesEncryptEcb(s64 a0, s32 a1, s64 a2); } }
namespace nn { namespace nex { s32 AesDecryptCbc(u64 *a0, s32 a1, u8 *a2, s64 a3); } }
namespace nn { namespace nex { s32 AesEncryptCbc(u8 *a0, s32 a1, u8 *a2, s64 a3); } }
namespace nn { namespace nex { s32 AesDecryptBlock(u32 *a1, u8 *a2, s64 a3); } }
namespace nn { namespace nex { s32 AesEncryptBlock(u32 *a1, u8 *a2, s64 a3); } }
namespace nn { namespace nex { s64 AesFinalize(); } }
namespace nn { namespace nex { s32 AesInvertKey(s32 *a1, s32 *a2); } }
namespace nn { namespace nex { s32 AesKeyExpandShort(s32 *key, s32 *schedule); } }
namespace nn { namespace nex { s32 AesKeyExpandLong(s32 *key, s32 *schedule); } }
namespace nn { namespace nex { namespace Aes { s32 ExpandKey(s32 *key, s32 *schedule); } } }
namespace nn { namespace nex { s32 AesExpandKey192Inverse(s32 *key, s32 *schedule); } }
namespace nn { namespace nex { s32 AesExpandKey256Inverse(s32 *key, s32 *schedule); } }
#endif
