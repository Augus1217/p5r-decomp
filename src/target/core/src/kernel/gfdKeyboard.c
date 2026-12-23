#include "include_asm.h"
#include "target/core/src/kernel/gfdKeyboard.h"
#include "target/core/src/nxHid.h"

INCLUDE_ASM(gfdKeyboardInitialize);
INCLUDE_ASM(j_gfdDevCsNop1);
INCLUDE_ASM(gfdKeyboardUpdate);
INCLUDE_ASM(cslibArrayReserve);
INCLUDE_ASM(cslibArrayRelease);
INCLUDE_ASM(cslibKeyHelpGetPrimaryList);
INCLUDE_ASM(cslibKeyHelpGetSecondaryList);
INCLUDE_ASM(cslibKeyHelpGetTertiaryList);
INCLUDE_ASM(cslibKeyHelpContainsKey);
INCLUDE_ASM(cslibKeyHelpIsFlagSet);
INCLUDE_ASM(cslibGetEmptyString);
INCLUDE_ASM(cslibReturnZero);
INCLUDE_ASM(cslibArrayFree);
INCLUDE_ASM(cslibVectorGrow);
INCLUDE_ASM(cslibKeyHelpInit);
