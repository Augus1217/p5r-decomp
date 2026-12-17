#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_decomp.h"

INCLUDE_ASM(criFsDecompLayla_SetCreateFunc); // void criFsDecompLayla_SetCreateFunc(void *createFunc)
INCLUDE_ASM(criFsDecompLayla_Create); // CriFsDecompObjTag *criFsDecompLayla_Create(unsigned __int8 *, int)
INCLUDE_ASM(criFsDecompLzma_Create); // CriFsDecompObjTag *criFsDecompLzma_Create(unsigned __int8 *, int)
INCLUDE_ASM(criFsDecompRelc_Create); // CriFsDecompObjTag *criFsDecompRelc_Create(unsigned __int8 *, int)
INCLUDE_ASM(criFsDecodeDevice_SetDecompCreateFunc); // void *criFsDecodeDevice_SetDecompCreateFunc()
INCLUDE_ASM(crifsdecomplayla_Create); // _QWORD *crifsdecomplayla_Create(_QWORD *, unsigned int)
INCLUDE_ASM(criFs_NopVoid); // void criFs_NopVoid()
INCLUDE_ASM(crifsdecomplayla_Decompress); // __int64 crifsdecomplayla_Decompress(__int64, __int64, __int64, char *, int)
INCLUDE_ASM(crifsdecomplayla_GetObjDecompressedSize); // __int64 crifsdecomplayla_GetObjDecompressedSize(__int64, __int64, unsigned int, int *)
INCLUDE_ASM(criFs_NopReturnZero); // __int64 criFs_NopReturnZero()
INCLUDE_ASM(crifsdecomplayla_IsSupportedData); // bool crifsdecomplayla_IsSupportedData(__int64, _QWORD *, int)
INCLUDE_ASM(crifsdecomplayla_Destroy); // void crifsdecomplayla_Destroy(__int64)
