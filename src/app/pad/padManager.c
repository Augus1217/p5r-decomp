#include "include_asm.h"
#include "app/pad/padManager.h"
#include "app/field/panel/fldPanelStamp.h"
#include "app/script/scrScriptProcessAxis.h"
extern u8 gfdFeatureFlagA HIDDEN;
extern u8 gfdFeatureFlagB HIDDEN;
extern void *fldCameraCtxPtr;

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
INCLUDE_ASM(subInputMaskHasAny);
#endif

#ifdef NON_MATCHING
// 24/27 words differ
bool sprInputCheckAnyHold(u32 pad, u32 mask)
{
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
INCLUDE_ASM(sprInputCheckAnyTrigger);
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

