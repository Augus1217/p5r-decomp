#include "include_asm.h"
#include "target/core/src/kernel/gfdMouse.h"
#include "target/core/src/nxHid.h"

INCLUDE_ASM(gfdMouseInitialize);
INCLUDE_ASM(gfdNop);
INCLUDE_ASM(gfdMouseUpdate);
INCLUDE_ASM(gfdGetExtraFlag);
s32 gfdIsSkipCheckActive(void)
{
    return gfdIsSkipOverride() & (fldSkipCheckFlag != 0);
}

void gfdDataResetMode(void)
{
    gfdDataMode = 2;
}

INCLUDE_ASM(gfdGetDataFlag);
void gfdDataSetMode(s32 mode)
{
    gfdDataMode = mode;
}

INCLUDE_ASM(fldIsEntityFlagged);
INCLUDE_ASM(gameIsBaseFlagSet);
INCLUDE_ASM(gameIsOverrideFlagSet);
void gfdMouseSetEnable(bool enable)
{
    if (fldExtraFlagEnabled != enable)
    {
        fldExtraFlagEnabled = enable;
    }
}
