#include "include_asm.h"
#include "app/field/fldSelect.h"
#include "app/utility/utlTableInfo.h"

u32 *fldSelectMenuReset(fldSelectMenu *menu)
{
    utlRefCounted2 *ref;
    u32 *result;

    ref = menu->pView;
    menu->pView = nullptr;
    if (ref != nullptr)
    {
        utlRefCountedRelease(ref);
    }
    ref = menu->pCursorRef;
    menu->isActive = 0;
    menu->pCursorRef = nullptr;
    if (ref != nullptr)
    {
        utlRefCountedRelease(ref);
    }
    ref = menu->pListRef;
    menu->isVisible = 0;
    menu->pListRef = nullptr;
    if (ref != nullptr)
    {
        utlRefCountedRelease(ref);
    }
    ref = menu->pIconRef;
    menu->isLocked = 0;
    menu->pIconRef = nullptr;
    if (ref != nullptr)
    {
        utlRefCountedRelease(ref);
    }
    ref = menu->pTextRef;
    menu->isPaused = 0;
    menu->pTextRef = nullptr;
    result = nullptr;
    if (ref != nullptr)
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
