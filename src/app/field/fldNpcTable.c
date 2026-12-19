#include "include_asm.h"
#include "app/field/fldNpcTable.h"

#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetTableFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fpt%03d_%03d_%02d.bin", major, minor, index);
}

#else
INCLUDE_ASM(fldNpcTableGetTableFilename);
#endif

#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetPackFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fnt%03d_%03d_%02d.bin", major, minor, index);
}

#else
INCLUDE_ASM(fldNpcTableGetPackFilename);
#endif

#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetScriptFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fnpc%03d_%03d_%02d.bf", major, minor, index);
}

#else
INCLUDE_ASM(fldNpcTableGetScriptFilename);
#endif

INCLUDE_ASM(fldNpcEptFilename);
INCLUDE_ASM(fldNpcEntFilename);
INCLUDE_ASM(fldNpcEnpcFilename);
INCLUDE_ASM(fldNpcTableGetCorpScriptFilename);
INCLUDE_ASM(fldNpcTableGetMask);
s64 fldNpcTableGetExtMask(fldNpcTableExtra *a0)
{
    return a0->pData;
}

s64 fldNpcWeekdayBit(s64 a1)
{
    return 1LL << a1;
}

s64 fldNpcTimeBits(s64 a1)
{
    bool isLast = (s32)a1 == 12;
    s64 bits = isLast ? 0 : (u32)(1 << (a1 + 7));
    return (bits & 0xFFFFFFFEFFFFFFFFLL) | ((u64)isLast << 32);
}

s64 fldNpcModeBit(s64 a1)
{
    s32 shift = (s32)a1 + 19;
    return (s64)1 << shift;
}

INCLUDE_ASM(fldNpcGrayTblSelectTable);
INCLUDE_ASM(fldNpcGrayTblCurrentPackPtr);
INCLUDE_ASM(fldNpcTblGetCount);
INCLUDE_ASM(fldNpcCorpSyncTable);
INCLUDE_ASM(fldNpcCorpInitRead);
INCLUDE_ASM(initReadUpdate);
INCLUDE_ASM(fldNpcFreeWorkDataA);
INCLUDE_ASM(fldNpcGetData);
INCLUDE_ASM(fldNpcCorpGetTable);
INCLUDE_ASM(fldGetNextState);
