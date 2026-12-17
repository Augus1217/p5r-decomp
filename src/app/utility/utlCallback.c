#include "include_asm.h"
#include "app/utility/utlCallback.h"

INCLUDE_ASM(utlCallbackSetInit); // void utlCallbackSetInit(fldMenuCallbackSet_tag *, __int64, fldMenuCallbackSet_tag *, char)
INCLUDE_ASM(utlCallbackSetDrain); // bool utlCallbackSetDrain(fldMenuCallbackSet_tag *, __int64)
INCLUDE_ASM(utlCallbackSetDestroy); // void utlCallbackSetDestroy(fldMenuCallbackSet_tag *, __int64)
INCLUDE_ASM(utlCallbackSetRun); // void utlCallbackSetRun(fldMenuCallbackSet_tag *, __int64)
INCLUDE_ASM(utlCallbackSetAssign); // __int64 utlCallbackSetAssign(fldMenuCallbackSet_tag *, void *, utlCallRecord_tag *)
INCLUDE_ASM(utlCallbackSetCopyTo); // void __usercall utlCallbackSetCopyTo(fldMenuCallbackSet_tag *a1, utlCallbackSlot_tag *a2)
INCLUDE_ASM(utlMenuCallbackClear); // void utlMenuCallbackClear(fldMenuCallbackSet_tag *)
INCLUDE_ASM(utlCallbackSetCopy); // void utlCallbackSetCopy(utlCallbackSlot_tag *, fldMenuCallbackSet_tag *)
INCLUDE_ASM(utlTaskResultInitContinue); // void __usercall utlTaskResultInitContinue(utlTaskResult_tag *a1)
INCLUDE_ASM(utlTaskResultInitFinish); // void __usercall utlTaskResultInitFinish(utlTaskResult_tag *a1)
INCLUDE_ASM(utlCallbackSetInvoke); // __int64 utlCallbackSetInvoke(fldMenuCallbackSet_tag *, void *, __int64)
INCLUDE_ASM(utlCallbackSetIsValid); // bool utlCallbackSetIsValid(utlCallbackSlotState_tag *)
INCLUDE_ASM(utlCallbackSetIsDone); // bool utlCallbackSetIsDone(fldMenuCallbackSet_tag *)
INCLUDE_ASM(utlCallbackSetIsPending); // bool utlCallbackSetIsPending(fldMenuCallbackSet_tag *)
INCLUDE_ASM(utlCallbackSetIsEqual); // bool utlCallbackSetIsEqual(fldMenuCallbackSet_tag *, utlCallbackCompareRecord_tag *)
INCLUDE_ASM(utlCallbackSetIsNotEqual); // bool utlCallbackSetIsNotEqual(utlCallbackSlotCompare_tag *, fldMenuCallbackSet_tag *)
