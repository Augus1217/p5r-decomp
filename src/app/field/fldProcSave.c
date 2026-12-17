#include "include_asm.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(fldProcOptionTableSave); // __int64 fldProcOptionTableSave(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(fldProcOptionTableSwapEndian); // unsigned __int16 *fldProcOptionTableSwapEndian(appSaveBlockData_tag *)
INCLUDE_ASM(fldProcOptionTableLoad); // __int64 fldProcOptionTableLoad(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(fldProcOptionPointSave); // __int64 fldProcOptionPointSave(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(fldProcOptionPointLoad); // __int64 fldProcOptionPointLoad(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(gameSaveHeaderWrite); // __int64 gameSaveHeaderWrite(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(gameSaveHeaderRead); // __int64 gameSaveHeaderRead(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(gameSaveSystemWrite); // __int64 gameSaveSystemWrite(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(gameSaveSystemRead); // __int64 gameSaveSystemRead(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(gameSaveSystemExtWrite); // __int64 gameSaveSystemExtWrite(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(gameSaveSystemExtSwap); // void gameSaveSystemExtSwap(unsigned int *)
INCLUDE_ASM(gameSaveSystemExtRead); // __int64 gameSaveSystemExtRead(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(gameSaveTableWrite); // __int64 gameSaveTableWrite(__int64 a1, __int64 a2, __int64 a3)
