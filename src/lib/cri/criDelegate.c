#include "include_asm.h"
#include "lib/cri/criDelegate.h"

INCLUDE_ASM(criDelegate_Finalize); // void criDelegate_Finalize()
INCLUDE_ASM(criDelegate_CreateWithNameAndConfig); // _QWORD *criDelegate_CreateWithNameAndConfig(void *, int, char *, CriThreadConfigTag *)
INCLUDE_ASM(criDelegate_Destroy); // void criDelegate_Destroy(__int64)
INCLUDE_ASM(criDelegate_ThreadMain); // void criDelegate_ThreadMain(__int64)
INCLUDE_ASM(criDelegate_TryBeginInvoke); // __int64 criDelegate_TryBeginInvoke(__int64, __int64, __int64)
INCLUDE_ASM(criDelegate_EndInvoke); // void criDelegate_EndInvoke(__int64, int)
