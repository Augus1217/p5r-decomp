#include "include_asm.h"
#include "app/device/storage/appMemoryCard.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(appMemoryCardAllocList);
INCLUDE_ASM(appMemoryCardSetEntries);
INCLUDE_ASM(appMemoryCardStart);
INCLUDE_ASM(appMemoryCardCalc);
INCLUDE_ASM(appMemoryCardFreeWorkData);
INCLUDE_ASM(appMemoryCardGetResultError);
INCLUDE_ASM(appMemoryCardSetResultRead);
INCLUDE_ASM(appMemoryCardGetResultAndAck);
INCLUDE_ASM(appMemoryCardStartCore);
INCLUDE_ASM(appMemoryCardGetStatus);
