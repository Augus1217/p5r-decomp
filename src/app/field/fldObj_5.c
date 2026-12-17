#include "include_asm.h"
#include "app/field/fldObj_5.h"

INCLUDE_ASM(fldObjUpdateVisibility); // fldObjCtx *fldObjUpdateVisibility(fldObjCtx *)
INCLUDE_ASM(fldObjSetFlagById); // fldObjFlagCtx *fldObjSetFlagById(fldObjFlagCtx *, int, char)
INCLUDE_ASM(fldCtxSetDrawEnabled); // void fldCtxSetDrawEnabled(fldCtxDrawFlags *, char)
INCLUDE_ASM(fldCtxSetBit40); // void fldCtxSetBit40(fldCtxFlags *, char)
INCLUDE_ASM(fldSpdInitRandomOffsetAll); // void fldSpdInitRandomOffsetAll(fldSpdPlayerObjects *)
INCLUDE_ASM(fldSpdInitRandomOffset); // void fldSpdInitRandomOffset(fldSpdObjectInit *)
INCLUDE_ASM(fldObjSetBit8); // void fldObjSetBit8(unsigned int *, char)
INCLUDE_ASM(fldObjSetShown); // void fldObjSetShown(unsigned int *, char)
INCLUDE_ASM(fldObjIsShown); // bool fldObjIsShown(unsigned __int8 *flags)
