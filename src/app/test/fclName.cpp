#include "include_asm.h"
#include "app/test/fclName.h"

INCLUDE_ASM(fclNameEntryInitInput);
INCLUDE_ASM(fclNameEntryCountInputChars);
INCLUDE_ASM(fclNameEntryConvertText);
INCLUDE_ASM(fclNameEntryReleaseResources);
INCLUDE_ASM(fclNameEntryStart);
INCLUDE_ASM(fclNameEntryUpdate);
INCLUDE_ASM(fclNameEntryEnd);
#ifdef NON_MATCHING
// 1/4 words differ
s64 startNameEntry(void)
{
    fclNameEntryMode[0] = 0;
    return fclNameEntryStart(0);
}
#else
INCLUDE_ASM(startNameEntry);
#endif

s64 fclNameEntryStartCheck(void)
{
    fclNameEntryMode[0] = 0;
    return fclNameEntryStart(1);
}

INCLUDE_ASM(existNameEntry);
INCLUDE_ASM(_ZN15fclNameEntryRefD1Ev);
INCLUDE_ASM(_ZN15fclNameEntryRefD0Ev);
INCLUDE_ASM(_ZN15fclNameEntryRef7GetListEv);
INCLUDE_ASM(fclNameEntryResetParticles);
INCLUDE_ASM(fclNameEntryRun);
INCLUDE_ASM(fclNameEntryGetState);
INCLUDE_ASM(fclNameEntryInit);
INCLUDE_ASM(fclNameEntryUpdateSwkbdCells);
INCLUDE_ASM(fclNameEntryDrawCursor);
INCLUDE_ASM(fclNameEntryDraw);
INCLUDE_ASM(nameEntryCheckName);
INCLUDE_ASM(fclNameEntryPushInputChar);
INCLUDE_ASM(fclNameEntrySetCharCell);
INCLUDE_ASM(softwareKeyboardThreadFunc);
INCLUDE_ASM(fclNameEntryResetCells);
INCLUDE_ASM(fclNameEntryDrawBoard);
INCLUDE_ASM(fclNameEntryDrawResult);
INCLUDE_ASM(fclNameEntryUpdateResult);
INCLUDE_ASM(ctbHandleCreate);
INCLUDE_ASM(ctbHandleDestroy);
