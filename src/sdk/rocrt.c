#include "include_asm.h"
#include "sdk/rocrt.h"

INCLUDE_ASM(__module_start);
INCLUDE_ASM(_init_proc); // __int64 .init_proc(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, __int64 a8)
INCLUDE_ASM(_term_proc); // __int64 .term_proc()
INCLUDE_ASM(game_190); // __int64 game_190(__int64 a1)
INCLUDE_ASM(game_1C0); // __int64 game_1C0(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(game_250); // __int64 game_250(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(__nnDetailNintendoSdkRuntimeObjectFileRefer); // __int64 __nnDetailNintendoSdkRuntimeObjectFileRefer()
INCLUDE_ASM(game_2F0); // void game_2F0(__int64, unsigned __int64, unsigned __int64)
INCLUDE_ASM(nndetailRoGetRoDataStart); // __int64 nndetailRoGetRoDataStart()
INCLUDE_ASM(nndetailRoGetRoDataEnd); // __int64 nndetailRoGetRoDataEnd()
INCLUDE_ASM(__nnDetailNintendoSdkRuntimeObjectFile); // void __nnDetailNintendoSdkRuntimeObjectFile(__int64)
