#include "include_asm.h"
#include "lib/curl/warnless.h"

INCLUDE_ASM(curlx_uztosi);
u32 curlx_uztoui(u64 uznum)
{
    return (u32)uznum;
}

INCLUDE_ASM(curlx_sltosi);
u32 curlx_sltoui(s64 slnum)
{
    return (u32)slnum;
}

u16 curlx_sltous(s64 slnum)
{
    return (u16)slnum;
}

u64 curlx_sotouz(s64 sonum)
{
    return (u64)sonum;
}
