#include "include_asm.h"
#include "app/battle/btlBoss.h"
#include "app/battle/boss/btlBoss.h"

void btl::Boss::HoldUpResult(btl::Package *pPackage, u32 a1)
{
}

void btl::Boss::Crossfade(btl::Package *pPackage, gfw::SmartPointer<btl::Action> spAction, u16 a2)
{
}

void btl::Boss::CalculateCamera(btl::Package *pPackage, btl::CameraController *pController, f32 a2)
{
}

void btl::Boss::GetCameraCollision(btl::Cylinder *pCylinder, btl::Package *pPackage, btl::Unit const*pUnit)
{
}

s32 btl::Boss::ConvertCameraInvisibleFlags(btl::Package *pPackage, gfw::SmartPointer<btl::Action> spAction, u32 a2)
{
    return 1;
}

s32 btl::Boss::UpdateLocation(gfw::Point3 *pPos, gfw::Vec3 *pDir, btl::Package *pPackage, btl::Unit *pUnit, f32 time)
{
    return 0;
}

void btl::Boss::IsAttackMovable(btl::Package *pPackage, gfw::SmartPointer<btl::Action> spAction)
{
}

void btl::Boss::GetFormationData(btl::FormationData &rData, btl::Package *pPackage, s16 a2, u16 a3)
{
}

s32 btl::Boss::GetCollisionType(btl::Package *pPackage, btl::Action *pAction, s32 a2)
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4Boss19AffectSkillEfficacyEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEPK20datSkillEfficacy_tagj);

f32 btl::Boss::IsVictory(btl::Package *pPackage)
{
    return 0.0f;
}

s32 btl::Boss::IsResult(btl::Package *pPackage)
{
    return 0;
}

s32 btl::Boss::PlayInfoSupport_Command(btl::Package *pPackage, gfw::SmartPointer<btl::Action> pAction)
{
    return 0;
}

