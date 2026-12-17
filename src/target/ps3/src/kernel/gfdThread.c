#include "include_asm.h"
#include "target/ps3/src/kernel/gfdThread.h"

INCLUDE_ASM(gfdThreadCreateEx); // __int64 gfdThreadCreateEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
INCLUDE_ASM(gfdThJobRunCallback); // __int64 gfdThJobRunCallback(gfdThJobCallback_tag *)
INCLUDE_ASM(gfdThreadRelease); // void gfdThreadRelease(gfdThreadObject_tag *)
INCLUDE_ASM(gfdThreadResume); // void gfdThreadResume(gfdThreadState_tag *)
INCLUDE_ASM(gfdThreadJoin); // __int64 gfdThreadJoin()
INCLUDE_ASM(gfdThreadSetProcessor); // __int64 gfdThreadSetProcessor(__int64 a1, __int64 a2)
INCLUDE_ASM(gfdSleep); // void gfdSleep(int us)
INCLUDE_ASM(gfdYield); // void gfdYield()
INCLUDE_ASM(gfdIsMainThread); // __int64 gfdIsMainThread()
INCLUDE_ASM(gfdThreadSetMainThread); // __int64 gfdThreadSetMainThread()
INCLUDE_ASM(gfdScanIdentifier); // _BYTE *gfdScanIdentifier(gameScanner_tag *, _BYTE *)
INCLUDE_ASM(needleXmlScannerDecodeText); // __int64 needleXmlScannerDecodeText(gameScanner_tag *)
