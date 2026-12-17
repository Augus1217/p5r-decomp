#include "include_asm.h"
#include "app/system/font/itfMsgProcWindow_SIMPLE.h"

INCLUDE_ASM(itfMsgProcedure_SIMPLE); // __int64 itfMsgProcedure_SIMPLE(void *a1, __int64 a2)
INCLUDE_ASM(itfMsgProcWindowSimpleUpdate); // bool itfMsgProcWindowSimpleUpdate(int, itfMsgProcWindowSimpleWork_tag *)
INCLUDE_ASM(updateMsgWindow_SIMPLE_SELECT); // int updateMsgWindow_SIMPLE_SELECT(int id, _itfMsgProcMsgSimpleWork_tag *pWork)
INCLUDE_ASM(itfMsgProcSetSelectFontExParam_SIMPLE); // void itfMsgProcSetSelectFontExParam_SIMPLE(int id, FontReqExParam_t *pExParam, int select)
INCLUDE_ASM(itfMsgWindowClear); // __int64 itfMsgWindowClear()
INCLUDE_ASM(itfMsgDrawEffect); // __int64 itfMsgDrawEffect(float a1)
INCLUDE_ASM(itfOverlayPosSet); // void itfOverlayPosSet(itfPosition_tag *)
INCLUDE_ASM(frFontItfNoop); // __int64 frFontItfNoop()
INCLUDE_ASM(itfMsgProcedureClose); // itfMsgRequest_tag *itfMsgProcedureClose(__int64 msgId)
