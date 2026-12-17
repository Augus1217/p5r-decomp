#include "include_asm.h"
#include "target/core/src/kernel/gfdKeyboard.h"

INCLUDE_ASM(gfdKeyboardInitialize); // void **gfdKeyboardInitialize()
INCLUDE_ASM(j_gfdDevCsNop1); // void j_gfdDevCsNop1()
INCLUDE_ASM(gfdKeyboardUpdate); // void gfdKeyboardUpdate()
INCLUDE_ASM(cslibArrayReserve); // void cslibArrayReserve(needleGpuBufferSlice_tag *, unsigned __int64)
INCLUDE_ASM(cslibArrayRelease); // __int64 cslibArrayRelease(cslibArray_tag *)
INCLUDE_ASM(cslibKeyHelpGetPrimaryList); // __int64 *cslibKeyHelpGetPrimaryList(int a1)
INCLUDE_ASM(cslibKeyHelpGetSecondaryList); // __int64 *cslibKeyHelpGetSecondaryList(int a1)
INCLUDE_ASM(cslibKeyHelpGetTertiaryList); // struct appButtonGuideIdList_tag *cslibKeyHelpGetTertiaryList(int a1)
INCLUDE_ASM(cslibKeyHelpContainsKey); // bool cslibKeyHelpContainsKey(int a1, int a2)
INCLUDE_ASM(cslibKeyHelpIsFlagSet); // bool cslibKeyHelpIsFlagSet(int a1)
INCLUDE_ASM(cslibGetEmptyString); // __int64 cslibGetEmptyString()
INCLUDE_ASM(cslibReturnZero); // __int64 cslibReturnZero()
INCLUDE_ASM(cslibArrayFree); // __int64 cslibArrayFree(cslibArray_tag *)
INCLUDE_ASM(cslibVectorGrow); // void cslibVectorGrow(needleGpuBufferSlice_tag *, unsigned __int64)
INCLUDE_ASM(cslibKeyHelpInit); // __int64 cslibKeyHelpInit()
