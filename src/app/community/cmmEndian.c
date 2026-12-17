#include "include_asm.h"
#include "app/community/cmmEndian.h"

INCLUDE_ASM(cmmEndianSwapHeader); // unsigned __int16 *cmmEndianSwapHeader(cmmEndianHeader_tag *)
INCLUDE_ASM(cmmEndianSwapWords); // unsigned int *cmmEndianSwapWords(unsigned int *result)
INCLUDE_ASM(cmmEndianSwapEntry); // __int64 cmmEndianSwapEntry(cmmEndianEntry_tag *)
INCLUDE_ASM(cmmEndianSwapBlock); // unsigned __int16 *cmmEndianSwapBlock(cmmEndianBlock_tag *)
INCLUDE_ASM(cmmEndianSwapPair); // unsigned __int16 *cmmEndianSwapPair(cmmEndianPair_tag *)
INCLUDE_ASM(cmmEndianSwapHalf); // unsigned __int16 *cmmEndianSwapHalf(cmmEndianHalf_tag *)
INCLUDE_ASM(cmmEndianSwapWord); // unsigned int *cmmEndianSwapWord(unsigned int *result)
INCLUDE_ASM(cmmEndianSwapRecords); // __int64 cmmEndianSwapRecords(__int64 a1)
INCLUDE_ASM(cmmEndianSwapHalves); // unsigned __int16 *cmmEndianSwapHalves(cmmShortTen_tag *)
