#include "include_asm.h"
#include "lib/cri/criMpvMc.h"

INCLUDE_ASM(criMpvMc_ClipStoreBlocks); // __int16 **criMpvMc_ClipStoreBlocks(__int16 **list)
INCLUDE_ASM(criMpvMc_ClipAddBlocks); // __int16 **criMpvMc_ClipAddBlocks(__int16 **list)
INCLUDE_ASM(M2VAPRD_Init); // void M2VAPRD_Init()
INCLUDE_ASM(criMpvMc_CopyBlock); // __int64 criMpvMc_CopyBlock(unsigned __int8 *src, unsigned __int8 *dst, __int64 unused, int stride, int rows)
INCLUDE_ASM(criMpvMc_AverageVert); // __int64 criMpvMc_AverageVert(unsigned __int8 *src, unsigned __int8 *dst, int srcStride, int stride, int rows)
INCLUDE_ASM(criMpvMc_AverageHorz); // __int64 criMpvMc_AverageHorz(unsigned __int8 *src, unsigned __int8 *dst, __int64 unused, int stride, int rows)
