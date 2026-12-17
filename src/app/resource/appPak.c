#include "include_asm.h"
#include "app/resource/appPak.h"

INCLUDE_ASM(j_readReqPakFile); // __int64 j_readReqPakFile(__int64 a1, __int64 a2)
INCLUDE_ASM(j_pakFileRequestOpenDefault); // __int64 j_pakFileRequestOpenDefault(__int64 a1, __int64 a2)
INCLUDE_ASM(appPakRequestCreate); // __int64 appPakRequestCreate(__int64 a1)
INCLUDE_ASM(appPakRequestCreateSync); // __int64 appPakRequestCreateSync(__int64 a1)
INCLUDE_ASM(appPakRequestCheckReady); // bool appPakRequestCheckReady(__int64 *a1)
INCLUDE_ASM(appResrcReadEndPak); // __int64 appResrcReadEndPak(__int64 *a1)
INCLUDE_ASM(appPakRequestTakeHandle); // __int64 appPakRequestTakeHandle(appResrcMeshSlot_tag *)
INCLUDE_ASM(appPakRequestGetData); // __int64 appPakRequestGetData(appResrcFileData_tag *, char *)
INCLUDE_ASM(appPakRequestDestroy); // void appPakRequestDestroy(appResrcFileRef_tag *)
INCLUDE_ASM(appResrcSetupMeshPartFlags); // void appResrcSetupMeshPartFlags(appResrcUnit_tag *)
INCLUDE_ASM(appResrcItemArrayRelease); // __int64 appResrcItemArrayRelease(appResrcUnit_tag *)
INCLUDE_ASM(appResrcCopyMeshPartFlags); // __int64 appResrcCopyMeshPartFlags(appResrcUnit_tag *, appResrcModel2_tag *)
INCLUDE_ASM(appResrcApplyMeshPartVisibleA); // void appResrcApplyMeshPartVisibleA(appResrcUnit_tag *result)
INCLUDE_ASM(appResrcApplyMeshPartVisibleB); // void appResrcApplyMeshPartVisibleB(appResrcUnit_tag *result)
