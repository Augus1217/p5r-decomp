#include "include_asm.h"
#include "app/battle/btlCommandScript.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"

void btl::CommandScript::OnStart()
{
}

void btl::CommandScript::SelectMainCommand(btl::Package *a0)
{
    if (gfdRand() % 100 < 40)
    {
        switch (m_Phase++ & 3)
        {
        case 0:
            btlUnitVoicePlay((btlVoiceObject *)this, a0, 18, 0);
            break;
        case 1:
            btlUnitVoicePlay((btlVoiceObject *)this, a0, 19, 0);
            break;
        case 2:
            btlUnitVoicePlay((btlVoiceObject *)this, a0, 31, 0);
            break;
        }
    }
}

INCLUDE_ASM(_ZN3btl13CommandScript22SelectMainCommandRetryEv);
INCLUDE_ASM(_ZN3btl13CommandScript16SelectSubCommandEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl13CommandScript6OnIdleEv);
INCLUDE_ASM(_ZN3btl13CommandScript25SelectMainCommandFallbackEv);
INCLUDE_ASM(_ZN3btl13CommandScript21SelectSubCommandRetryEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl13CommandScript19SelectToggleCommandEPNS_7PackageE);

void btl::CommandScript::SelectRandomSpecialCommand(btl::Package *a0)
{
    if (gfdRand() % 100 < 40)
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 31, 0);
}

void btl::CommandScript::SelectRandomSpecialCommandRetry(btl::Package *a0)
{
    if (gfdRand() % 100 < 40)
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 31, 0);
}

INCLUDE_ASM(_ZN3btl13CommandScript18SelectFixedCommandEPNS_7PackageE);

void btl::CommandScript::OnReset()
{
}

void btl::CommandScript::OnTeardown()
{
}

INCLUDE_ASM(_ZN3btl13CommandScript25SelectRandomAttackCommandEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl13CommandScript19TryNegotiateCommandEPNS_7PackageE);

void btl::CommandScript::OnEnd()
{
}
