#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_decomp_layla.h"

INCLUDE_ASM(crifsdecomplayla_Initialize); // void crifsdecomplayla_Initialize()
INCLUDE_ASM(crifsdecomplayla_DecompressWithHeader); // __int64 crifsdecomplayla_DecompressWithHeader(__int64, __int64, __int64, char *, int)
INCLUDE_ASM(crifsdecomplayla_GetDecompressedSize); // __int64 crifsdecomplayla_GetDecompressedSize(__int64, __int64, int *)
INCLUDE_ASM(crifsdecomplayla_IsLaylaData); // bool crifsdecomplayla_IsLaylaData(_QWORD *, int)
INCLUDE_ASM(crifsdecomplayla_Finalize); // void crifsdecomplayla_Finalize()
INCLUDE_ASM(crifsdecomplayla_DecodeStream); // __int64 crifsdecomplayla_DecodeStream(__int64, unsigned __int64, int, _BYTE *, unsigned int)
INCLUDE_ASM(crifsdecomplayla_GetBodySize); // __int64 crifsdecomplayla_GetBodySize(unsigned __int64, unsigned int, _DWORD *)
