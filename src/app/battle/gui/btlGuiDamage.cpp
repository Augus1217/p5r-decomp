#include "include_asm.h"
#include "app/battle/gui/btlGuiDamage.h"

INCLUDE_ASM(_ZN3btl6DamageC1EP9sprWork_s);
INCLUDE_ASM(_ZN3btl6DamageD1Ev);
INCLUDE_ASM(_ZN3btl6DamageD0Ev);
INCLUDE_ASM(_ZN3btl6Damage10InitializeEv);
INCLUDE_ASM(_ZN3btl6Damage6SetHitEP12_VmathPoint3ibb);
INCLUDE_ASM(_ZN3btl6Damage12SetGaugeModeEv);
void btl::Damage::EnableGaugeAnim()
{
    m_bInit = 1;
}

void btl::Damage::HideGauge()
{
    m_bGaugeHidden = 1;
}

void btl::Damage::SetSizeType(s32 a0)
{
    m_SizeType = a0;
}

void btlGuiDamageSetCondition(btlGuiDamageCondition *a0, bool a1)
{
    a0->isEnabled = a1 & 1;
}

INCLUDE_ASM(_ZN3btl6Damage15SetScreenOffsetEff);
INCLUDE_ASM(btlGuiDamageSetReady);
INCLUDE_ASM(btlGuiDamageSetFlagCD);
INCLUDE_ASM(btlGuiDamageSetFlagCE);
INCLUDE_ASM(_ZN3btl6Damage12SetBadStatusEv);
INCLUDE_ASM(_ZN3btl6Damage10SetVisibleEc);
void btlGuiDamageSetFlag105(btlGuiDamageWork *a0)
{
    a0->bActive = 1;
}

void btl::Damage::EnableCriticalFlag()
{
    m_bDirty = 1;
}

INCLUDE_ASM(_ZN3btl6Damage8SetDodgeEP12_VmathPoint3PNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage7SetWeakEP12_VmathPoint3);
INCLUDE_ASM(_ZN3btl6Damage8SetBlockEP12_VmathPoint3);
INCLUDE_ASM(_ZN3btl6Damage11SetCriticalEP12_VmathPoint3);
INCLUDE_ASM(_ZN3btl6Damage16SetCriticalModelEP12_VmathPoint3PNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage10SetScatterEP12_VmathPoint3);
INCLUDE_ASM(_ZN3btl6Damage6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl6Damage6RenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage14DamageRenderHPEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage19DamageRenderDeadGunEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage17DamageRenderExtraEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage15UpdateModelNodeEPN3gfw6CameraE);
INCLUDE_ASM(_ZN3btl6Damage12DamageRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage14CriticalRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage11BlockRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage21UpdateModelNodeScaledEPN3gfw6CameraE);
INCLUDE_ASM(_ZN3btl6Damage10WeakRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage12NumberRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage11GaugeRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage21DamageRenderDeadSplitEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage17SetSpriteVerticesEP22btlDamageSpriteCtx_tagP24btlDamageSpriteParam_tagP13btlPointF_tagPfP23btlDamageSpriteList_tagP24btlDamageSpriteState_tagif);
INCLUDE_ASM(_ZN16btlNodeOwnerListD1Ev);
INCLUDE_ASM(_ZN13btlNodeHandleD1Ev);
INCLUDE_ASM(_ZN13btlNodeHandleD0Ev);
INCLUDE_ASM(_ZN13btlNodeHandle7NewItemElll);
INCLUDE_ASM(_ZN13btlNodeHandle10DeleteItemEPv);
INCLUDE_ASM(_ZN16btlNodeOwnerListD0Ev);
INCLUDE_ASM(_ZN16btlNodeOwnerList7NewNodeElll);
INCLUDE_ASM(_ZN16btlNodeOwnerList8FreeNodeEPv);
