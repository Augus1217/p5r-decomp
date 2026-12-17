#include "include_asm.h"
#include "app/battle/test/btlPersonaStatus.h"

INCLUDE_ASM(btlPersonaStatusCreate); // gfdTask_tag *btlPersonaStatusCreate()
INCLUDE_ASM(btlPsStatus_run_update); // __int64 btlPsStatus_run_update(btlPersonaStatusHolder_tag *, float s0_0, __int64 a3, char *a4, __int64 a5)
INCLUDE_ASM(btlPsStatusShutdown); // void btlPsStatusShutdown(gfdTask_tag *id)
INCLUDE_ASM(j_gfdTaskKill); // __int64 j_gfdTaskKill(gfdTask_tag *a1)
INCLUDE_ASM(btlPersonaStatusStart); // __int64 btlPersonaStatusStart(btlPersonaStatusHolder_tag *, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(btlPersonaStatusCheckRun); // char btlPersonaStatusCheckRun(gfdTask_tag *id)
INCLUDE_ASM(btlPersonaStatusGetCurrentPsID); // __int64 btlPersonaStatusGetCurrentPsID(btlPersonaStatusHolder_tag *)
INCLUDE_ASM(btlPersonaStatusSetFlagA); // void btlPersonaStatusSetFlagA(btlPersonaStatusHolder_tag *, char)
INCLUDE_ASM(btlPersonaStatusSetFlagB); // void btlPersonaStatusSetFlagB(btlPersonaStatusHolder_tag *, char)
INCLUDE_ASM(btlPersonaStatusCheckExist); // char btlPersonaStatusCheckExist()
INCLUDE_ASM(btlPersonaDeleteNoop); // __int64 btlPersonaDeleteNoop()
INCLUDE_ASM(btlDrawBackdrop); // void btlDrawBackdrop(__int64, btlBackdrop_tag *)
INCLUDE_ASM(btlSetMenuCmdEnable); // void btlSetMenuCmdEnable(__int64, btlMenuCmdState_tag *)
INCLUDE_ASM(_ZN14btlVoicePlayerD0Ev); // __int64 btlVoicePlayer::~btlVoicePlayer(__int64 a1)
INCLUDE_ASM(btlCreateRandomDelay); // __int64 btlCreateRandomDelay(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
