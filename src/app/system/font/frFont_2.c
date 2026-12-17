#include "include_asm.h"
#include "app/system/font/frFont_2.h"

INCLUDE_ASM(frFontRaster_Create); // void frFontRaster_Create(int Num, int FontWidth, int FontHeight)
INCLUDE_ASM(frFontRaster_Release); // void frFontRaster_Release()
INCLUDE_ASM(frFontRasterFlush); // void frFontRasterFlush()
INCLUDE_ASM(frFontRaster_DrawOT); // int frFontRaster_DrawOT(int x, int y, float depth, _TEXT *text, unsigned int palNo, unsigned int fontSize, unsigned int color, float radSin, float radCos, int drawOTIndex)
INCLUDE_ASM(frFontRaster_DrawEdgeOT); // int frFontRaster_DrawEdgeOT(int x, int y, float depth, _TEXT *pText, unsigned int palNo, unsigned int fontSize, unsigned int color, float rotSin, float rotCos, int drawOTIndex)
INCLUDE_ASM(frFontDrawGlyph); // __int64 frFontDrawGlyph(int a1, int a2, _TEXT *a3, int a4, unsigned int a5, unsigned int a6, unsigned int a7, float a8, float a9, float a10, float a11, float a12)
INCLUDE_ASM(frFontDrawEdgeGlyph); // __int64 frFontDrawEdgeGlyph(int a1, int a2, _TEXT *a3, int a4, unsigned int a5, unsigned int a6, unsigned int a7, float a8, float a9, float a10, float a11, float a12)
INCLUDE_ASM(frFontRaster_DrawEx); // int frFontRaster_DrawEx(int x, int y, float depth, _TEXT *text, unsigned int palno, unsigned int FontSize, unsigned int color, float sin, float cos)
INCLUDE_ASM(frFontRasterDrawEdgeEx); // __int64 frFontRasterDrawEdgeEx(int a1, int a2, _TEXT *a3, int a4, unsigned int a5, int a6, int a7, float a8, float a9, float a10)
INCLUDE_ASM(frFontRasterLoad); // sub_EC6B90_ret_t *frFontRasterLoad(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5)
INCLUDE_ASM(frFontRasterFind); // sub_EC6D90_ret_t *frFontRasterFind(__int64 a1, __int64 a2)
INCLUDE_ASM(frFontFindByName); // __int64 frFontFindByName(__int64 name)
INCLUDE_ASM(itfMsgFindSpeakerAltId); // __int64 itfMsgFindSpeakerAltId(__int64 a1)
INCLUDE_ASM(itfSpeakerVoiceReadStart); // __int64 itfSpeakerVoiceReadStart(gfdTask_tag *a1)
INCLUDE_ASM(itfSpeakerLoadProc); // __int64 itfSpeakerLoadProc(gfdTask_tag *)
INCLUDE_ASM(itfSpeakerLoadDestroy); // __int64 itfSpeakerLoadDestroy(gfdTask_tag *)
