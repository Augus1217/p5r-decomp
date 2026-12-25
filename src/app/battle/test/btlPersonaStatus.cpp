#include "include_asm.h"
#include "app/battle/test/btlPersonaStatus.h"
#include "app/camp/cmpDrawEffect.h"
#include "app/camp/cmpDraw.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(btlPersonaStatusCreate);
INCLUDE_ASM(btlPsStatus_run_update);
INCLUDE_ASM(btlPsStatusShutdown);
INCLUDE_ASM(j_gfdTaskKill);
INCLUDE_ASM(btlPersonaStatusStart);
INCLUDE_ASM(btlPersonaStatusCheckRun);
s32 btlPersonaStatusGetCurrentPsID(btlPersonaStatusHolder *a0)
{
    return *(u16 *)(a0->pStatusData + 58);
}

void btlPersonaStatusSetFlagA(btlPersonaStatusHolder *a0, char a1)
{
    *(u8 *)(a0->pStatusData + 60) = a1 & 1;
}

void btlPersonaStatusSetFlagB(btlPersonaStatusHolder *a0, char a1)
{
    *(u8 *)(a0->pStatusData + 61) = a1 & 1;
}

#ifdef NON_MATCHING
// 2/12 words differ
char btlPersonaStatusCheckExist(void)
{
    return gfdTaskFindByName("btl Persona Status task") != nullptr;
}
#else
INCLUDE_ASM(btlPersonaStatusCheckExist);
#endif

INCLUDE_ASM(btlPersonaDeleteNoop);
void btlDrawBackdrop(s64 a0, btlBackdrop *a1)
{
    j_cmpDrawResetStateCurrentPrio(a0);
    if (a1->flags & 1)
    {
        gfdTexture *pTexture = (gfdTexture *)a1->pTexture;

        if (pTexture)
        {
            cmpDrawTextureFillBlend(-1, pTexture, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
        }
    }
}

INCLUDE_ASM(btlSetMenuCmdEnable);
INCLUDE_ASM(_ZN14btlVoicePlayerD0Ev);
INCLUDE_ASM(btlCreateRandomDelay);
