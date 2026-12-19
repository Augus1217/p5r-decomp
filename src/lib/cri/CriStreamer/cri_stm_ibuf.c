#include "include_asm.h"
#include "lib/cri/CriStreamer/cri_stm_ibuf.h"

INCLUDE_ASM(criStmIbuf_Create);
INCLUDE_ASM(criStmIbuf_EnqueueBlock);
INCLUDE_ASM(criStmIbufBlock_GetDataSize);
INCLUDE_ASM(criStmIbufBlock_GetStartDataOffset);
INCLUDE_ASM(criStmIbuf_GetListHead);
INCLUDE_ASM(criStmIbuf_DequeueBlock);
INCLUDE_ASM(criStmIbuf_DequeueBlockCore);
INCLUDE_ASM(criStmIbuf_DequeueBlockInternal);
INCLUDE_ASM(criStmIbuf_GetNumBlocks);
INCLUDE_ASM(criStmIbuf_GetHeadBlockDataSize);
INCLUDE_ASM(criStmIbuf_GetAllBlockDataSize);
INCLUDE_ASM(criStmIbuf_GetBufferedDataSize);
INCLUDE_ASM(criStmIbuf_Reset);
INCLUDE_ASM(criStmIbufBlock_Create);
INCLUDE_ASM(criStmIbufBlock_Destroy);
INCLUDE_ASM(criStmIbufBlock_GetDataAddress);
INCLUDE_ASM(criStmIbufBlock_GetBlockSize);
INCLUDE_ASM(criStmIbufBlock_SetDataSize);
INCLUDE_ASM(criStmIbufBlock_SetStartDataOffset);
INCLUDE_ASM(criStmIbufBlock_GetDsDNode);
INCLUDE_ASM(criStmIbufBlock_SetUserMetaData);
INCLUDE_ASM(criStmIbufBlock_GetUserMetaData);
