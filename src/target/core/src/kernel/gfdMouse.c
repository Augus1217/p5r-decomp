#include "include_asm.h"
#include "target/core/src/kernel/gfdMouse.h"
#include "target/core/src/nxHid.h"
#include "app/kernel/fldInput_2.h"
#include "app/field/panel/fldPanelStamp.h"
#include "app/field/fldCamera.h"

INCLUDE_ASM(gfdMouseInitialize);
void gfdNop()
{
}

void gfdMouseUpdate()
{
}

s32 gfdGetExtraFlag(void)
{
    return fldExtraFlagEnabled;
}

bool gfdIsSkipCheckActive(void)
{
    return gfdIsSkipOverride() & (fldSkipCheckFlag != 0);
}

void gfdDataResetMode(void)
{
    gfdDataMode = 2;
}

s32 gfdGetDataFlag(void)
{
    return gfdDataFlag;
}

void gfdDataSetMode(s32 mode)
{
    gfdDataMode = mode;
}

#ifdef NON_MATCHING
// 24/60 words differ
s32 fldIsEntityFlagged(s32 slot)
{
    if (gfdIsSkipOverride() & 1 && fldSkipCheckFlag)
    {
        return 0;
    }
    if (fldPrimaryFlagTable[slot] || fldSecondaryFlagTable[slot] || fldBaseFlagTable[slot])
    {
        return 1;
    }
    return fldExtraFlagEnabled && (fldCameraStickX[slot] || fldCameraStickY[slot]);
}
#else
INCLUDE_ASM(fldIsEntityFlagged);
#endif

INCLUDE_ASM(gameIsBaseFlagSet);
INCLUDE_ASM(gameIsOverrideFlagSet);
void gfdMouseSetEnable(bool enable)
{
    if (fldExtraFlagEnabled != enable)
    {
        fldExtraFlagEnabled = enable;
    }
}
