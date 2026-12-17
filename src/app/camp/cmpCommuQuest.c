#include "include_asm.h"
#include "app/camp/cmpCommuQuest.h"

INCLUDE_ASM(cmpCommuQuestListInit); // void cmpCommuQuestListInit(cmpCommuQuestListWork *, __int64)
INCLUDE_ASM(cmpCommuQuestListRelease); // unsigned int *cmpCommuQuestListRelease(cmpCommuQuestListWork *)
INCLUDE_ASM(cmpCommuQuestListDestroy); // unsigned int *cmpCommuQuestListDestroy(cmpCommuQuestList *a1)
INCLUDE_ASM(cmpQuestMenuInit); // unsigned int *cmpQuestMenuInit(__int64 *, cmpQuestMenuInitParams *)
INCLUDE_ASM(cmpQuestMenuSetCursor); // __int64 cmpQuestMenuSetCursor(cmpQuestMenu *, __int64, __int64)
INCLUDE_ASM(cmpQuestMenuSetInput); // __int64 cmpQuestMenuSetInput(cmpQuestMenu *, __int64, __int64)
INCLUDE_ASM(cmpSwitchListSet); // __int64 cmpSwitchListSet(cmpSwitchList *pList, evtSwitchEntry *entries, __int64 count)
INCLUDE_ASM(cmpQuestMenuDirInit); // __int64 cmpQuestMenuDirInit(cmpQuestMenu *)
INCLUDE_ASM(cmpQuestMenuGetInputRef); // __int64 cmpQuestMenuGetInputRef(cmpQuestMenu *pMenu)
INCLUDE_ASM(cmpCommuGetStateBlock); // __int64 cmpCommuGetStateBlock(__int64 a1)
INCLUDE_ASM(cmpCommuReleaseRefs); // unsigned int *cmpCommuReleaseRefs(cmpQuestMenu *)
INCLUDE_ASM(cmpCommuSetChildArg); // void cmpCommuSetChildArg(cmpQuestMenu *, __int64)
INCLUDE_ASM(cmpCommuIsRefFlagSet); // bool cmpCommuIsRefFlagSet(cmpQuestMenu *)
INCLUDE_ASM(cmpCommuInitBurst); // void cmpCommuInitBurst(cmpCommuBurst *)
INCLUDE_ASM(cmpCommuSetMoveState); // void cmpCommuSetMoveState(cmpCommuMotion *, __int16, __int16)
