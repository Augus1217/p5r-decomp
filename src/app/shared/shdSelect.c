#include "include_asm.h"
#include "app/shared/shdSelect.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(shdSelectRelease);
INCLUDE_ASM(shdSelectInit);
INCLUDE_ASM(shdSelectBaseDestruct);
INCLUDE_ASM(shdSelectDeleteThis);
INCLUDE_ASM(shdSelectLoadHelpButtons);
INCLUDE_ASM(shdSelectCalcItemUv);
INCLUDE_ASM(shdGenericSelectGetSubIndex);
INCLUDE_ASM(shdGenericSelectGetIndex);
INCLUDE_ASM(shdSelectSetRectFromSprite);
INCLUDE_ASM(shdSelectGenericInit);
INCLUDE_ASM(shdSelectGenericSetCursor);
INCLUDE_ASM(scrSelectGenericStart);
INCLUDE_ASM(shdCampSharedTaskUpdate);
INCLUDE_ASM(shdSelectMenuTaskDestroy);
INCLUDE_ASM(shdSelectMenuIsStateOpen);
INCLUDE_ASM(shdSelectMenuSetFlags);
INCLUDE_ASM(shdSelectMenuIsStateClosing);
INCLUDE_ASM(shdSelectMenuSetScroll);
INCLUDE_ASM(shdSelectMenuSetEnable);
INCLUDE_ASM(shdSelectMenuRequestClose);
INCLUDE_ASM(shdSelectMenuRequestCancel);
INCLUDE_ASM(scrSelectGenericIsEnd);
#ifdef NON_MATCHING
// 6/7 words differ
void fclBankManagerSetNoRelease(itfBankManagerFlagRef *a0, char a1)
{
    u16 *flags = (u16 *)a0->pFlags;
    u16 value = 0;

    if (a1 & 1)
    {
        value = 128;
    }
    *flags = (*flags & 0xFF7F) | value;
}
#else
INCLUDE_ASM(fclBankManagerSetNoRelease);
#endif
