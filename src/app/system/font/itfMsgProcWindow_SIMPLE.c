#include "include_asm.h"
#include "app/system/font/itfMsgProcWindow_SIMPLE.h"
#include "app/system/font/itfMsgProcedure.h"

INCLUDE_ASM(itfMsgProcedure_SIMPLE);
INCLUDE_ASM(itfMsgProcWindowSimpleUpdate);
INCLUDE_ASM(updateMsgWindow_SIMPLE_SELECT);
INCLUDE_ASM(itfMsgProcSetSelectFontExParam_SIMPLE);
INCLUDE_ASM(itfMsgWindowClear);
INCLUDE_ASM(itfMsgDrawEffect);
INCLUDE_ASM(itfOverlayPosSet);
INCLUDE_ASM(frFontItfNoop);
itfMsgProcedureGetData_ret_t *itfMsgProcedureClose(s32 id)
{
    itfMsgProcedureGetData_ret_t *pReq = itfMsgProcedureGetData(id);

    if (pReq != NULL) {
        pReq->unk10 = 2;
    }
    return pReq;
}
