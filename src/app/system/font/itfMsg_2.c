#include "include_asm.h"
#include "app/system/font/itfMsg_2.h"

INCLUDE_ASM(itfMsgSetFontPosByAngle); // void itfMsgSetFontPosByAngle(__int64 a1)
INCLUDE_ASM(itfMsgStyleLoadEx); // _DWORD *itfMsgStyleLoadEx(int, itfMsgStyle_tag *)
INCLUDE_ASM(itfMsgDataSet); // void itfMsgDataSet(__int64)
INCLUDE_ASM(itfMsgDataReset); // void itfMsgDataReset()
INCLUDE_ASM(itfMsgGetFlag); // unsigned __int8 itfMsgGetFlag()
INCLUDE_ASM(itfSystemFontLoadStep); // __int64 itfSystemFontLoadStep()
INCLUDE_ASM(itfSystemFontRelease); // __int64 itfSystemFontRelease()
INCLUDE_ASM(itfMsgWindowDraw); // void itfMsgWindowDraw(__int64, itfWindow_tag *)
INCLUDE_ASM(itfMsgOutlineDraw); // void itfMsgOutlineDraw(unsigned int, int, itfOutline_tag *, __n128, float, float, float, float)
INCLUDE_ASM(itfSpriteSetPlace); // void itfSpriteSetPlace(__int64, char, unsigned int, float, float, float)
INCLUDE_ASM(itfMsgProcedureDispatch); // __int64 itfMsgProcedureDispatch(int msgId, int command)
INCLUDE_ASM(itfMenuItemLayout); // float itfMenuItemLayout(int *, int, int, itfMenuItemPose_tag *)
