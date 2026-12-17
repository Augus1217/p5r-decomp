#include "include_asm.h"
#include "app/utility/utlCallback.h"

INCLUDE_ASM(utlCallbackSetInit); // void utlCallbackSetInit(fldMenuCallbackSet *, __int64, fldMenuCallbackSet *, char)
INCLUDE_ASM(utlCallbackSetDrain); // bool utlCallbackSetDrain(fldMenuCallbackSet *, __int64)
INCLUDE_ASM(utlCallbackSetDestroy); // void utlCallbackSetDestroy(fldMenuCallbackSet *, __int64)
INCLUDE_ASM(utlCallbackSetRun); // void utlCallbackSetRun(fldMenuCallbackSet *, __int64)
INCLUDE_ASM(utlCallbackSetAssign); // __int64 utlCallbackSetAssign(fldMenuCallbackSet *, void *, utlCallRecord *)
INCLUDE_ASM(utlCallbackSetCopyTo); // void __usercall utlCallbackSetCopyTo(fldMenuCallbackSet *a1, utlCallbackSlot *a2)
INCLUDE_ASM(utlMenuCallbackClear); // void utlMenuCallbackClear(fldMenuCallbackSet *)
INCLUDE_ASM(utlCallbackSetCopy); // void utlCallbackSetCopy(utlCallbackSlot *, fldMenuCallbackSet *)
INCLUDE_ASM(utlTaskResultInitContinue); // void __usercall utlTaskResultInitContinue(utlTaskResult *a1)
INCLUDE_ASM(utlTaskResultInitFinish); // void __usercall utlTaskResultInitFinish(utlTaskResult *a1)
INCLUDE_ASM(utlCallbackSetInvoke); // __int64 utlCallbackSetInvoke(fldMenuCallbackSet *, void *, __int64)
INCLUDE_ASM(utlCallbackSetIsValid); // bool utlCallbackSetIsValid(utlCallbackSlotState *)
INCLUDE_ASM(utlCallbackSetIsDone); // bool utlCallbackSetIsDone(fldMenuCallbackSet *)
INCLUDE_ASM(utlCallbackSetIsPending); // bool utlCallbackSetIsPending(fldMenuCallbackSet *)
INCLUDE_ASM(utlCallbackSetIsEqual); // bool utlCallbackSetIsEqual(fldMenuCallbackSet *, utlCallbackCompareRecord *)
INCLUDE_ASM(utlCallbackSetIsNotEqual); // bool utlCallbackSetIsNotEqual(utlCallbackSlotCompare *, fldMenuCallbackSet *)
