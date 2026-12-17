#include "include_asm.h"
#include "app/facility/fclHelp.h"

INCLUDE_ASM(fclHelpInitialize); // int fclHelpInitialize(int msg_type, char *pdata)
INCLUDE_ASM(fclHelpRelease); // void fclHelpRelease(int msg_type)
INCLUDE_ASM(fclHelpDrawEx); // __int64 fclHelpDrawEx(unsigned int a1, int a2, int a3, int a4, unsigned int a5, float a6, float a7, long double a8)
INCLUDE_ASM(fclHelpDrawItemFont); // __int64 fclHelpDrawItemFont(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, double a7)
INCLUDE_ASM(fclHelpDrawExRotate); // int fclHelpDrawExRotate(float x, float y, float z, unsigned int rgba, float rot, int style, int colno, int State, int type, int index)
INCLUDE_ASM(fclHelpCreateStepFont); // void fclHelpCreateStepFont(int, int, int, unsigned int, fclHelpStepFont_tag *)
INCLUDE_ASM(HelpMessageDraw); // void HelpMessageDraw(int index, float x, float y, float z, unsigned int rgba, int style, int colno, char type)
INCLUDE_ASM(fclHelpDrawEx_SetStep); // __int64 fclHelpDrawEx_SetStep(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, __int64 a8, float a9, float a10, double a11, float a12)
INCLUDE_ASM(fclHelpDraw_SetStep); // int fclHelpDraw_SetStep(float x, float y, float z, unsigned int rgba, int style, int colno, int type, int index, unsigned int step)
INCLUDE_ASM(fclHelpDrawRotate_SetStep); // int fclHelpDrawRotate_SetStep(float x, float y, float z, unsigned int rgba, float rot, int style, int colno, int type, int index, unsigned int step)
INCLUDE_ASM(fclHelpDrawItemFontEx); // __int64 fclHelpDrawItemFontEx(unsigned int, int, int, int, unsigned int, fclHelpItemFontPos_tag *, float, float, long double)
INCLUDE_ASM(fclHelpQueueItemFontTask); // __int64 fclHelpQueueItemFontTask(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, float a8, float a9, float a10)
INCLUDE_ASM(fclHelpDrawItemFontTask); // void fclHelpDrawItemFontTask(__int64, fclHelpItemFontTask_tag *, double, double, long double)
