#include "include_asm.h"
#include "app/battle/btlAiXlsTableExt.h"

INCLUDE_ASM(_ZN3btl2ai8XlsTableC1Ev);
INCLUDE_ASM(_ZN3btl2ai8XlsTableD1Ev);
INCLUDE_ASM(_ZN3btl2ai8XlsTableD0Ev);
s32 btlSaveDataGetIndexedFlag(char *pSave, s32 index)
{
    u8 *pFlags = (u8 *)pSave + 409;
    return pFlags[(u32)index];
}
