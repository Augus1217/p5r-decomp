#include "include_asm.h"
#include "app/camp/cmpCommuQuest.h"
#include "app/camp/cmpSet.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(cmpCommuQuestListInit);
INCLUDE_ASM(cmpCommuQuestListRelease);
INCLUDE_ASM(cmpCommuQuestListDestroy);
INCLUDE_ASM(cmpQuestMenuInit);
INCLUDE_ASM(cmpQuestMenuSetCursor);
INCLUDE_ASM(cmpQuestMenuSetInput);
INCLUDE_ASM(cmpSwitchListSet);
INCLUDE_ASM(cmpQuestMenuDirInit);
s64 cmpQuestMenuGetInputRef(cmpQuestMenu *pMenu)
{
    return (s64)&pMenu->pInput;
}

s64 cmpCommuGetStateBlock(s64 a1)
{
    return a1 + 72;
}

INCLUDE_ASM(cmpCommuReleaseRefs);
INCLUDE_ASM(cmpCommuSetChildArg);
bool cmpCommuIsRefFlagSet(cmpQuestMenu *a0)
{
    cmpCommuRequest *pRequest = a0->pRequest;
    if (pRequest != NULL) {
        if (pRequest->ready != 0) {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(cmpCommuInitBurst);
INCLUDE_ASM(cmpCommuSetMoveState);
