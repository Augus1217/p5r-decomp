#include "include_asm.h"
#include "app/facility/fclEmpty.h"

void fclEmptyHookA(s64)
{
}
void fclEmptyHookB(s64)
{
}
void fclEmptyHookC(s64)
{
}
void fclEmptyHookD(s64)
{
}
void fclEmptyHookE(s64)
{
}
void fclEmptyHookF(s64)
{
}
INCLUDE_ASM(fclSwapWordAlt); // _WORD *fclSwapWordAlt(_WORD *result)
void fclEmptyHookG(s64)
{
}
void fclEmptyHookH(s64)
{
}
INCLUDE_ASM(fclHeaderSwapEndian); // unsigned __int16 *fclHeaderSwapEndian(fclEndianHeader *)
INCLUDE_ASM(fclHeadPairSwap); // unsigned __int16 *fclHeadPairSwap(fclU16Pair *)
INCLUDE_ASM(fclSparseSwap); // unsigned __int16 *fclSparseSwap(fclSparse *)
