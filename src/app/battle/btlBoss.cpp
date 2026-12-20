#include "include_asm.h"
#include "app/battle/btlBoss.h"
#include "app/battle/boss/btlBoss.h"

void btl::Boss::HoldUpResult(btl::Package *a0, u32 a1)
{
}

void btl::Boss::Crossfade(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2)
{
}

void btl::Boss::CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2)
{
}

void btl::Boss::GetCameraCollision(btl::Cylinder *a0, btl::Package *a1, btl::Unit const*a2)
{
}

s64 btl::Boss::ConvertCameraInvisibleFlags(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u32 a2)
{
    return 1;
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::UpdateLocation(gfw::Point3 *a0, gfw::Vec3 *a1, btl::Package *a2, btl::Unit *a3, f32 a4)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::UpdateLocation(gfw::Point3 *a0, gfw::Vec3 *a1, btl::Package *a2, btl::Unit *a3, f32 a4)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss14UpdateLocationEPN3gfw6Point3EPNS1_4Vec3EPNS_7PackageEPNS_4UnitEf);
#endif

#endif

void btl::Boss::IsAttackMovable(btl::Package *a0, gfw::SmartPointer<btl::Action> a1)
{
}

void btl::Boss::GetFormationData(btl::FormationData &a0, btl::Package *a1, s16 a2, u16 a3)
{
}

s64 btl::Boss::GetCollisionType(btl::Package *a0, btl::Action *a1, s32 a2)
{
    return 1;
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::AffectSkillEfficacy(btl::Package *a1, gfw::SmartPointer<btl::Action> a2, datSkillEfficacy const*a3, u32 a4)
{
    return a4;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::AffectSkillEfficacy(btl::Package *a1, gfw::SmartPointer<btl::Action> a2, datSkillEfficacy const*a3, u32 a4)
{
    return a4;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::AffectSkillEfficacy(btl::Package *a1, gfw::SmartPointer<btl::Action> a2, datSkillEfficacy const*a3, u32 a4)
{
    return a4;
}

#else
INCLUDE_ASM(_ZN3btl4Boss19AffectSkillEfficacyEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEPK20datSkillEfficacy_tagj);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/2 words differ
f64 btl::Boss::IsVictory(btl::Package *a0)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
f64 btl::Boss::IsVictory(btl::Package *a0)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
f64 btl::Boss::IsVictory(btl::Package *a0)
{
    return 0.0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss9IsVictoryEPNS_7PackageE);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::IsResult(btl::Package *a0)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::IsResult(btl::Package *a0)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss8IsResultEPNS_7PackageE);
#endif

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::PlayInfoSupport_Command(btl::Package *a0, gfw::SmartPointer<btl::Action> a1)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::PlayInfoSupport_Command(btl::Package *a0, gfw::SmartPointer<btl::Action> a1)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss23PlayInfoSupport_CommandEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
#endif

#endif
