#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 *criSjx_Clear(void *a0);
void criSjx_Destroy(CriSjxTag *a0);
CriSjxPacketTag *criSjxPacket_Create(CriSjxPacketTag *a0);
s64 criSjx_PutPacket(u64 a0, u32 a1, s64 a2);
s64 criSjx_Init(u64 a0);
s64 criSjx_InitBuffered(u64 a0);
s64 criSjx_GetPacket(s64 a0, u32 a1);
void criSjx_UngetPacket(CriSjxTag *a0, CriSjxPacketTag *a1);
s32 criSjx_GetNumPacket(void *a0, s32 a1);
s32 criSjx_GetTotalSize(s64 a0, u32 a1);
void criSjx_SetPutCallback(CriSjxTag *a0, void *a1, void *a2);
void criSjxPacket_Destroy(CriSjxPacketTag *a0);
void criSjxPacket_SetDataPtr(CriSjxPacketTag *a0, u32 a1, u8 *a2);
void criSjxPacket_SetDataSize(CriSjxPacketTag *a0, u32 a1);
void criSjxPacket_AddUsedBytes(CriSjxPacketTag *a0, u32 a1);
#ifdef __cplusplus
}
#endif
