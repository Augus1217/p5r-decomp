#include "include_asm.h"
#include "app/system/itfPanel_2.h"

INCLUDE_ASM(drawMsgWindowCallback_SIMPLE_SELECT_WARNING); // void drawMsgWindowCallback_SIMPLE_SELECT_WARNING(void *pData, itfMsgWarningWork *)
INCLUDE_ASM(itfMsgWindowSimpleDraw); // void itfMsgWindowSimpleDraw(__int64, itfMsgWindowList_t *)
INCLUDE_ASM(itfMsgSelectTimeBarDraw); // void itfMsgSelectTimeBarDraw(__int64, itfSelectTimeBar *)
INCLUDE_ASM(itfSelectPieceListUpdate); // __int64 itfSelectPieceListUpdate(itfSelectPieceList *, int)
INCLUDE_ASM(itfPanelMapUpdate); // void itfPanelMapUpdate(__int64, itfPanelMapWork *)
INCLUDE_ASM(itfPanelMapBoxDraw); // void itfPanelMapBoxDraw(__int64 result, int a2, unsigned int a3, unsigned __int8 a4, unsigned __int8 a5, char a6, float a7, float a8, float a9, float a10, float a11)
INCLUDE_ASM(itfPanelMapItemText); // void itfPanelMapItemText(itfPanelMapItems *, int, int, float, float)
INCLUDE_ASM(itfPanelMapItemDraw); // void itfPanelMapItemDraw(itfPanelMapWork *, int, unsigned int, float, float)
INCLUDE_ASM(itfMsgSelectButtonSetup); // void itfMsgSelectButtonSetup()
