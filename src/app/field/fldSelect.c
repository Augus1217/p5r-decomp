#include "include_asm.h"
#include "app/field/fldSelect.h"
#include "app/utility/utlTableInfo.h"

u32 *fldSelectMenuReset(fldSelectMenu *menu)
{
    utlRefCounted2 *ref;
    u32 *result;

    ref = (utlRefCounted2 *)menu->pView;
    menu->pView = 0;
    if (ref != NULL)
    {
        utlRefCountedRelease(ref);
    }
    ref = (utlRefCounted2 *)menu->pCursorRef;
    menu->isActive = 0;
    menu->pCursorRef = 0;
    if (ref != NULL)
    {
        utlRefCountedRelease(ref);
    }
    ref = (utlRefCounted2 *)menu->pListRef;
    menu->isVisible = 0;
    menu->pListRef = 0;
    if (ref != NULL)
    {
        utlRefCountedRelease(ref);
    }
    ref = (utlRefCounted2 *)menu->pIconRef;
    menu->isLocked = 0;
    menu->pIconRef = 0;
    if (ref != NULL)
    {
        utlRefCountedRelease(ref);
    }
    ref = (utlRefCounted2 *)menu->pTextRef;
    menu->isPaused = 0;
    menu->pTextRef = 0;
    result = NULL;
    if (ref != NULL)
    {
        result = utlRefCountedRelease(ref);
    }
    menu->state = 7;
    return result;
}

INCLUDE_ASM(_ZN9fldObjectD1Ev);
INCLUDE_ASM(fldObjectDelete);
INCLUDE_ASM(fldSelectMenuInitShop);
INCLUDE_ASM(fldSelectMenuInitList);
INCLUDE_ASM(fldSelectMenuInitNumber);
INCLUDE_ASM(fldSelectMenuInitButtons);
