#include "include_asm.h"
#include "app/kernel/appArg.h"

INCLUDE_ASM(main); // __int64 main(__int64 a1, __int64 a2)
INCLUDE_ASM(appKeyHelpInit); // __int64 appKeyHelpInit()
INCLUDE_ASM(appArgParse); // void appArgParse(int, void *, _DWORD *)
INCLUDE_ASM(appArgParseString); // __int64 appArgParseString(__int64, void *, int, __int64)
INCLUDE_ASM(appArgParseStringPair); // __int64 appArgParseStringPair(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(appArgParsePlatform); // void appArgParsePlatform(__int64, __int64, int, appArgResult_tag *)
INCLUDE_ASM(appArgParseDataBin); // __int64 appArgParseDataBin(__int64, void *, int, __int64)
INCLUDE_ASM(appInvokeMainWithHostArgs); // __int64 appInvokeMainWithHostArgs(__int64 (**a1)(_QWORD, __int64))
