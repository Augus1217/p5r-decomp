#include "include_asm.h"
#include "app/device/storage/ps3/saveDataIO2.h"

INCLUDE_ASM(cnv_data_to_header); // __int64 cnv_data_to_header(__int64 a1, __int64 a2, saveDataSummary_tag *)
INCLUDE_ASM(utlUtf8GetCharLength); // __int64 utlUtf8GetCharLength(__int64 a1)
INCLUDE_ASM(utlUtf8CopyChar); // __int64 utlUtf8CopyChar(__int64 a1, int a2, _BYTE *a3)
INCLUDE_ASM(saveDataBuildHeaderFromInfoShort); // __int64 saveDataBuildHeaderFromInfoShort(nxSavedataBlock_tag *, __int64)
