#include "include_asm.h"
#include "app/battle/event/cutscene/btlCutsceneDataReader.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void btl::event::CutsceneDataReader::ReadEndianAdjust32(void *&a_pSrc, void *a_pDest, s32 a_nSize, char a_bShiftSrc)
{
    gfdDevMemSetZero(a_pDest, a_nSize);
    gfdDevMemCopy((s64)a_pDest, (s64)a_pSrc, a_nSize);
    if ((a_bShiftSrc & 1) != 0) {
        a_pSrc = (char *)a_pSrc + (u32)a_nSize;
    }
}

void btl::event::CutsceneDataReader::Read8BitData(void *&a_pSrc, void *a_pDest, s32 a_nSize, char a_bShiftSrc)
{
    gfdDevMemSetZero(a_pDest, a_nSize);
    gfdDevMemCopy((s64)a_pDest, (s64)a_pSrc, a_nSize);
    if ((a_bShiftSrc & 1) != 0) {
        a_pSrc = (char *)a_pSrc + (u32)a_nSize;
    }
}
