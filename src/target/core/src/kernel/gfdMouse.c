#include "include_asm.h"
#include "target/core/src/kernel/gfdMouse.h"

INCLUDE_ASM(gfdMouseInitialize); // void gfdMouseInitialize()
INCLUDE_ASM(gfdNop); // void gfdNop()
INCLUDE_ASM(gfdMouseUpdate); // void gfdMouseUpdate()
INCLUDE_ASM(gfdGetExtraFlag); // __int64 gfdGetExtraFlag()
INCLUDE_ASM(gfdIsSkipCheckActive); // __int64 gfdIsSkipCheckActive()
INCLUDE_ASM(gfdDataResetMode); // void gfdDataResetMode()
INCLUDE_ASM(gfdGetDataFlag); // __int64 gfdGetDataFlag()
INCLUDE_ASM(gfdDataSetMode); // void gfdDataSetMode(__int64)
INCLUDE_ASM(fldIsEntityFlagged); // __int64 fldIsEntityFlagged(__int64 slot)
INCLUDE_ASM(gameIsBaseFlagSet); // __int64 gameIsBaseFlagSet(__int64 a1)
INCLUDE_ASM(gameIsOverrideFlagSet); // __int64 gameIsOverrideFlagSet(__int64 a1)
INCLUDE_ASM(gfdMouseSetEnable); // void gfdMouseSetEnable(__int64)
