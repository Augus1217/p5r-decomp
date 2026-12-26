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
itfMsgRequest *itfMsgProcedureClose(s64 msgId)
{
    itfMsgRequest *pReq = (itfMsgRequest *)itfMsgProcedureGetData(msgId);

    if (pReq != NULL) {
        pReq->state = 2;
    }
    return pReq;
}
