#include "include_asm.h"
#include "app/system/itfPool.h"

INCLUDE_ASM(frCreateFontTableBlock); // __int64 frCreateFontTableBlock(__int64 a1, __int64 a2)
INCLUDE_ASM(itfPoolGet); // __int64 itfPoolGet(itfPool_tag *)
INCLUDE_ASM(itfPoolFreeItem); // __int64 itfPoolFreeItem(void *, itfPool_tag *)
INCLUDE_ASM(frDestroyFontTableBlock); // __int64 frDestroyFontTableBlock(void *)
INCLUDE_ASM(itfFileTableGetEntry); // unsigned int *itfFileTableGetEntry(unsigned int *pTable, unsigned int index, unsigned int *pSize)
