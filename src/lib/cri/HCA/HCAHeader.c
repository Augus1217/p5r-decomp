#include "include_asm.h"
#include "lib/cri/HCA/HCAHeader.h"

INCLUDE_ASM(HCAHeader_SearchHeader); // size_t HCAHeader_SearchHeader(unsigned __int8 *, size_t)
INCLUDE_ASM(HCAHeader_Read); // int HCAHeader_Read(unsigned __int8 *, size_t, HCAHeaderInfoTag *)
INCLUDE_ASM(HCAHeaderUtility_GetElementTypes); // void HCAHeaderUtility_GetElementTypes(int, int, int, int, int *, int)
