#include "include_asm.h"
#include "target/core/src/gfdSave.h"

INCLUDE_ASM(gfdSaveCreate); // __int64 gfdSaveCreate()
INCLUDE_ASM(gfdSaveRelease); // __int64 gfdSaveRelease()
INCLUDE_ASM(gfdSaveHandleRegister); // __int64 *gfdSaveHandleRegister(__int64 a1, __int64 **a2)
INCLUDE_ASM(gfdSaveUnregisterHandle); // __int64 gfdSaveUnregisterHandle(__int64 a1)
INCLUDE_ASM(gfdSaveWriteRequestInit); // void gfdSaveWriteRequestInit(gfdSaveWriteRequest_tag *)
INCLUDE_ASM(gfdSaveReadRequestInit); // void gfdSaveReadRequestInit(gfdSaveReadParam_tag *)
INCLUDE_ASM(gfdSaveWrite); // __int64 gfdSaveWrite(__int64, gfdSaveWriteRequest_tag *)
INCLUDE_ASM(gfdSaveRead); // __int64 gfdSaveRead(__int64, gfdSaveReadRequest_tag *)
