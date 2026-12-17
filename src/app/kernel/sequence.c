#include "include_asm.h"
#include "app/kernel/sequence.h"

INCLUDE_ASM(createSequenceObserver); // gfdTask_tag *createSequenceObserver()
INCLUDE_ASM(sequenceTaskUpdate); // __int64 sequenceTaskUpdate(gfdTask_tag *)
INCLUDE_ASM(sequenceTaskDestroy); // __int64 sequenceTaskDestroy(gfdTask_tag *)
INCLUDE_ASM(sequenceGetCurrentNum); // __int64 sequenceGetCurrentNum()
INCLUDE_ASM(callSequence); // void callSequence(int sequence_id, void *data, int size, int delay)
INCLUDE_ASM(appNoOp); // void appNoOp()
INCLUDE_ASM(appReturnZero); // __int64 appReturnZero()
INCLUDE_ASM(appLicenseListGetTask); // __int64 appLicenseListGetTask()
INCLUDE_ASM(appLicenseListRelease); // __int64 appLicenseListRelease()
