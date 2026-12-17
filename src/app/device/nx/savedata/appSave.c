#include "include_asm.h"
#include "app/device/nx/savedata/appSave.h"

INCLUDE_ASM(appSaveDataGetSizeByVersion); // __int64 appSaveDataGetSizeByVersion(__int64 a1)
INCLUDE_ASM(_ZN21appSaveBlockTableMainC1Ev); // __int64 appSaveBlockTableMain::appSaveBlockTableMain(appSaveBlockTableMainCtor_tag *)
INCLUDE_ASM(_ZN20appSaveBlockTableSubC1Ev); // __int64 appSaveBlockTableSub::appSaveBlockTableSub(appSaveBlockTableSubCtor_tag *)
INCLUDE_ASM(_ZN22appSaveBlockTableExtraC1Ev); // __int64 appSaveBlockTableExtra::appSaveBlockTableExtra(appSaveBlockTableExtra_tag *)
INCLUDE_ASM(_ZN25appSaveBlockTableExtraSubC1Ev); // __int64 appSaveBlockTableExtraSub::appSaveBlockTableExtraSub(appSaveBlockTableExtraSub *)
INCLUDE_ASM(appSaveDataCheckVersion); // __int64 appSaveDataCheckVersion(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(appSaveDataConvert); // __int64 appSaveDataConvert(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
INCLUDE_ASM(appSaveDataGetConvertedSize); // __int64 appSaveDataGetConvertedSize(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(appSaveDataSwapEndian); // __int64 appSaveDataSwapEndian(__int64, void *)
INCLUDE_ASM(appSaveWordsSwapEndian); // __int64 appSaveWordsSwapEndian(__int64 a1, unsigned int *a2)
INCLUDE_ASM(appSaveRecordSwapEndian); // __int64 appSaveRecordSwapEndian(__int64, appSaveAppRecord_tag *)
INCLUDE_ASM(appSaveTableSwapEndian); // __int64 appSaveTableSwapEndian(__int64, appSaveFldStampRecord_tag *)
