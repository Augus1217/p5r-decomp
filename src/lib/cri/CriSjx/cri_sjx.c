#include "include_asm.h"
#include "lib/cri/CriSjx/cri_sjx.h"

INCLUDE_ASM(criSjx_Clear);
void criSjx_Destroy(CriSjxTag *)
{
}

INCLUDE_ASM(criSjxPacket_Create);
INCLUDE_ASM(criSjx_PutPacket);
INCLUDE_ASM(criSjx_Init);
INCLUDE_ASM(criSjx_InitBuffered);
INCLUDE_ASM(criSjx_GetPacket);
INCLUDE_ASM(criSjx_UngetPacket);
INCLUDE_ASM(criSjx_GetNumPacket);
INCLUDE_ASM(criSjx_GetTotalSize);
INCLUDE_ASM(criSjx_SetPutCallback);
INCLUDE_ASM(criSjxPacket_Destroy);
INCLUDE_ASM(criSjxPacket_SetDataPtr);
INCLUDE_ASM(criSjxPacket_SetDataSize);
INCLUDE_ASM(criSjxPacket_AddUsedBytes);
