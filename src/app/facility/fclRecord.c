#include "include_asm.h"
#include "app/facility/fclRecord.h"

#ifdef NON_MATCHING
// 8/13 words differ
s64 fclRecordSwapEndianA(fclEndianRecord *a0)
{
    a0->id = __builtin_bswap32(a0->id);
    a0->size = __builtin_bswap32(a0->size);
    a0->count = __builtin_bswap16(a0->count);
    a0->index = __builtin_bswap16(a0->index);
    return (s64)a0;
}
#else
INCLUDE_ASM(fclRecordSwapEndianA); // __int64 fclRecordSwapEndianA(fclEndianRecord *)
#endif
#ifdef NON_MATCHING
// 8/13 words differ
s64 fclRecordSwapEndianB(fclEndianRecord *a0)
{
    a0->id = __builtin_bswap32(a0->id);
    a0->size = __builtin_bswap32(a0->size);
    a0->count = __builtin_bswap16(a0->count);
    a0->index = __builtin_bswap16(a0->index);
    return (s64)a0;
}
#else
INCLUDE_ASM(fclRecordSwapEndianB); // __int64 fclRecordSwapEndianB(fclEndianRecord *)
#endif
#ifdef NON_MATCHING
// 8/13 words differ
s64 fclRecordSwapEndianC(fclEndianRecord *a0)
{
    a0->id = __builtin_bswap32(a0->id);
    a0->size = __builtin_bswap32(a0->size);
    a0->count = __builtin_bswap16(a0->count);
    a0->index = __builtin_bswap16(a0->index);
    return (s64)a0;
}
#else
INCLUDE_ASM(fclRecordSwapEndianC); // __int64 fclRecordSwapEndianC(fclEndianRecord *)
#endif
#ifdef NON_MATCHING
// 8/13 words differ
s64 fclRecordSwapEndianD(fclEndianRecord *a0)
{
    a0->id = __builtin_bswap32(a0->id);
    a0->size = __builtin_bswap32(a0->size);
    a0->count = __builtin_bswap16(a0->count);
    a0->index = __builtin_bswap16(a0->index);
    return (s64)a0;
}
#else
INCLUDE_ASM(fclRecordSwapEndianD); // __int64 fclRecordSwapEndianD(fclEndianRecord *)
#endif
#ifdef NON_MATCHING
// 8/13 words differ
s64 fclRecordSwapEndianE(fclEndianRecord *a0)
{
    a0->id = __builtin_bswap32(a0->id);
    a0->size = __builtin_bswap32(a0->size);
    a0->count = __builtin_bswap16(a0->count);
    a0->index = __builtin_bswap16(a0->index);
    return (s64)a0;
}
#else
INCLUDE_ASM(fclRecordSwapEndianE); // __int64 fclRecordSwapEndianE(fclEndianRecord *)
#endif
#ifdef NON_MATCHING
// 8/13 words differ
s64 fclRecordSwapEndianF(fclEndianRecord *a0)
{
    a0->id = __builtin_bswap32(a0->id);
    a0->size = __builtin_bswap32(a0->size);
    a0->count = __builtin_bswap16(a0->count);
    a0->index = __builtin_bswap16(a0->index);
    return (s64)a0;
}
#else
INCLUDE_ASM(fclRecordSwapEndianF); // __int64 fclRecordSwapEndianF(fclEndianRecord *)
#endif
#ifdef NON_MATCHING
// 8/13 words differ
s64 fclRecordSwapEndianG(fclEndianRecord *a0)
{
    a0->id = __builtin_bswap32(a0->id);
    a0->size = __builtin_bswap32(a0->size);
    a0->count = __builtin_bswap16(a0->count);
    a0->index = __builtin_bswap16(a0->index);
    return (s64)a0;
}
#else
INCLUDE_ASM(fclRecordSwapEndianG); // __int64 fclRecordSwapEndianG(fclEndianRecord *)
#endif
#ifdef NON_MATCHING
// 8/13 words differ
s64 fclRecordSwapEndianH(fclEndianRecord *a0)
{
    a0->id = __builtin_bswap32(a0->id);
    a0->size = __builtin_bswap32(a0->size);
    a0->count = __builtin_bswap16(a0->count);
    a0->index = __builtin_bswap16(a0->index);
    return (s64)a0;
}
#else
INCLUDE_ASM(fclRecordSwapEndianH); // __int64 fclRecordSwapEndianH(fclEndianRecord *)
#endif
