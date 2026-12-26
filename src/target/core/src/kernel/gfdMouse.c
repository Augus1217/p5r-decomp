#include "include_asm.h"
#include "target/core/src/kernel/gfdMouse.h"
#include "target/core/src/nxHid.h"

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
