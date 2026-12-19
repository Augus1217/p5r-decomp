#include "include_asm.h"
#include "target/core/src/kernel/gfdMouse.h"

INCLUDE_ASM(gfdMouseInitialize);
INCLUDE_ASM(gfdNop);
INCLUDE_ASM(gfdMouseUpdate);
INCLUDE_ASM(gfdGetExtraFlag);
INCLUDE_ASM(gfdIsSkipCheckActive);
INCLUDE_ASM(gfdDataResetMode);
INCLUDE_ASM(gfdGetDataFlag);
INCLUDE_ASM(gfdDataSetMode);
INCLUDE_ASM(fldIsEntityFlagged);
INCLUDE_ASM(gameIsBaseFlagSet);
INCLUDE_ASM(gameIsOverrideFlagSet);
INCLUDE_ASM(gfdMouseSetEnable);
