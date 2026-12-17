#include "include_asm.h"
#include "target/ps3/src/kernel/gfdFiber.h"

INCLUDE_ASM(gfdFiberCreate); // __int64 gfdFiberCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(gfdFiberWorkerEntry); // __int64 gfdFiberWorkerEntry(gfdFiberWorkerArg_tag *)
INCLUDE_ASM(gfdFiberRelease); // void gfdFiberRelease(gfdFiberHandle_tag *)
INCLUDE_ASM(gfdFiberJoin); // void gfdFiberJoin(gfdFiberHandle_tag *, _DWORD *)
INCLUDE_ASM(gfdFiberYield); // void gfdFiberYield()
INCLUDE_ASM(gfdFiberListClear); // void gfdFiberListClear()
INCLUDE_ASM(gfdFiberSchedulerRelease); // void gfdFiberSchedulerRelease()
INCLUDE_ASM(gfdFiberSchedulerRun); // __int64 gfdFiberSchedulerRun()
INCLUDE_ASM(fldIsSysFlagSet); // bool fldIsSysFlagSet()
INCLUDE_ASM(nxFsOpenFile); // __int64 nxFsOpenFile(__int64 a1, __int64 a2, double a3)
INCLUDE_ASM(nxFsCloseFile); // void nxFsCloseFile(_QWORD *a1)
