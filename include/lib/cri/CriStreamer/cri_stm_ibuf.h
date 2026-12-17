#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criStmIbuf_Create(CriStmIbufTag *a0);
s64 criStmIbuf_EnqueueBlock(s64 result, s64 a1, CriStmIbufBlockType a2);
u32 criStmIbufBlock_GetDataSize(CriStmIbufBlockTag *a0);
u32 criStmIbufBlock_GetStartDataOffset(CriStmIbufBlockTag *a0);
s64 criStmIbuf_GetListHead(s64 **a0, s32 a1);
s64 *criStmIbuf_DequeueBlock(s64 **a0, CriStmIbufBlockType a1);
s64 *criStmIbuf_DequeueBlockCore(s64 *a0, s32 a1, s32 a2);
s64 *criStmIbuf_DequeueBlockInternal(s64 a0, s32 a1);
s64 criStmIbuf_GetNumBlocks(u32 *a0, CriStmIbufBlockType a1);
s64 criStmIbuf_GetHeadBlockDataSize(s64 *a0, CriStmIbufBlockType a1);
s64 criStmIbuf_GetAllBlockDataSize(u32 *a0, CriStmIbufBlockType a1);
u32 criStmIbuf_GetBufferedDataSize(CriStmIbufTag *a0);
void criStmIbuf_Reset(CriStmIbufTag *a0);
void criStmIbufBlock_Create(CriStmIbufBlockTag *a0, void *a1, u32 a2);
void criStmIbufBlock_Destroy(CriStmIbufBlockTag *a0);
void *criStmIbufBlock_GetDataAddress(CriStmIbufBlockTag *a0);
u32 criStmIbufBlock_GetBlockSize(CriStmIbufBlockTag *a0);
void criStmIbufBlock_SetDataSize(CriStmIbufBlockTag *a0, u32 a1);
void criStmIbufBlock_SetStartDataOffset(CriStmIbufBlockTag *a0, u32 a1);
CriDsDNode *criStmIbufBlock_GetDsDNode(CriStmIbufBlockTag *a0);
void criStmIbufBlock_SetUserMetaData(CriStmIbufBlockTag *a0, void *a1);
void *criStmIbufBlock_GetUserMetaData(CriStmIbufBlockTag *a0);
#ifdef __cplusplus
}
#endif
