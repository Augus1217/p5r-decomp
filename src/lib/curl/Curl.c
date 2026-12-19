#include "include_asm.h"
#include "lib/curl/Curl.h"

INCLUDE_ASM(Curl_SigloAllocatorInitializeDefaults);
INCLUDE_ASM(Curl_SigloMalloc);
INCLUDE_ASM(Curl_SigloFree);
INCLUDE_ASM(Curl_SigloRealloc);
INCLUDE_ASM(Curl_SigloStrdup);
INCLUDE_ASM(Curl_SigloCalloc);
INCLUDE_ASM(Curl_SigloAllocAligned);
INCLUDE_ASM(Curl_SigloFreeBlock);
INCLUDE_ASM(Curl_GetTotalThreadCount);
INCLUDE_ASM(Curl_SigloThreadContextConstructor);
INCLUDE_ASM(Curl_SigloThreadEntryThunk);
INCLUDE_ASM(Curl_SigloThreadContextDestructor);
INCLUDE_ASM(Curl_SigloThreadGCInitialize);
INCLUDE_ASM(Curl_SigloThreadGCRunLoop);
INCLUDE_ASM(Curl_SigloThreadContextLListNoopDtor);
INCLUDE_ASM(Curl_SigloThreadContextLListDtor);
INCLUDE_ASM(Curl_SigloThreadGCRegister);
INCLUDE_ASM(Curl_SigloThreadGCSetInactive);
INCLUDE_ASM(Curl_SigloThreadGCFinalize);
