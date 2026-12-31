#include "include_asm.h"
#include "app/battle/btlAnimationPlayer.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN3btl9animation6PlayerD0Ev);
bool btl::animation::Player::CanAct()
{
    return (IsIdle() & 1) || (u32)AnimationGetFirstValue() == 9 || (u32)AnimationGetFirstValue() == 2
        || (u32)AnimationGetFirstValue() == 24 || IsDownWait() || IsDeath() || IsProvoke()
        || (u32)AnimationGetFirstValue() == 90;
}

#ifdef NON_MATCHING
// 16/363 words differ
s64 btl::animation::Player::IsStateInMask()
{
    s32 no = (s32)AnimationGetNo();
    bool result = false;

    switch (no)
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 9:
    case 11:
    case 24:
    case 38:
    case 54:
    case 90:
        result = true;
        break;
    default:
        return result;
    }
    return result;
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player13IsStateInMaskEv);
#endif

INCLUDE_ASM(_ZN3btl9animation6Player8PlayIdleEccfff);
INCLUDE_ASM(_ZN3btl9animation6Player6IsIdleEv);
INCLUDE_ASM(_ZN3btl9animation6Player21PlayActionAnimDefaultEcc);
INCLUDE_ASM(_ZN3btl9animation6Player12IsIdleOrTurnEv);
INCLUDE_ASM(_ZN3btl9animation6Player7HasAnimEv);
INCLUDE_ASM(_ZN3btl9animation6Player10PlayUpdateEcceee);
#ifdef NON_MATCHING
// 40/66 words differ
bool btl::animation::Player::IsStateDown()
{
    if (datGetFlag(0x30000180))
    {
        return false;
    }
    if (datCheckBadStatus(m_spUnit.m_p->m_pWork, 0x400000))
    {
        if ((u32)AnimationGetFirstValue() == 2)
        {
            return true;
        }
        return false;
    }
    btl::Unit *pUnit = m_spUnit.m_p;
    s32 type = pUnit->m_FormationType;
    if (type == 3)
    {
        return IsDownWait();
    }
    if (type == 2)
    {
        if (pUnit->m_ReferenceCounter & 0x80000)
        {
            if (AnimationGetFirstValue() == 0)
            {
                return true;
            }
            return false;
        }
        return IsBusy();
    }
    if ((u32)AnimationGetFirstValue() == 2)
    {
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 40/66 words differ
bool btl::animation::Player::IsStateDown()
{
    if (datGetFlag(0x30000180))
    {
        return false;
    }
    if (!datCheckBadStatus(m_spUnit.m_p->m_pWork, 0x400000))
    {
        btl::Unit *pUnit = m_spUnit.m_p;
        s32 type = pUnit->m_FormationType;
        if (type == 3)
        {
            return IsDownWait();
        }
        if (type == 2)
        {
            if (pUnit->m_ReferenceCounter & 0x80000)
            {
                return AnimationGetFirstValue() == 0;
            }
            return IsBusy();
        }
    }
    if (AnimationGetFirstValue() == 2)
    {
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 40/66 words differ
bool btl::animation::Player::IsStateDown()
{
    if (datGetFlag(0x30000180))
    {
        return false;
    }
    if (datCheckBadStatus(m_spUnit.m_p->m_pWork, 0x400000))
    {
        if ((u32)AnimationGetFirstValue() != 2)
        {
            return false;
        }
        return true;
    }
    if (m_spUnit.m_p->m_FormationType == 3)
    {
        return IsDownWait();
    }
    if (m_spUnit.m_p->m_FormationType == 2)
    {
        if (!(m_spUnit.m_p->m_ReferenceCounter & 0x80000))
        {
            return IsBusy();
        }
        if (AnimationGetFirstValue() != 0)
        {
            return false;
        }
        return true;
    }
    if ((u32)AnimationGetFirstValue() != 2)
    {
        return false;
    }
    return true;
}
#else
INCLUDE_ASM(_ZN3btl9animation6Player11IsStateDownEv);
#endif

#endif

#endif

f32 btl::animation::Player::SetStateDown()
{
    if (datCheckBadStatus(m_spUnit.m_p->m_pWork, 0x400000) || (m_spUnit.m_p->m_FormationType & ~1) != 2)
    {
        return GetAdditionalAnimationCurrentTime(2);
    }
    return 0.0f;
}

bool btl::animation::Player::IsDamage()
{
    if (m_spUnit.m_p->m_FormationType != 2)
    {
        if ((u32)AnimationGetFirstValue() == 24)
        {
            return true;
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 6/23 words differ
s64 btl::animation::Player::PlayMove(char bOverride, char bLoop)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    char loop = bLoop & 1;
    return Set(11, blend, speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, loop, 0);
}

#else
#ifdef NON_MATCHING
// 5/23 words differ
s64 btl::animation::Player::PlayMove(char bOverride, char bLoop)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    char loop = bLoop & 1;
    char override = bOverride & 1;
    return Set(11, blend, speed, 1, 1, 0, scale, override, 1, startTime, loop, 0);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player8PlayMoveEcc);
#endif

#endif

bool btl::animation::Player::IsDodge()
{
    return (u32)AnimationGetFirstValue() == 11;
}

INCLUDE_ASM(_ZN3btl9animation6Player19PlayMotionWithFlagsEccddd);
bool btl::animation::Player::IsActionBusy()
{
    if (IsGuard())
    {
        return true;
    }
    return IsReady();
}

s64 btl::animation::Player::PlayGuard(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(6, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, 0);
}

bool btl::animation::Player::IsGuard()
{
    return (u32)AnimationGetFirstValue() == 6 || (u32)AnimationGetFirstValue() == 91;
}

s64 btl::animation::Player::ResetMotion(bool bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(28, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, 0);
}

bool btl::animation::Player::IsDownState()
{
    return (u32)AnimationGetFirstValue() == 28;
}

#ifdef NON_MATCHING
// 31/62 words differ
s64 btl::animation::Player::Charge(bool bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    s64 flag = datGetFlag(0x30000180);
    if (flag & 1) {
        return flag;
    }
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(39, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player6ChargeEbfff);
#endif

bool btl::animation::Player::IsCharge()
{
    return !datGetFlag(0x30000180) && (u32)AnimationGetFirstValue() == 39;
}

#ifdef NON_MATCHING
// 32/63 words differ
s64 btl::animation::Player::Counter(bool bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    if (datGetFlag(0x30000180))
    {
        return 1;
    }
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(40, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, 1);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player7CounterEbfff);
#endif

bool btl::animation::Player::IsCounter()
{
    return !datGetFlag(0x30000180) && (u32)AnimationGetFirstValue() == 40;
}

#ifdef NON_MATCHING
// 33/344 words differ
s64 btl::animation::Player::Defend(bool bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    s64 flag = datGetFlag(0x30000180);
    if (flag & 1) {
        return flag;
    }
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(41, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player6DefendEbfff);
#endif

INCLUDE_ASM(_ZN3btl9animation6Player10PlayAttackEicceee);
#ifdef NON_MATCHING
// 74/98 words differ
bool btl::animation::Player::IsAttack(s32 kind)
{
    if (datGetFlag(0x30000180))
    {
        return (u32)AnimationGetFirstValue() >= 115 && (u32)AnimationGetFirstValue() < 118;
    }
    switch (kind)
    {
    case 0:
        return (u32)AnimationGetFirstValue() == 7;
    case 1:
        return (u32)AnimationGetFirstValue() == 8;
    case 2:
    case 7:
        return (u32)AnimationGetFirstValue() == 27;
    case 3:
        return (u32)AnimationGetFirstValue() == 39;
    case 4:
        return (u32)AnimationGetFirstValue() == 40;
    case 5:
        return (u32)AnimationGetFirstValue() == 41;
    default:
        return false;
    }
}

#else
#ifdef NON_MATCHING
// 60/98 words differ
bool btl::animation::Player::IsAttack(s32 kind)
{
    if (datGetFlag(0x30000180))
    {
        if ((u32)AnimationGetFirstValue() >= 115 && (u32)AnimationGetFirstValue() < 118)
        {
            return true;
        }
        return false;
    }
    switch (kind)
    {
    case 2:
    case 7:
        if (AnimationGetFirstValue() == 27)
        {
            return true;
        }
        return false;
    case 0:
        if (AnimationGetFirstValue() == 7)
        {
            return true;
        }
        return false;
    case 1:
        if (AnimationGetFirstValue() == 8)
        {
            return true;
        }
        return false;
    case 4:
        if (AnimationGetFirstValue() == 40)
        {
            return true;
        }
        return false;
    case 5:
        if (AnimationGetFirstValue() == 41)
        {
            return true;
        }
        return false;
    case 3:
        if (AnimationGetFirstValue() == 39)
        {
            return true;
        }
        return false;
    default:
        return false;
    }
}

#else
#ifdef NON_MATCHING
// 74/98 words differ
bool btl::animation::Player::IsAttack(s32 kind)
{
    bool result;

    if (datGetFlag(0x30000180))
    {
        if ((u32)AnimationGetFirstValue() < 0x73)
        {
            return false;
        }
        if ((u32)AnimationGetFirstValue() >= 0x76)
        {
            return false;
        }
        return true;
    }
    switch (kind)
    {
    case 2:
    case 7:
        if ((u32)AnimationGetFirstValue() != 27)
        {
            return false;
        }
        result = true;
        break;
    case 0:
        if ((u32)AnimationGetFirstValue() != 7)
        {
            return false;
        }
        result = true;
        break;
    case 1:
        if ((u32)AnimationGetFirstValue() != 8)
        {
            return false;
        }
        result = true;
        break;
    case 4:
        if ((u32)AnimationGetFirstValue() != 40)
        {
            return false;
        }
        result = true;
        break;
    case 5:
        if ((u32)AnimationGetFirstValue() != 41)
        {
            return false;
        }
        result = true;
        break;
    case 3:
        if ((u32)AnimationGetFirstValue() != 39)
        {
            return false;
        }
        result = true;
        break;
    default:
        return false;
    }
    return result;
}
#else
INCLUDE_ASM(_ZN3btl9animation6Player8IsAttackEi);
#endif

#endif

#endif

f32 btl::animation::Player::GetAttackTime(s32 type)
{
    switch (type)
    {
    case 0:
        return GetDistance(7);
    case 1:
        return GetDistance(8);
    case 2:
    case 7:
        return GetDistance(27);
    case 3:
        return GetDistance(39);
    case 4:
        return GetDistance(40);
    case 5:
        return GetDistance(41);
    }
    return 0.0f;
}

#ifdef NON_MATCHING
// 39/52 words differ
f32 btl::animation::Player::GetSpeedScale(void *kind)
{
    if (datGetFlag(0x30000180) & 1)
    {
        return 1.0f;
    }
    switch ((s32)(s64)kind)
    {
    case 0:
        return AnimationUpdateActor(7);
    case 1:
        return AnimationUpdateActor(8);
    case 2:
    case 7:
        return AnimationUpdateActor(27);
    case 3:
        return AnimationUpdateActor(39);
    case 4:
        return AnimationUpdateActor(40);
    case 5:
        return AnimationUpdateActor(41);
    }
    return 1.0f;
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player13GetSpeedScaleEPv);
#endif

INCLUDE_ASM(_ZN3btl9animation6Player4MoveEcPN3gfw4Vec3Eee);
bool btl::animation::Player::IsMove()
{
    bool bFlag = datGetFlag(0x30000180);
    s32 first = AnimationGetFirstValue();
    if (bFlag)
    {
        if ((u32)first >= 0x70 && (u32)AnimationGetFirstValue() < 0x73)
        {
            return true;
        }
    }
    else
    {
        if (first == 3)
        {
            return true;
        }
        if (AnimationGetFirstValue() == 23)
        {
            return true;
        }
        if (AnimationGetFirstValue() == 26)
        {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(_ZN3btl9animation6Player4FireEce);
#ifdef NON_MATCHING
// 10/39 words differ
f32 btl::animation::Player::GetFireTime(f32 speed)
{
    u32 id;

    if (datGetFlag(0x30000180))
    {
        return 0.0f;
    }
    id = datGetID(m_spUnit.m_p->m_pWork);
    return ((id <= 6 && ((1 << id) & 0x6C)) ? 0.23333333f : GetAdditionalAnimationCurrentTime(39)) / speed;
}

#else
#ifdef NON_MATCHING
// 10/39 words differ
f32 btl::animation::Player::GetFireTime(f32 speed)
{
    u32 id;

    if (datGetFlag(0x30000180))
    {
        return 0.0f;
    }
    id = datGetID(m_spUnit.m_p->m_pWork);
    return ((id > 6 || !((1 << id) & 0x6C)) ? GetAdditionalAnimationCurrentTime(39) : 0.23333333f) / speed;
}

#else
#ifdef NON_MATCHING
// 10/39 words differ
f32 btl::animation::Player::GetFireTime(f32 speed)
{
    u32 id;

    if (datGetFlag(0x30000180) & 1)
    {
        return 0.0f;
    }
    id = datGetID(m_spUnit.m_p->m_pWork);
    if (id <= 6 && ((1 << id) & 0x6C))
    {
        return 0.23333333f / speed;
    }
    return GetAdditionalAnimationCurrentTime(39) / speed;
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player11GetFireTimeEf);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 33/40 words differ
s64 btl::animation::Player::Step(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(10, blend, 1.0f, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

#else
#ifdef NON_MATCHING
// 16/25 words differ
s64 btl::animation::Player::Step(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    f32 speed = scale.m_Vec.x;
    return Set(10, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player4StepEcff);
#endif

#endif

f32 btl::animation::Player::GetStepTime()
{
    return GetDistance(10);
}

bool btl::animation::Player::CanJump()
{
    return true;
}

#ifdef NON_MATCHING
// 4/6 words differ
s64 btl::animation::Player::PlayDamageMotion(char bOverride, f32 blend, f32 startTime)
{
    return PlayGuard(bOverride & 1);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player16PlayDamageMotionEcff);
#endif

INCLUDE_ASM(_ZN3btl9animation6Player7IsReadyEv);
#ifdef NON_MATCHING
// 16/48 words differ
s64 btl::animation::Player::Stun(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(51, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, true);
}

#else
#ifdef NON_MATCHING
// 2/23 words differ
s64 btl::animation::Player::Stun(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;
    char bFlag = 1;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    char override = bOverride & 1;
    return Set(51, blend, speed, bFlag, bFlag, bFlag, scale, override, bFlag, startTime, 0, bFlag);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player4StunEc);
#endif

#endif

INCLUDE_ASM(_ZN3btl9animation6Player4DownEcee);
INCLUDE_ASM(_ZN3btl9animation6Player7DownEndEcee);
INCLUDE_ASM(_ZN3btl9animation6Player6IsDownEv);
s64 btl::animation::Player::Stand(s64 scale, char bOverride)
{
    f32 blend;
    f32 speed;
    f32 startTime;

    return Set(22, blend, speed, 0, 1, 0, *(gfw::Vec3 *)scale, bOverride & 1, 0, startTime, 0, 0);
}

INCLUDE_ASM(_ZN3btl9animation6Player12IsRecoveringEv);
INCLUDE_ASM(_ZN3btl9animation6Player19GetBackStepDistanceEv);
bool btl::animation::Player::IsRun()
{
    return (u32)AnimationGetFirstValue() == 22;
}

s64 btl::animation::Player::SkillBegin(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(13, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

bool btl::animation::Player::IsSkillBegin()
{
    return (u32)AnimationGetFirstValue() == 13 || (u32)AnimationGetFirstValue() == 51;
}

#ifdef NON_MATCHING
// 2/23 words differ
s64 btl::animation::Player::SkillChant(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;
    char bLoop = 1;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(14, blend, speed, bLoop, 1, 0, scale, bOverride & 1, bLoop, startTime, 0, bLoop);
}

#else
#ifdef NON_MATCHING
// 2/23 words differ
s64 btl::animation::Player::SkillChant(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;
    s32 bLoop = 1;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(14, blend, speed, bLoop, 1, 0, scale, bOverride & 1, bLoop, startTime, 0, bLoop);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player10SkillChantEc);
#endif

#endif

INCLUDE_ASM(_ZN3btl9animation6Player12IsSkillChantEv);
s64 btl::animation::Player::SkillChantReturn(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(42, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::SkillShot(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(15, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

bool btl::animation::Player::IsSkillShot()
{
    return (u32)AnimationGetFirstValue() == 15;
}

#ifdef NON_MATCHING
// 2/23 words differ
s64 btl::animation::Player::SkillWait(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(16, blend, speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, true);
}

#else
#ifdef NON_MATCHING
// 2/23 words differ
s64 btl::animation::Player::SkillWait(char bOverride)
{
    char bLoop = 1;
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(16, blend, speed, bLoop, bLoop, 0, scale, bOverride & 1, bLoop, startTime, 0, bLoop);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player9SkillWaitEc);
#endif

#endif

bool btl::animation::Player::IsSkillWait()
{
    return (u32)AnimationGetFirstValue() == 16;
}

s64 btl::animation::Player::SkillEnd(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(17, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::Special(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(31, blend, speed, 0, 1, 1, scale, bOverride & 1, 0, startTime, 0, 0);
}

bool btl::animation::Player::IsSpecial()
{
    return (u32)AnimationGetFirstValue() == 31;
}

#ifdef NON_MATCHING
// 30/60 words differ
s64 btl::animation::Player::SkillChantStart(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(12, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, 0, 0);
}

#else
s64 btl::animation::Player::SkillChantStart(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(12, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, 0, 0);
}

#endif

bool btl::animation::Player::IsSkillChantStart()
{
    return (u32)AnimationGetFirstValue() == 12;
}

#ifdef NON_MATCHING
// 31/156 words differ
s64 btl::animation::Player::Provoke(char bOverride, char bLoop, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(1, blend, 1.0f, 0, 0, 1, scale, bOverride & 1, 0, startTime, bLoop & 1, 1);
}

#else
#ifdef NON_MATCHING
// 19/27 words differ
s64 btl::animation::Player::Provoke(char bOverride, char bLoop, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    f32 speed;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    speed = 1.0f;
    return Set(1, blend, speed, 0, 0, 1, scale, bOverride & 1, 0, startTime, bLoop & 1, 1);
}

#else
#ifdef NON_MATCHING
// 19/27 words differ
s64 btl::animation::Player::Provoke(char bOverride, char bLoop, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    bool loop = (bLoop & 1) != 0;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(1, blend, 1.0f, 0, 0, 1, scale, bOverride & 1, 0, startTime, loop, 1);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player7ProvokeEccff);
#endif

#endif

#endif

bool btl::animation::Player::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

char btl::animation::Player::ExistsProvoke()
{
    return ExistsAnimation(1);
}

INCLUDE_ASM(_ZN3btl9animation6Player10ProvokeEndEccee);
#ifdef NON_MATCHING
// 24/358 words differ
bool btl::animation::Player::IsProvokeEnd()
{
    btl::Unit *pUnit = m_spUnit.m_p;

    if (pUnit->m_FormationType == 2)
    {
        if (!(pUnit->m_ReferenceCounter & 0x80000))
        {
            return IsBusy();
        }
        return !AnimationGetFirstValue();
    }
    return (u32)AnimationGetFirstValue() == 9;
}

#else
bool btl::animation::Player::IsProvokeEnd()
{
    btl::Unit *pUnit = m_spUnit.m_p;

    if (pUnit->m_FormationType == 2)
    {
        if (!(pUnit->m_ReferenceCounter & 0x80000))
        {
            return IsBusy();
        }
        if ((u32)AnimationGetFirstValue() == 0)
        {
            return true;
        }
    }
    else if ((u32)AnimationGetFirstValue() == 9)
    {
        return true;
    }
    return false;
}

#endif

INCLUDE_ASM(_ZN3btl9animation6Player5DeathEfcfc);
bool btl::animation::Player::IsDeath()
{
    return (u32)AnimationGetFirstValue() == 4;
}

#ifdef NON_MATCHING
// 40/51 words differ
s64 btl::animation::Player::Revival(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(5, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, 0, 1);
}

#else
#ifdef NON_MATCHING
// 2/26 words differ
s64 btl::animation::Player::Revival(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    f32 speed = 1.0f;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(5, blend, speed, false, true, true, scale, (bOverride & 1) != 0, false, startTime, false, true);
}

#else
#ifdef NON_MATCHING
// 6/26 words differ
s64 btl::animation::Player::Revival(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(5, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, 0, 1);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player7RevivalEcff);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 39/50 words differ
s64 btl::animation::Player::Panic(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(34, blend, 1.0f, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, 0);
}

#else
#ifdef NON_MATCHING
// 16/25 words differ
s64 btl::animation::Player::Panic(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    f32 speed = scale.m_Vec.x;
    return Set(34, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, 0);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player5PanicEcff);
#endif

#endif

INCLUDE_ASM(_ZN3btl9animation6Player6EscapeEcee);
#ifdef NON_MATCHING
// 44/48 words differ
s64 btl::animation::Player::Surrender(char bOverride, char bLoop, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(33, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, bLoop & 1, 1);
}

#else
#ifdef NON_MATCHING
// 12/27 words differ
s64 btl::animation::Player::Surrender(char bOverride, char bLoop, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    f32 speed;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    speed = 1.0f;
    return Set(33, blend, speed, 0, 1, 1, scale, bOverride & 1, 0, startTime, bLoop & 1, 1);
}

#else
#ifdef NON_MATCHING
// 16/27 words differ
s64 btl::animation::Player::Surrender(char bOverride, char bLoop, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    bool loop = (bLoop & 1) != 0;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(33, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, loop, 1);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player9SurrenderEccff);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 17/21 words differ
s64 btl::animation::Player::Dodge(gfw::Vec3 *pScale, char bOverride, f32 blend, f32 startTime)
{
    s64 result = Set(26, blend, 1.0f, 0, 1, 0, *pScale, bOverride & 1, 0, startTime, 0, 0);

    return result;
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player5DodgeEPN3gfw4Vec3Ecff);
#endif

INCLUDE_ASM(_ZN3btl9animation6Player13GetDownLengthEv);
INCLUDE_ASM(_ZN3btl9animation6Player8DownWaitEccede);
INCLUDE_ASM(_ZN3btl9animation6Player7StandUpEcee);
bool btl::animation::Player::IsStandUp()
{
    return (u32)AnimationGetFirstValue() == 25;
}

INCLUDE_ASM(_ZN3btl9animation6Player6MoveToEcPN3gfw4Vec3Eff);
bool btl::animation::Player::IsMoveTo()
{
    return (u32)AnimationGetFirstValue() == 23;
}

#ifdef NON_MATCHING
// 16/25 words differ
s64 btl::animation::Player::Appear(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(35, blend, 1.0f, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player6AppearEcff);
#endif

INCLUDE_ASM(_ZN3btl9animation6Player9DisappearEcff);
INCLUDE_ASM(_ZN3btl9animation6Player5EmoteEcff);
INCLUDE_ASM(_ZN3btl9animation6Player11PlayStandbyEcff);
void btl::animation::Player::PlayGuard(bool bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    Set(32, blend, 1.0f, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

void btl::animation::Player::PlayEvade(bool bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    Set(33, blend, 1.0f, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

btl::animation::Player *btl::animation::Player::PlayHit(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    if (!(m_spUnit.m_p->m_ReferenceCounter & 0x80000))
    {
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        return (btl::animation::Player *)Set(37, blend, speed, 0, 1, 0, scale, bOverride & 1, 1, startTime, 0, 0);
    }
    return this;
}

#ifdef NON_MATCHING
// 49/75 words differ
btl::animation::Player *btl::animation::Player::PlayAttack(char bOverride, char bLoop, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    if (!(m_spUnit.m_p->m_ReferenceCounter & 0x80000))
    {
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        return (btl::animation::Player *)Set(26, blend, 1.0f, 0, 1, 0, scale, bOverride & 1, 0, startTime, bLoop & 1, 1);
    }
    return this;
}

#else
#ifdef NON_MATCHING
// 12/30 words differ
btl::animation::Player *btl::animation::Player::PlayAttack(char bOverride, char bLoop, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    f32 speed;

    if (m_spUnit.m_p->m_ReferenceCounter & 0x80000)
    {
        return this;
    }
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    speed = 1.0f;
    return (btl::animation::Player *)Set(26, blend, speed, 0, 1, 1, scale, bOverride & 1, 0, startTime, bLoop & 1, 1);
}

#else
#ifdef NON_MATCHING
// 12/30 words differ
btl::animation::Player *btl::animation::Player::PlayAttack(char bOverride, char bLoop, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    f32 speed = 1.0f;

    if (m_spUnit.m_p->m_ReferenceCounter & 0x80000)
    {
        return this;
    }
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return (btl::animation::Player *)Set(26, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, bLoop & 1, 1);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player10PlayAttackEccff);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl9animation6Player8SetBlendEee);
bool btl::animation::Player::IsBusy()
{
    s32 flags;
    s32 first;

    flags = m_spUnit.m_p->m_ReferenceCounter;
    first = AnimationGetFirstValue();
    if (!(flags & 0x80000))
    {
        if (first == 37 || AnimationGetFirstValue() == 26 || AnimationGetFirstValue() == 38)
        {
            return true;
        }
    }
    else if (first == 0)
    {
        return true;
    }
    return false;
}

void btl::animation::Player::PlayDamaged(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    Set(43, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

bool btl::animation::Player::IsDamaged()
{
    return (u32)AnimationGetFirstValue() == 43;
}

#ifdef NON_MATCHING
// 2/23 words differ
void btl::animation::Player::PlayDown(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    Set(44, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, 1);
}

#else
#ifdef NON_MATCHING
// 2/23 words differ
void btl::animation::Player::PlayDown(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    Set(44, blend, speed, 1, 1, 1, scale, (bool)(bOverride & 1), 1, startTime, 0, 1);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player8PlayDownEc);
#endif

#endif

bool btl::animation::Player::IsTacticsPrepareWait()
{
    return (u32)AnimationGetFirstValue() == 44;
}

void btl::animation::Player::PlayDead(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    Set(45, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

bool btl::animation::Player::IsDead()
{
    return (u32)AnimationGetFirstValue() == 45;
}

s64 btl::animation::Player::PlayKnockDown(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(29, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

bool btl::animation::Player::IsKnockedDown()
{
    return (u32)AnimationGetFirstValue() == 29;
}

#ifdef NON_MATCHING
// 2/23 words differ
s64 btl::animation::Player::PlayVictory(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(30, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, 1);
}

#else
#ifdef NON_MATCHING
// 2/23 words differ
s64 btl::animation::Player::PlayVictory(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    s64 result = Set(30, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, 1);
    return result;
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player11PlayVictoryEc);
#endif

#endif

bool btl::animation::Player::IsVictory()
{
    return (u32)AnimationGetFirstValue() == 30;
}

s64 btl::animation::Player::PlayStun(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(32, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

bool btl::animation::Player::IsStunned()
{
    return (u32)AnimationGetFirstValue() == 32;
}

INCLUDE_ASM(_ZN3btl9animation6Player8IsMovingEv);
s64 btl::animation::Player::PlayRun(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(53, blend, speed, 0, 1, 0, scale, bOverride & 1, 1, startTime, 0, 0);
}

INCLUDE_ASM(_ZN3btl9animation6Player16SkillChantReturnEceee);
#ifdef NON_MATCHING
// 27/48 words differ
s64 btl::animation::Player::PlayDeathAnim(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(54, blend, 1.0f, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, 1);
}

#else
#ifdef NON_MATCHING
// 2/26 words differ
s64 btl::animation::Player::PlayDeathAnim(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    f32 speed;

    speed = 1.0f;
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(54, blend, speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, 1);
}

#else
#ifdef NON_MATCHING
// 2/26 words differ
s64 btl::animation::Player::PlayDeathAnim(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(54, blend, scale.m_Vec.x, 1, 1, 0, scale, (bOverride & 1) != 0, 1, startTime, 0, 1);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player13PlayDeathAnimEcff);
#endif

#endif

#endif

s64 btl::animation::Player::PlayTaunt(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(55, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::PlaySkill(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(56, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

INCLUDE_ASM(_ZN3btl9animation6Player8PlayItemEceee);
bool btl::animation::Player::IsCharging()
{
    return (u32)AnimationGetFirstValue() == 54;
}

#ifdef NON_MATCHING
// 41/64 words differ
bool btl::animation::Player::IsDownWait()
{
    u32 id = datGetID(m_spUnit.m_p->m_pWork);
    if (id == 9 || id == 7)
    {
        if ((u32)AnimationGetFirstValue() == 20)
        {
            return true;
        }
        if ((u32)AnimationGetFirstValue() == 53)
        {
            return true;
        }
        return (u32)AnimationGetFirstValue() == 54;
    }
    if ((u32)AnimationGetFirstValue() == 53)
    {
        return true;
    }
    return (u32)AnimationGetFirstValue() == 54;
}

#else
#ifdef NON_MATCHING
// 56/64 words differ
bool btl::animation::Player::IsDownWait()
{
    u32 id = datGetID(m_spUnit.m_p->m_pWork);
    if (id == 9 || id == 7)
    {
        if (AnimationGetFirstValue() == 20)
        {
            return true;
        }
    }
    if (AnimationGetFirstValue() == 53)
    {
        return true;
    }
    return AnimationGetFirstValue() == 54;
}

#else
bool btl::animation::Player::IsDownWait()
{
    switch (datGetID(m_spUnit.m_p->m_pWork))
    {
    case 7:
    case 9:
        if ((u32)AnimationGetFirstValue() == 20)
        {
            return true;
        }
        if ((u32)AnimationGetFirstValue() == 53)
        {
            return true;
        }
        if ((u32)AnimationGetFirstValue() == 54)
        {
            return true;
        }
        break;
    default:
        if ((u32)AnimationGetFirstValue() == 53)
        {
            return true;
        }
        if ((u32)AnimationGetFirstValue() == 54)
        {
            return true;
        }
        break;
    }
    return false;
}

#endif

#endif

bool btl::animation::Player::IsTaunting()
{
    return (u32)AnimationGetFirstValue() == 55;
}

bool btl::animation::Player::IsPersonaCall()
{
    return (u32)AnimationGetFirstValue() == 53;
}

bool btl::animation::Player::IsSkill()
{
    return (u32)AnimationGetFirstValue() == 56;
}

#ifdef NON_MATCHING
// 5/42 words differ
void btl::animation::Player::PlaySupport(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    if (ExistsAnimation(51) & 1)
    {
        gfw::Vec3 scale;

        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(51, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, 0);
    }
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player11PlaySupportEcfff);
#endif

#ifdef NON_MATCHING
// 32/62 words differ
void btl::animation::Player::PlayFaceAnimHoldBlend(char bOverride, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;

    if (ExistsAnimation(52) & 1)
    {
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(52, blend, 1.0f, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, 1);
    }
}

#else
#ifdef NON_MATCHING
// 6/40 words differ
void btl::animation::Player::PlayFaceAnimHoldBlend(char bOverride, f32 blend, f32 startTime)
{
    if (ExistsAnimation(52) & 1)
    {
        gfw::Vec3 scale;

        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(52, blend, 1.0f, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, 1);
    }
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player21PlayFaceAnimHoldBlendEcff);
#endif

#endif

s64 btl::animation::Player::PlayCheer(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(30, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::PlayExtraC(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(58, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::PlayExtraD(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(59, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::PlayDefeat(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(47, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::IsDefeated()
{
    return (u32)AnimationGetFirstValue() == 47;
}

INCLUDE_ASM(_ZN3btl9animation6Player15GetMotionLengthEv);
INCLUDE_ASM(_ZN3btl9animation6Player8PlayPoseEcee);
s64 btl::animation::Player::PlayIdleMotion(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(49, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::PlayWaitMotion(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(50, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::IsIdleMotion()
{
    return (u32)AnimationGetFirstValue() == 49;
}

s64 btl::animation::Player::PlayMoveMotion(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(60, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

#ifdef NON_MATCHING
// 14/28 words differ
s64 btl::animation::Player::PlayTurnMotion(s32 dir)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;
    char bOverride;
    u32 no;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    if (dir == 2) {
        no = 65;
    } else {
        no = 61;
    }
    scale.m_Vec.z = 1.0f;
    return Set(dir == 1 ? 63 : no, blend, speed, 0, 0, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

#else
#ifdef NON_MATCHING
// 14/28 words differ
s64 btl::animation::Player::PlayTurnMotion(s32 dir)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;
    char bOverride;
    u32 no;
    u32 first;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    if (dir == 2) {
        no = 65;
    } else {
        no = 61;
    }
    scale.m_Vec.z = 1.0f;
    first = dir == 1 ? 63 : no;
    return Set(first, blend, speed, 0, 0, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player14PlayTurnMotionEi);
#endif

#endif

#ifdef NON_MATCHING
// 14/28 words differ
s64 btl::animation::Player::PlayTurnBackMotion(s32 dir)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;
    char bOverride;
    u32 no;
    u32 first;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    if (dir == 2) {
        no = 66;
    } else {
        no = 62;
    }
    scale.m_Vec.z = 1.0f;
    first = dir == 1 ? 64 : no;
    return Set(first, blend, speed, 0, 0, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player18PlayTurnBackMotionEi);
#endif

INCLUDE_ASM(_ZN3btl9animation6Player14PlayStepMotionEi);
bool btl::animation::Player::IsIdleMotionActive()
{
    return (u32)AnimationGetFirstValue() == 49;
}

s64 btl::animation::Player::PlayDamageMotion(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(52, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::PlayDownMotion(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(51, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::PlayGuardMotion(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(34, blend, speed, 0, 1, 1, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::PlayEvadeMotion(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(19, blend, speed, 0, 1, 1, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::PlaySkillMotion(char bOverride, gfw::Vec3 *pScale)
{
    f32 blend;
    f32 speed;
    f32 startTime;

    return Set(46, blend, speed, 0, 0, 0, *pScale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::IsSkillMotion()
{
    return (u32)AnimationGetFirstValue() == 46;
}

#ifdef NON_MATCHING
// 8/20 words differ
s64 btl::animation::Player::PlayMotion(s32 no, char bLoop, char bBlend, gfw::Vec3 *pScale, char bOverride, char bFlag)
{
    f32 blend;
    f32 speed;
    f32 startTime;
    u32 trackNo = no + 90;

    return Set(trackNo, blend, speed, bLoop & 1, bBlend & 1, 0, *pScale, bOverride & 1, bFlag & 1, startTime, 0, 0);
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
s64 btl::animation::Player::PlayMotion(s32 no, char bLoop, char bBlend, gfw::Vec3 *pScale, char bOverride, char bFlag)
{
    f32 blend;
    f32 speed;
    f32 startTime;
    char override = bOverride & 1;

    return Set(no + 90, blend, speed, bLoop & 1, bBlend & 1, 0, *pScale, override, bFlag & 1, startTime, 0, 0);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player10PlayMotionEiccPN3gfw4Vec3Ecc);
#endif

#endif

s64 btl::animation::Player::PlayDownLoopMotion(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(51, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

bool btl::animation::Player::IsDownMotion()
{
    return (u32)AnimationGetFirstValue() == 51;
}

#ifdef NON_MATCHING
// 2/23 words differ
s64 btl::animation::Player::PlayDamageLoopMotion(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(52, blend, speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, true);
}

#else
INCLUDE_ASM(_ZN3btl9animation6Player20PlayDamageLoopMotionEc);
#endif

bool btl::animation::Player::IsDamageMotion()
{
    return (u32)AnimationGetFirstValue() == 52;
}

s64 btl::animation::Player::PlayKnockbackMotion(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(12, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

s64 btl::animation::Player::PlaySummonMotion(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(80, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

INCLUDE_ASM(_ZN3btl9animation6Player9FaceResetEfc);

void btl::animation::Player::FaceUpdate()
{
}

void btl::animation::Player::ResetFaceFlagB()
{
}

void btl::animation::Player::SetFaceEye(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(2, 9, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::SetFaceMouth(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(2, 10, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::SetFaceBrow(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(2, 11, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::SetFaceBlink(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(2, 12, blend, speed, 0, bOverride & 1, startTime, weight);
}

s64 btl::animation::Player::IsFaceIdle()
{
    return (s32)GetAdditionalNo(1) == 0;
}

INCLUDE_ASM(_ZN3btl9animation6Player11SetFaceLookEcdddd);
void btl::animation::Player::SetFaceOffset(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(1, 1, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::SetFaceFlag(char bOverride)
{
    f32 blend;

    Additional(1, 0, blend, 1.0f, 0, bOverride & 1, 0.0f, 1.0f);
}

void btl::animation::Player::SetFaceScale(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(3, 15, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::SetFaceTilt(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(3, 16, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::SetFaceRotate(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 42, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::SetFaceShake(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 43, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::SetFaceTarget(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(5, 25, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::SetFaceWeight(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(5, 26, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::StopMotion()
{
}

void btl::animation::Player::ResetMotion()
{
}

void btl::animation::Player::PlayExtraMotionI(char bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 35, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::PlayExtraMotionJ(bool bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 36, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::PlayExtraMotionK(bool bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 37, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::PlayExtraMotionL(bool bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 38, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::PlayExtraMotionM(bool bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 39, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::PlayExtraMotionN(bool bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 40, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::PlayExtraMotionO(bool bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 41, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::PlayExtraMotionP(bool bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 44, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::PlayExtraMotionQ(bool bOverride, float blend, float weight, float speed, float startTime)
{
    Additional(6, 42, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::PlayExtraMotionR(bool bOverride, f32 blend, f32 weight, f32 speed, f32 startTime)
{
    Additional(6, 45, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::PlayExtraMotionS(bool bOverride, float blend, float weight, float speed, float startTime)
{
    Additional(6, 42, blend, speed, 0, bOverride & 1, startTime, weight);
}

void btl::animation::Player::UpdateMotion()
{
}

void btl::animation::Player::UpdateMotionController()
{
    if (datGetFlag(0x30000180))
    {
        gfw::SmartPointer<gfw::Actor> actor(m_spUnit.m_p->m_spActor);
        actor.m_p->GetAnimationNo(5);
    }
}
