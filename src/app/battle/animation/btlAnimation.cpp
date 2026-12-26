#include "include_asm.h"
#include "app/battle/animation/btlAnimation.h"
#include "app/battle/btlUnit.h"

INCLUDE_ASM(_ZN3btl9AnimationC1EPN3gfw12SmartPointerE);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4UnitEEaSIS2_EERS3_RNS0_IT_EE);
INCLUDE_ASM(_ZN3btl9AnimationD1Ev);
INCLUDE_ASM(_ZN20btlAnimationNodeListD1Ev);
INCLUDE_ASM(_ZN3btl9AnimationD0Ev);
INCLUDE_ASM(_ZN3btl9Animation4WaitEfcfc);
INCLUDE_ASM(_ZN3btl9Animation3SetEjffcccRKN3gfw4Vec3Eccfc);
INCLUDE_ASM(_ZN3btl9Animation10AdditionalEtjffccff);
INCLUDE_ASM(btlAnimationAddEntry);
INCLUDE_ASM(_ZN3btl9Animation11GetDistanceEj);
INCLUDE_ASM(btlAnimationUpdateActor);
INCLUDE_ASM(btlAnimationGetFirstValue);
INCLUDE_ASM(btlAnimationGetNo);
INCLUDE_ASM(_ZN3btl9Animation15GetAdditionalNoEt);
#ifdef NON_MATCHING
// 1/73 words differ
f32 btl::Animation::GetCurrentTime()
{
    gfw::SmartPointer<gfw::Actor> actor(m_spUnit.m_p->m_spActor);
    return actor.m_p->GetAnimationCurrentTime();
}
#else
INCLUDE_ASM(_ZN3btl9Animation14GetCurrentTimeEv);
#endif

#ifdef NON_MATCHING
// 1/73 words differ
f32 btl::Animation::GetDuration()
{
    gfw::SmartPointer<gfw::Actor> actor(m_spUnit.m_p->m_spActor);
    return actor.m_p->GetAnimationDuration();
}
#else
INCLUDE_ASM(_ZN3btl9Animation11GetDurationEv);
#endif

INCLUDE_ASM(_ZN3btl9Animation33GetAdditionalAnimationCurrentTimeEv);
INCLUDE_ASM(btlAnimationGetAdditionalDuration);
INCLUDE_ASM(btlAnimationGetAdditionalSpeed);
INCLUDE_ASM(_ZN3btl9Animation10IsBlendingEv);
INCLUDE_ASM(_ZN3btl9Animation5IsEndEv);
INCLUDE_ASM(_ZN3btl9Animation6IsLoopEv);
void btl::Animation::SetLoop(char b)
{
    gfw::SmartPointer<gfw::Actor> actor(m_spUnit.m_p->m_spActor);
    actor.m_p->SetAnimationLoop(b & 1);
}

INCLUDE_ASM(btlAnimationDisableEntries);
INCLUDE_ASM(btlAnimationDisableExtraEntries);
INCLUDE_ASM(btlAnimationGetFlag);
INCLUDE_ASM(btlAnimationSetFlag);
INCLUDE_ASM(btlAnimationGetScaledValue);
INCLUDE_ASM(btlAnimationSetValue);
INCLUDE_ASM(btlAnimationGetTime);
INCLUDE_ASM(btlAnimationSetTime);
INCLUDE_ASM(btlAnimationGetScaledTime);
INCLUDE_ASM(btlAnimationSetScaledTime);
INCLUDE_ASM(_ZN3btl9Animation8SetSpeedEf);
f32 btlAnimationGetSpeed(btlAnimationSpeedObj *pSpeedObj)
{
    return pSpeedObj->speed;
}

INCLUDE_ASM(_ZNK3btl9Animation15ExistsAnimationEj);
INCLUDE_ASM(btlAnimationGetCount);
INCLUDE_ASM(btlAnimationHasEntry);
INCLUDE_ASM(btlAnimationClampMove);
INCLUDE_ASM(btlAnimationPlayRandom);
INCLUDE_ASM(btlAnimationPlayPathMove);
INCLUDE_ASM(_ZN3btl9Animation6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl9Animation4JumpEv);
INCLUDE_ASM(_ZN3btl9Animation4StunEv);
s64 btl::Animation::IsValid() const
{
    return m_Valid;
}

btl::Animation *btl::Animation::SetValid(char bValid)
{
    m_Valid = bValid & 1;
    return this;
}

s64 btl::Animation::SwitchExtensionWait()
{
    m_SwitchExtensionWait = 1;
    return (s64)this;
}

s64 btl::Animation::IsSwitchExtensionWait()
{
    return m_SwitchExtensionWait;
}

s64 btl::Animation::SwitchExtensionDownWait()
{
    m_SwitchExtensionDownWait = 1;
    return (s64)this;
}

s64 btl::Animation::IsSwitchExtensionDownWait()
{
    return m_SwitchExtensionDownWait;
}

INCLUDE_ASM(_ZN20btlAnimationNodeListD0Ev);
INCLUDE_ASM(_ZN20btlAnimationNodeList10CreateNodeElll);
void btlAnimationNodeList::DestroyNode(void* pNode)
{
    if (pNode != nullptr)
    {
        gfw::MemObject::operator delete(pNode);
    }
}
