#include "include_asm.h"
#include "app/system/font/itfMesManagerFrame.h"

INCLUDE_ASM(itfMesManagerGetWindowFrame);
s64 *itfMesManagerSetWindowFrame(s64 *pFrame)
{
    ITF_MES_WINDOW_FRAME = pFrame;
    return pFrame;
}
