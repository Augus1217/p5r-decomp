#include "include_asm.h"
#include "app/pad/padRumble.h"

INCLUDE_ASM(padRumbleSetEnabled); // __int64 padRumbleSetEnabled(__int64 a1, __int64 a2)
INCLUDE_ASM(padRumbleStartL); // void padRumbleStartL(int PadNo, int Power, int Frame, int WaitFrame, int Num, int TotalFrame)
INCLUDE_ASM(padRumbleStopS); // void padRumbleStopS(int PadNo)
INCLUDE_ASM(padRumbleStartS); // void padRumbleStartS(int PadNo, int Frame, int WaitFrame, int Num, int TotalFrame)
INCLUDE_ASM(padRumbleStop); // void padRumbleStop(_DWORD)
INCLUDE_ASM(padRumbleUpdate); // void padRumbleUpdate()
INCLUDE_ASM(scrCommand_RUMBLE_START_L); // int scrCommand_RUMBLE_START_L()
INCLUDE_ASM(scrCommand_RUMBLE_STOP_L); // int scrCommand_RUMBLE_STOP_L()
INCLUDE_ASM(scrCommand_RUMBLE_START_S); // int scrCommand_RUMBLE_START_S()
INCLUDE_ASM(scrCommand_RUMBLE_STOP_S); // int scrCommand_RUMBLE_STOP_S()
INCLUDE_ASM(scrCommand_RUMBLE_STOP); // int scrCommand_RUMBLE_STOP()
