#include "include_asm.h"
#include "app/resource/appResrc_9.h"

INCLUDE_ASM(appResrcReleaseEntry); // void appResrcReleaseEntry(void *, _WORD *)
INCLUDE_ASM(appResrcCreateEntry); // __int64 *appResrcCreateEntry(void *, unsigned __int64, int)
INCLUDE_ASM(appResrcSlotFindOrAlloc); // __int64 *appResrcSlotFindOrAlloc(void *, unsigned __int64, int)
INCLUDE_ASM(appResrcSlotGetLast); // __int64 appResrcSlotGetLast(void *, int)
INCLUDE_ASM(appResrcMobColorTableOpen); // __int64 appResrcMobColorTableOpen()
INCLUDE_ASM(appResrcMobColorTableRead); // __int64 appResrcMobColorTableRead()
INCLUDE_ASM(appResrcColorParamSetup); // __int64 appResrcColorParamSetup(appResrcUnit_tag *a1)
INCLUDE_ASM(appResrcMobColorTableFind); // __int64 appResrcMobColorTableFind(__int64 a1)
INCLUDE_ASM(appResrcColorEntryPick); // __int64 appResrcColorEntryPick(int, appResrcColorSet_tag *, int, int, gfdRGB_tag *)
INCLUDE_ASM(appResrcMaterialColorApply); // __int64 appResrcMaterialColorApply(appResrcUnit_tag *, appResrcColorParam_tag *)
INCLUDE_ASM(appResrcNpcApplyMobColor); // __int64 appResrcNpcApplyMobColor(appResrcNpcModel2_tag *)
