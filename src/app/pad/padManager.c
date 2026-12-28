#include "include_asm.h"
#include "app/pad/padManager.h"
#include "app/field/panel/fldPanelStamp.h"
#include "app/script/scrScriptProcessAxis.h"
extern u8 gfdFeatureFlagA HIDDEN;
extern u8 gfdFeatureFlagB HIDDEN;
extern void *fldCameraCtxPtr;

#ifdef NON_MATCHING
// 34/40 words differ
s32 subInputMaskHasAny(u32 a1, u32 a2)
{
    u32 mask = a2;
    u32 pad = a1;

    while ((u16)mask) {
        u32 bit = mask & -mask;
        u32 id = sprInputPadMaskToButtonId(bit);
        s32 hit = padCheckPressPad(pad, id);

        mask ^= hit ? 0 : bit;
        if (hit) {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
s32 subInputMaskHasAny(u32 pad, u32 mask)
{
    while ((u16)mask) {
        u32 bit = mask & -mask;
        s32 hit = padCheckPressPad(pad, sprInputPadMaskToButtonId(bit));

        mask ^= hit ? 0 : bit;
        if (hit) {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
s32 subInputMaskHasAny(u32 pad, u32 mask)
{
    while ((u16)mask) {
        u32 bit = mask & -mask;
        bool hit = padCheckPressPad(pad, sprInputPadMaskToButtonId(bit));

        mask ^= hit ? 0 : bit;
        if (hit) {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 40/64 words differ
s32 subInputMaskHasAny(u32 pad, u32 mask)
{
    while ((u16)mask) {
        u32 bit = mask & -mask;
        bool hit = padCheckPressPad(pad, sprInputPadMaskToButtonId(bit));

        mask ^= hit ? 0 : bit;
        if (hit) {
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM(subInputMaskHasAny);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 24/27 words differ
s64 sprInputCheckAnyHold(s64 a1, s64 a2)
{
    u32 mask = a2;
    u32 pad = a1;

    while ((u16)mask) {
        u32 bit = mask & -mask;
        u32 id = sprInputPadMaskToButtonId(bit);
        s32 hit = padCheckHoldPad(pad, id) & 1;

        mask ^= hit ? 0 : bit;
        if (hit) {
            return 1;
        }
    }
    return 0;
}

#else
INCLUDE_ASM(sprInputCheckAnyHold);
#endif

#ifdef NON_MATCHING
// 40/41 words differ
s32 sprInputCheckAnyTrigger(u32 a1, u32 a2)
{
    u32 mask = a2;
    u32 pad = a1;

    while ((u16)mask) {
        u32 bit = mask & -mask;
        u32 id = sprInputPadMaskToButtonId(bit);
        s32 hit = padCheckTriggerPad(pad, id);

        mask ^= hit ? 0 : bit;
        if (hit) {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
s32 sprInputCheckAnyTrigger(u32 pad, u32 mask)
{
    while ((u16)mask) {
        u32 bit = mask & -mask;
        s32 hit = padCheckTriggerPad(pad, sprInputPadMaskToButtonId(bit));

        mask ^= hit ? 0 : bit;
        if (hit) {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
s32 sprInputCheckAnyTrigger(u32 pad, u32 mask)
{
    while ((u16)mask) {
        u32 bit = mask & -mask;
        bool hit = padCheckTriggerPad(pad, sprInputPadMaskToButtonId(bit));

        mask ^= !hit ? bit : 0;
        if (hit) {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 39/40 words differ
s32 sprInputCheckAnyTrigger(u32 pad, u32 mask)
{
    while ((u16)mask) {
        u32 bit = mask & -mask;
        bool hit = padCheckTriggerPad(pad, sprInputPadMaskToButtonId(bit));

        mask ^= hit ? 0 : bit;
        if (hit) {
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM(sprInputCheckAnyTrigger);
#endif

#endif

#endif

#endif

INCLUDE_ASM(appCameraInputGetAxisX);
INCLUDE_ASM(appCameraInputGetAxisY);
INCLUDE_ASM(padGetStickX);
INCLUDE_ASM(padGetStickY);
bool padCheckHold(s32 id)
{
    return padDataCheckHold(*fldCameraInputCtx, id);
}

INCLUDE_ASM(padCheckHoldPad);

#ifdef NON_MATCHING
// 5/17 words differ
bool padCheckTrigger(u32 a1)
{
    s32 button = a1;

    if (button == 11) {
        if (gfdFeatureFlagB) {
            return true;
        }
    } else if (button == 10 && gfdFeatureFlagA) {
        return true;
    }
    return padDataCheckTrigger(fldCameraCtxPtr, button);
}

#else
bool padCheckTrigger(u32 button)
{
    if (button == 10) {
        if (gfdFeatureFlagA) {
            return true;
        }
    } else if (button == 11 && gfdFeatureFlagB) {
        return true;
    }
    return padDataCheckTrigger(*fldCameraInputCtx, button);
}

#endif

#ifdef NON_MATCHING
// 23/24 words differ
bool padCheckTriggerPad(u32 pad, u32 button)
{
    if ((s32)button == 11) {
        if (gfdFeatureFlagB) {
            return true;
        }
    } else if ((s32)button == 10 && gfdFeatureFlagA) {
        return true;
    }
    return padDataCheckTrigger(fldCameraCtxPtr, button);
}

#else
bool padCheckTriggerPad(u32 pad, u32 button)
{
    if (button == 10) {
        if (gfdFeatureFlagA) {
            return true;
        }
    } else if (button == 11 && gfdFeatureFlagB) {
        return true;
    }
    return padDataCheckTrigger(*fldCameraInputCtx, button);
}

#endif

#ifdef NON_MATCHING
// 26/26 words differ
bool padCheckPress(u32 a1)
{
    s32 button = a1;

    if (button == 11) {
        if (gfdFeatureFlagB) {
            return true;
        }
    } else if (button == 10 && gfdFeatureFlagA) {
        return true;
    }
    return padCheckInputBit(fldCameraCtxPtr, button);
}

#else
bool padCheckPress(u32 button)
{
    if (button == 10) {
        if (gfdFeatureFlagA) {
            return true;
        }
    } else if (button == 11 && gfdFeatureFlagB) {
        return true;
    }
    return padCheckInputBit(*fldCameraInputCtx, button);
}

#endif

#ifdef NON_MATCHING
// 25/25 words differ
bool padCheckPressPad(u32 pad, u32 button)
{
    if ((s32)button == 11) {
        if (gfdFeatureFlagB) {
            return true;
        }
    } else if ((s32)button == 10 && gfdFeatureFlagA) {
        return true;
    }
    return padCheckInputBit(fldCameraCtxPtr, button);
}

#else
bool padCheckPressPad(u32 pad, u32 button)
{
    if (button == 10) {
        if (gfdFeatureFlagA) {
            return true;
        }
    } else if (button == 11 && gfdFeatureFlagB) {
        return true;
    }
    return padCheckInputBit(*fldCameraInputCtx, button);
}

#endif
