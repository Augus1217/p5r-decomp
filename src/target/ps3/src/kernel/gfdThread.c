#include "include_asm.h"
#include "target/ps3/src/kernel/gfdThread.h"

INCLUDE_ASM(gfdThreadCreateEx);
INCLUDE_ASM(gfdThJobRunCallback);
INCLUDE_ASM(gfdThreadRelease);
INCLUDE_ASM(gfdThreadResume);
INCLUDE_ASM(gfdThreadJoin);
INCLUDE_ASM(gfdThreadSetProcessor);
INCLUDE_ASM(gfdSleep);
INCLUDE_ASM(gfdYield);
INCLUDE_ASM(gfdIsMainThread);
INCLUDE_ASM(gfdThreadSetMainThread);
INCLUDE_ASM(gfdScanIdentifier);
INCLUDE_ASM(needleXmlScannerDecodeText);
