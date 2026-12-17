#include "include_asm.h"
#include "app/field/fldLocalNpc.h"

INCLUDE_ASM(fldLocalGetCorpNpcEntry); // __int64 fldLocalGetCorpNpcEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
INCLUDE_ASM(fldNpcCorpFindEntry); // fldNpcCom_tag *fldNpcCorpFindEntry(unsigned int, unsigned __int16, unsigned __int16, unsigned __int16, fldLocalCorpNpcEntry_tag *)
INCLUDE_ASM(fldLocalFindCorpNpcEntry); // __int64 fldLocalFindCorpNpcEntry(__int64 a1)
INCLUDE_ASM(fldLocalFindCorpNpcEntryEx); // __int64 fldLocalFindCorpNpcEntryEx(__int64 a1, __int64 a2)
INCLUDE_ASM(fldNpcAllocCopy); // __int64 fldNpcAllocCopy(__int64 a1, __int64 a2)
