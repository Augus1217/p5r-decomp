#include "include_asm.h"
#include "app/battle/btlCommandScript.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"

void btl::CommandScript::OnStart()
{
}

void btl::CommandScript::SelectMainCommand(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
    {
        switch (m_Phase++ & 3)
        {
        case 0:
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 18, 0);
            break;
        case 1:
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 19, 0);
            break;
        case 2:
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 31, 0);
            break;
        }
    }
}

INCLUDE_ASM(_ZN3btl13CommandScript22SelectMainCommandRetryEv);
void btl::CommandScript::SelectSubCommand(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 20, 1);
}

INCLUDE_ASM(_ZN3btl13CommandScript6OnIdleEv);
INCLUDE_ASM(_ZN3btl13CommandScript25SelectMainCommandFallbackEv);
void btl::CommandScript::SelectSubCommandRetry(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void btl::CommandScript::SelectToggleCommand(btl::Package* pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

void btl::CommandScript::SelectRandomSpecialCommand(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 31, 0);
}

void btl::CommandScript::SelectRandomSpecialCommandRetry(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 31, 0);
}

void btl::CommandScript::SelectFixedCommand(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void btl::CommandScript::OnReset()
{
}

void btl::CommandScript::OnTeardown()
{
}

void btl::CommandScript::SelectRandomAttackCommand(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN3btl13CommandScript19TryNegotiateCommandEPNS_7PackageE);

void btl::CommandScript::OnEnd()
{
}
