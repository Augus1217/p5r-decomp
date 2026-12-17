#include "include_asm.h"
#include "app/device/storage/appMemoryCard.h"

INCLUDE_ASM(appMemoryCardAllocList); // __int64 appMemoryCardAllocList()
INCLUDE_ASM(appMemoryCardSetEntries); // __int64 appMemoryCardSetEntries(__int64 a1, __int64 a2)
INCLUDE_ASM(appMemoryCardStart); // gfdTask *appMemoryCardStart(unsigned int type, unsigned int flag)
INCLUDE_ASM(appMemoryCardCalc); // __int64 appMemoryCardCalc(gfdTask *id, float time)
INCLUDE_ASM(appMemoryCardFreeWorkData); // __int64 appMemoryCardFreeWorkData(gfdTask *)
INCLUDE_ASM(appMemoryCardGetResultError); // __int64 appMemoryCardGetResultError(gfdTask *a1)
INCLUDE_ASM(appMemoryCardSetResultRead); // gfdTask *appMemoryCardSetResultRead(gfdTask *result)
INCLUDE_ASM(appMemoryCardGetResultAndAck); // __int64 appMemoryCardGetResultAndAck(gfdTask *)
INCLUDE_ASM(appMemoryCardStartCore); // gfdTaskHandle *appMemoryCardStartCore(int a1, __int64 a2, int a3, int a4)
INCLUDE_ASM(appMemoryCardGetStatus); // __int64 appMemoryCardGetStatus()
