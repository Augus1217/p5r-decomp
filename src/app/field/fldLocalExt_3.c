#include "include_asm.h"
#include "app/field/fldLocalExt_3.h"

INCLUDE_ASM(fldLocalMypShortCutUpdate);
INCLUDE_ASM(fldPanelTextureDestroy);
INCLUDE_ASM(fldLocalWorkSetFlagStop);
INCLUDE_ASM(fldLocalWorkIsFlagSet);
INCLUDE_ASM(fldLocalWorkSetFlagStopEx);
INCLUDE_ASM(fldIsDataDone);
INCLUDE_ASM(fldLocalWorkSetRequest);
INCLUDE_ASM(fldDrawTransition);
INCLUDE_ASM(fldDrawBanner);
u32 *fldSwapEndianWords6(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    result[2] = __builtin_bswap32(result[2]);
    result[3] = __builtin_bswap32(result[3]);
    result[4] = __builtin_bswap32(result[4]);
    result[5] = __builtin_bswap32(result[5]);
    return result;
}

INCLUDE_ASM(fldSetRenderStateDefault);
