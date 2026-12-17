#include "include_asm.h"
#include "lib/cri/CriError/cri_error.h"

INCLUDE_ASM(criErr_GetMessage); // void *criErr_GetMessage(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(criErr_ConvertIdToMessage); // const char *criErr_ConvertIdToMessage(const char *, unsigned int, unsigned int, __int64, unsigned int)
INCLUDE_ASM(criErr_SetCallback); // void criErr_SetCallback(void *)
INCLUDE_ASM(criErr_Notify); // void criErr_Notify(int, __int64)
INCLUDE_ASM(criErr_NotifyGeneric); // __int64 criErr_NotifyGeneric(CriErrorLevel, __int64, CriError)
INCLUDE_ASM(criErr_NotifyPrmArray); // void criErr_NotifyPrmArray(int, __int64, __int64, __int64, __int64)
INCLUDE_ASM(criErr_Notify1); // void criErr_Notify1(int, const char *, __int64)
INCLUDE_ASM(criErr_Notify2); // void criErr_Notify2(int, __int64, __int64, __int64)
INCLUDE_ASM(criError_IsSetFunction); // int criError_IsSetFunction()
