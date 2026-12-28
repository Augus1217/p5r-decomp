#include "include_asm.h"
#include "app/camp/cmpCommuSeq.h"
#include "app/camp/cmpMiscQuest.h"

INCLUDE_ASM(cmpCommuSortEntriesByFlag);
INCLUDE_ASM(cmpCommuSortEntriesByRank);
#ifdef NON_MATCHING
// 2/16 words differ
s32 cmpCommuCompareOrder(s16 *pA, s16 *pB)
{
    s16 orderA = cmpCommuGetQuestOrder(*pA);
    return (s16)cmpCommuGetQuestOrder(*pB) - orderA;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 cmpCommuCompareOrder(s16 *pA, s16 *pB)
{
    s16 orderA = cmpCommuGetQuestOrder(*pA);
    return (s16)cmpCommuGetQuestOrder(*pB) - orderA;
}
#else
INCLUDE_ASM(cmpCommuCompareOrder);
#endif

#endif

INCLUDE_ASM(cmpCommuSetState);
INCLUDE_ASM(cmpCommuUpdateSeqs);
INCLUDE_ASM(cmpCommuListSetCursorIndex);
INCLUDE_ASM(cmpCommuUpdateQuestSlotB);
INCLUDE_ASM(cmpSkillListDraw);
INCLUDE_ASM(cmpCommuSequence);
