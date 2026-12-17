#include "include_asm.h"
#include "app/field/fldObj_5.h"

INCLUDE_ASM(fldObjUpdateVisibility); // fldObjCtx_tag *fldObjUpdateVisibility(fldObjCtx_tag *)
INCLUDE_ASM(fldObjSetFlagById); // fldObjFlagCtx_tag *fldObjSetFlagById(fldObjFlagCtx_tag *, int, char)
INCLUDE_ASM(fldCtxSetDrawEnabled); // void fldCtxSetDrawEnabled(fldCtxDrawFlags_tag *, char)
INCLUDE_ASM(fldCtxSetBit40); // void fldCtxSetBit40(fldCtxFlags_tag *, char)
INCLUDE_ASM(fldSpdInitRandomOffsetAll); // void fldSpdInitRandomOffsetAll(fldSpdPlayerObjects_tag *, __int64)
INCLUDE_ASM(fldSpdInitRandomOffset); // void fldSpdInitRandomOffset(fldSpdObjectInit_tag *)
INCLUDE_ASM(fldObjSetBit8); // void fldObjSetBit8(unsigned int *, char)
INCLUDE_ASM(fldObjSetShown); // void fldObjSetShown(unsigned int *, char)
INCLUDE_ASM(fldObjIsShown); // bool fldObjIsShown(unsigned __int8 *flags)
