#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_AnimC1Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_AnimD1Ev);
INCLUDE_ASM(_ZN3gfw11PointerListIPvED1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListINS_6Point3EED1Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_AnimD0Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim20PreservationPositionEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim8AfterRunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim5ResetEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim5IsEndEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim9AfterCallEPNS0_18CutsceneCmdPackageE);
btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetExecute(char a0)
{
    m_loopType = a0;
    return this;
}

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetSpeed(f32 a0)
{
    m_fAnimSpeed = a0;
    return this;
}

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetStartTime(f32 a0)
{
    m_fAnimStartTime = a0;
    return this;
}

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetEndTime(f32 a0)
{
    m_blend = a0;
    return this;
}

INCLUDE_ASM(_ZN3gfw10ObjectListINS_6Point3EED0Ev);
s64 btl::event::CutsceneCmd_PointerList::NewItem()
{
    return (s64)gfw::MemObject::operator new(32);
}

INCLUDE_ASM(_ZN3gfw10ObjectListINS_6Point3EE10DeleteItemEPNS_8ListItemIS1_EE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_ObjectListD0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListIPvE7NewItemEv);
INCLUDE_ASM(_ZN3gfw11PointerListIPvE10DeleteItemEPNS_8ListItemIS1_EE);
