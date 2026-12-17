#include "include_asm.h"
#include "app/camp/cmpCommuSeq.h"

INCLUDE_ASM(cmpCommuSortEntriesByFlag); // void cmpCommuSortEntriesByFlag(cmpCommuEntryList *)
INCLUDE_ASM(cmpCommuSortEntriesByRank); // void cmpCommuSortEntriesByRank(cmpCommuEntryList *)
INCLUDE_ASM(cmpCommuCompareOrder); // int cmpCommuCompareOrder(__int16 *a1, __int16 *a2)
INCLUDE_ASM(cmpCommuSetState); // void cmpCommuSetState(cmpCommuState *, int)
INCLUDE_ASM(cmpCommuUpdateSeqs); // __int64 cmpCommuUpdateSeqs(cmpCommuFade *)
INCLUDE_ASM(cmpCommuListSetCursorIndex); // __int64 cmpCommuListSetCursorIndex(cmpCommuListCursorWork *, unsigned int, unsigned int)
INCLUDE_ASM(cmpCommuUpdateQuestSlotB); // __int64 cmpCommuUpdateQuestSlotB(cmpCommuQuestSelAlt *)
INCLUDE_ASM(cmpSkillListDraw); // void cmpSkillListDraw(__int64, cmpSkillListDrawState *)
INCLUDE_ASM(cmpCommuSequence); // __int64 cmpCommuSequence(_DWORD *, _BYTE *, cmpCommuSeqInput *, cmpCommuSeqRefs *)
