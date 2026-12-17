#include "include_asm.h"
#include "app/kernel/fldInput.h"

INCLUDE_ASM(utlStringAssign); // void utlStringAssign(fldSwitchKeyList_tag *, __int64 *)
INCLUDE_ASM(fldButtonBindingSetSlot); // void fldButtonBindingSetSlot(cmpButtonBinding_tag *, int)
INCLUDE_ASM(fldInputHandleEnable); // void fldInputHandleEnable(fldInputHandle_tag *)
INCLUDE_ASM(fldInputEntryClearFlagBit); // void fldInputEntryClearFlagBit(fldInputEntry_tag *, char)
INCLUDE_ASM(fldInputHandleDisable); // void fldInputHandleDisable(fldInputHandle_tag *)
INCLUDE_ASM(fldInputHandleSetEnable); // void fldInputHandleSetEnable(fldInputHandle_tag *, char)
INCLUDE_ASM(appInputStateTestButton); // bool appInputStateTestButton(appInputState_tag *, int)
INCLUDE_ASM(appInputSwitchGetBit); // __int64 appInputSwitchGetBit(appInputSwitch_tag *, char)
INCLUDE_ASM(appInputHandleSetBit); // void appInputHandleSetBit(appInputHandle_tag *, char, char)
INCLUDE_ASM(appEmptyFuncA); // void appEmptyFuncA(__int64)
INCLUDE_ASM(appEmptyFuncB); // void appEmptyFuncB(__int64)
INCLUDE_ASM(fldSelectRectCalcBounds); // float *fldSelectRectCalcBounds(float *, gameRainTexture_tag *)
