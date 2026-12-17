#include "include_asm.h"
#include "app/battle/test/btlPersonaStatus.h"

INCLUDE_ASM(btlPersonaStatusCreate); // gfdTask *btlPersonaStatusCreate()
INCLUDE_ASM(btlPsStatus_run_update); // __int64 btlPsStatus_run_update(btlPersonaStatusHolder *, float s0_0, __int64 a3, char *a4, __int64 a5)
INCLUDE_ASM(btlPsStatusShutdown); // void btlPsStatusShutdown(gfdTask *id)
INCLUDE_ASM(j_gfdTaskKill); // __int64 j_gfdTaskKill(gfdTask *a1)
INCLUDE_ASM(btlPersonaStatusStart); // __int64 btlPersonaStatusStart(btlPersonaStatusHolder *, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(btlPersonaStatusCheckRun); // char btlPersonaStatusCheckRun(gfdTask *id)
INCLUDE_ASM(btlPersonaStatusGetCurrentPsID); // __int64 btlPersonaStatusGetCurrentPsID(btlPersonaStatusHolder *)
INCLUDE_ASM(btlPersonaStatusSetFlagA); // void btlPersonaStatusSetFlagA(btlPersonaStatusHolder *, char)
INCLUDE_ASM(btlPersonaStatusSetFlagB); // void btlPersonaStatusSetFlagB(btlPersonaStatusHolder *, char)
INCLUDE_ASM(btlPersonaStatusCheckExist); // char btlPersonaStatusCheckExist()
INCLUDE_ASM(btlPersonaDeleteNoop); // __int64 btlPersonaDeleteNoop()
INCLUDE_ASM(btlDrawBackdrop); // void btlDrawBackdrop(__int64, btlBackdrop *)
INCLUDE_ASM(btlSetMenuCmdEnable); // void btlSetMenuCmdEnable(__int64, btlMenuCmdState *)
INCLUDE_ASM(_ZN14btlVoicePlayerD0Ev); // __int64 btlVoicePlayer::~btlVoicePlayer(__int64 a1)
INCLUDE_ASM(btlCreateRandomDelay); // __int64 btlCreateRandomDelay(__int64 a1)
