#include "include_asm.h"
#include "app/kernel/fldInput.h"

INCLUDE_ASM(utlStringAssign);
void fldButtonBindingSetSlot(cmpButtonBinding *a0, s32 a1)
{
    a0->bindingId = a1;
}

void fldInputHandleEnable(fldInputHandle *a0)
{
    a0->flags &= ~1;
}

void fldInputEntryClearFlagBit(fldInputEntry *a0, char a1)
{
    a0->enableMask &= ~(1 << a1);
}

void fldInputHandleDisable(fldInputHandle *a0)
{
    a0->flags |= 1;
}

#ifdef NON_MATCHING
// 4/5 words differ
void fldInputHandleSetEnable(fldInputHandle *a0, char a1)
{
    a0->flags = (a0->flags & ~1) | (~a1 & 1);
}

#else
#ifdef NON_MATCHING
// 4/5 words differ
void fldInputHandleSetEnable(fldInputHandle *a0, char a1)
{
    a0->flags = (~a1 & 1) | (a0->flags & ~1);
}
#else
INCLUDE_ASM(fldInputHandleSetEnable);
#endif

#endif

bool appInputStateTestButton(appInputState *a0, s32 a1)
{
    return (a0->flags & a1) != 0;
}

bool appInputSwitchGetBit(appInputSwitch *a0, char a1)
{
    return ((u32)a0->bits >> a1) & 1;
}

#ifdef NON_MATCHING
// 9/9 words differ
void appInputHandleSetBit(appInputHandle *a0, char a1, bool a2)
{
    s32 mask = 1 << a1;
    s32 flags;
    if (a2 & 1)
        flags = a0->flags | mask;
    else
        flags = a0->flags & ~mask;
    a0->flags = flags;
}

#else
void appInputHandleSetBit(appInputHandle *a0, char a1, bool a2)
{
    s32 mask = 1 << a1;

    if (a2) {
        a0->flags |= mask;
    } else {
        a0->flags &= ~mask;
    }
}

#endif

INCLUDE_ASM(appEmptyFuncA);
INCLUDE_ASM(appEmptyFuncB);
INCLUDE_ASM(fldSelectRectCalcBounds);
