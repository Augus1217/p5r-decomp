#include "include_asm.h"
#include "app/field/fldLocalPanel_3.h"

INCLUDE_ASM(fldLocalRequestPanelEntry);
INCLUDE_ASM(fldLocalRequestPanelOpen);
INCLUDE_ASM(fldLocalRequestPanelClose);
void fldPanelRequestExit(fldPanelMsgWindow *pWindow)
{
    fldPanelExitState *state = pWindow->pPanelState;
    s32 flags = state->flags;

    if (flags & 1)
    {
        state->flags = (flags & ~6) | 4;
    }
}

#ifdef NON_MATCHING
// 1/7 words differ
void fldPanelRequestExitRapid(fldLocalPanelView *pView)
{
    fldPanelRapidState *state = pView->pPanelState;
    s32 flags = state->flags;

    if (flags & 1)
    {
        state->unkc = 0;
        state->flags = flags & ~6;
    }
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
void fldPanelRequestExitRapid(fldLocalPanelView *pView)
{
    fldPanelRapidState *state = pView->pPanelState;
    s32 flags = state->flags;

    if (flags & 1)
    {
        state->unkc = 0;
        state->flags = flags & ~6;
    }
}

#else
INCLUDE_ASM(fldPanelRequestExitRapid);
#endif

#endif

#ifdef NON_MATCHING
// 7/10 words differ
u32 fldHitValueGet(u8 index)
{
    u32 value = 0;

    if (index <= 13)
    {
        value = fldHitValueTable[(s8)index];
    }
    return value;
}

#else
INCLUDE_ASM(fldHitValueGet);
#endif

INCLUDE_ASM(fldEffectInit);
