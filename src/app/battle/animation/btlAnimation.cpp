#include "include_asm.h"
#include "app/battle/animation/btlAnimation.h"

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
INCLUDE_ASM(_ZN3btl9Animation14GetCurrentTimeEv);
INCLUDE_ASM(_ZN3btl9Animation11GetDurationEv);
INCLUDE_ASM(_ZN3btl9Animation33GetAdditionalAnimationCurrentTimeEv);
INCLUDE_ASM(btlAnimationGetAdditionalDuration);
INCLUDE_ASM(btlAnimationGetAdditionalSpeed);
INCLUDE_ASM(_ZN3btl9Animation10IsBlendingEv);
INCLUDE_ASM(_ZN3btl9Animation5IsEndEv);
INCLUDE_ASM(_ZN3btl9Animation6IsLoopEv);
INCLUDE_ASM(_ZN3btl9Animation7SetLoopEc);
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
INCLUDE_ASM(btlAnimationGetSpeed);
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

btl::Animation *btl::Animation::SetValid(char a0)
{
    m_Valid = a0 & 1;
    return this;
}

INCLUDE_ASM(_ZN3btl9Animation19SwitchExtensionWaitEv);
INCLUDE_ASM(_ZN3btl9Animation21IsSwitchExtensionWaitEv);
INCLUDE_ASM(_ZN3btl9Animation23SwitchExtensionDownWaitEv);
INCLUDE_ASM(_ZN3btl9Animation25IsSwitchExtensionDownWaitEv);
INCLUDE_ASM(_ZN20btlAnimationNodeListD0Ev);
INCLUDE_ASM(_ZN20btlAnimationNodeList10CreateNodeElll);
INCLUDE_ASM(_ZN20btlAnimationNodeList11DestroyNodeEPv);
