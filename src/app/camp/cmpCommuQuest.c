#include "include_asm.h"
#include "app/camp/cmpCommuQuest.h"

INCLUDE_ASM(cmpCommuQuestListInit); // void cmpCommuQuestListInit(cmpCommuQuestListWork_tag *, __int64)
INCLUDE_ASM(cmpCommuQuestListRelease); // unsigned int *cmpCommuQuestListRelease(cmpCommuQuestListWork_tag *)
INCLUDE_ASM(cmpCommuQuestListDestroy); // unsigned int *cmpCommuQuestListDestroy(cmpCommuQuestList_tag *a1)
INCLUDE_ASM(cmpQuestMenuInit); // unsigned int *cmpQuestMenuInit(__int64 *, cmpQuestMenuInitParams_tag *)
INCLUDE_ASM(cmpQuestMenuSetCursor); // __int64 cmpQuestMenuSetCursor(cmpQuestMenu_tag *, __int64, __int64)
INCLUDE_ASM(cmpQuestMenuSetInput); // __int64 cmpQuestMenuSetInput(cmpQuestMenu_tag *, __int64, __int64)
INCLUDE_ASM(cmpSwitchListSet); // __int64 cmpSwitchListSet(cmpSwitchList_tag *pList, evtSwitchEntry_tag *entries, __int64 count)
INCLUDE_ASM(cmpQuestMenuDirInit); // __int64 cmpQuestMenuDirInit(cmpQuestMenu_tag *)
INCLUDE_ASM(cmpQuestMenuGetInputRef); // __int64 cmpQuestMenuGetInputRef(cmpQuestMenu_tag *pMenu)
INCLUDE_ASM(cmpCommuGetStateBlock); // __int64 cmpCommuGetStateBlock(__int64 a1)
INCLUDE_ASM(cmpCommuReleaseRefs); // unsigned int *cmpCommuReleaseRefs(cmpQuestMenu_tag *)
INCLUDE_ASM(cmpCommuSetChildArg); // void cmpCommuSetChildArg(cmpQuestMenu_tag *, __int64)
INCLUDE_ASM(cmpCommuIsRefFlagSet); // bool cmpCommuIsRefFlagSet(cmpQuestMenu_tag *)
INCLUDE_ASM(cmpCommuInitBurst); // void cmpCommuInitBurst(cmpCommuBurst_tag *)
INCLUDE_ASM(cmpCommuSetMoveState); // void cmpCommuSetMoveState(cmpCommuMotion_tag *, __int16, __int16)
