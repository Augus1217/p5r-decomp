#include "include_asm.h"
#include "lib/cri/CriSjx/cri_sjx.h"

INCLUDE_ASM(criSjx_Clear); // _QWORD *criSjx_Clear(void *)
INCLUDE_ASM(criSjx_Destroy); // void criSjx_Destroy(CriSjxTag *)
INCLUDE_ASM(criSjxPacket_Create); // CriSjxPacketTag *criSjxPacket_Create(CriSjxPacketTag *)
INCLUDE_ASM(criSjx_PutPacket); // __int64 criSjx_PutPacket(unsigned __int64, unsigned int, __int64)
INCLUDE_ASM(criSjx_Init); // __int64 criSjx_Init(unsigned __int64)
INCLUDE_ASM(criSjx_InitBuffered); // __int64 criSjx_InitBuffered(unsigned __int64)
INCLUDE_ASM(criSjx_GetPacket); // __int64 criSjx_GetPacket(__int64, unsigned int)
INCLUDE_ASM(criSjx_UngetPacket); // void criSjx_UngetPacket(CriSjxTag *, CriSjxPacketTag *)
INCLUDE_ASM(criSjx_GetNumPacket); // int criSjx_GetNumPacket(void *, int)
INCLUDE_ASM(criSjx_GetTotalSize); // __int64 criSjx_GetTotalSize(__int64, unsigned int)
INCLUDE_ASM(criSjx_SetPutCallback); // void criSjx_SetPutCallback(CriSjxTag *, void *, void *)
INCLUDE_ASM(criSjxPacket_Destroy); // void criSjxPacket_Destroy(CriSjxPacketTag *)
INCLUDE_ASM(criSjxPacket_SetDataPtr); // void criSjxPacket_SetDataPtr(CriSjxPacketTag *, unsigned int, unsigned __int8 *)
INCLUDE_ASM(criSjxPacket_SetDataSize); // void criSjxPacket_SetDataSize(CriSjxPacketTag *, unsigned int)
INCLUDE_ASM(criSjxPacket_AddUsedBytes); // void criSjxPacket_AddUsedBytes(CriSjxPacketTag *, unsigned int)
