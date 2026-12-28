#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_decomp_layla.h"

void crifsdecomplayla_Initialize()
{
}

INCLUDE_ASM(crifsdecomplayla_DecompressWithHeader);
INCLUDE_ASM(crifsdecomplayla_GetDecompressedSize);
INCLUDE_ASM(crifsdecomplayla_IsLaylaData);
void crifsdecomplayla_Finalize()
{
}

INCLUDE_ASM(crifsdecomplayla_DecodeStream);
INCLUDE_ASM(crifsdecomplayla_GetBodySize);
