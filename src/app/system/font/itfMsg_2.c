#include "include_asm.h"
#include "app/system/font/itfMsg_2.h"

INCLUDE_ASM(itfMsgSetFontPosByAngle);
INCLUDE_ASM(itfMsgStyleLoadEx);
INCLUDE_ASM(itfMsgDataSet);
void itfMsgDataReset(void)
{
    itfMsgData = 76;
}

INCLUDE_ASM(itfMsgGetFlag);
INCLUDE_ASM(itfSystemFontLoadStep);
INCLUDE_ASM(itfSystemFontRelease);
INCLUDE_ASM(itfMsgWindowDraw);
INCLUDE_ASM(itfMsgOutlineDraw);
INCLUDE_ASM(itfSpriteSetPlace);
INCLUDE_ASM(itfMsgProcedureDispatch);
INCLUDE_ASM(itfMenuItemLayout);
