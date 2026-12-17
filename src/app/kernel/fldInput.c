#include "include_asm.h"
#include "app/kernel/fldInput.h"

INCLUDE_ASM(utlStringAssign); // void utlStringAssign(fldSwitchKeyList *, __int64 *)
INCLUDE_ASM(fldButtonBindingSetSlot); // void fldButtonBindingSetSlot(cmpButtonBinding *, int)
INCLUDE_ASM(fldInputHandleEnable); // void fldInputHandleEnable(fldInputHandle *)
INCLUDE_ASM(fldInputEntryClearFlagBit); // void fldInputEntryClearFlagBit(fldInputEntry *, char)
INCLUDE_ASM(fldInputHandleDisable); // void fldInputHandleDisable(fldInputHandle *)
INCLUDE_ASM(fldInputHandleSetEnable); // void fldInputHandleSetEnable(fldInputHandle *, char)
INCLUDE_ASM(appInputStateTestButton); // bool appInputStateTestButton(appInputState *, int)
INCLUDE_ASM(appInputSwitchGetBit); // __int64 appInputSwitchGetBit(appInputSwitch *, char)
INCLUDE_ASM(appInputHandleSetBit); // void appInputHandleSetBit(appInputHandle *, char, char)
INCLUDE_ASM(appEmptyFuncA); // void appEmptyFuncA(__int64)
INCLUDE_ASM(appEmptyFuncB); // void appEmptyFuncB(__int64)
INCLUDE_ASM(fldSelectRectCalcBounds); // float *fldSelectRectCalcBounds(float *, gameRainTexture_t *)
