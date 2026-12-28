#include "include_asm.h"
#include "app/battle/btlControl.h"
#include "app/battle/cmmGet.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(_ZN3btl7control9RoutePathC1EN3gfw12SmartPointerINS_5RouteEEENS3_INS_4UnitEEENS3_INS_9AnimationEEE);
INCLUDE_ASM(btlControlRoutePathListMove);
INCLUDE_ASM(btlControlSelectRoutePath);
INCLUDE_ASM(_ZN3btl7control9RoutePathD1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl7control9RoutePath7RequestEED1Ev);
INCLUDE_ASM(_ZN3btl5Route4PathD1Ev);
INCLUDE_ASM(_ZN3btl7control9RoutePathD0Ev);
INCLUDE_ASM(_ZN3btl7control9RoutePath4FreeEc);
INCLUDE_ASM(_ZNK3btl7control9RoutePath6IsFreeEv);
INCLUDE_ASM(_ZNK3btl7control9RoutePath8IsDamageEv);
INCLUDE_ASM(_ZN3btl7control9RoutePath7SetPoseEPN3gfw6Point3EPNS2_4QuatEc);
INCLUDE_ASM(_ZN3btl7control9RoutePath24SetRotationUnlessLookingEPN3gfw4QuatEc);
INCLUDE_ASM(_ZN3btl7control9RoutePath9HasTargetEv);
INCLUDE_ASM(_ZN3btl7control9RoutePath9IsLookingEv);
INCLUDE_ASM(_ZN3btl7control9RoutePath11SetPositionERKN3gfw6Point3Eccc);
INCLUDE_ASM(_ZN3btl7control9RoutePath11SetRotationERKN3gfw4QuatEcc);
INCLUDE_ASM(_ZN3btl7control9RoutePath15SetHomeRotationEcc);
INCLUDE_ASM(_ZN3btl7control9RoutePath9SetTargetEN3gfw12SmartPointerINS_4UnitEEEfNS_7Control8MoveModeENS6_9RouteTypeEcc);
INCLUDE_ASM(_ZN3btl7control9RoutePath9SetTargetERKN3gfw6Point3ENS_7Control8MoveModeENS6_9RouteTypeEcc);
INCLUDE_ASM(_ZN3btl7control9RoutePath19ShuffleAroundTargetEN3gfw12SmartPointerINS_4UnitEEEc);
INCLUDE_ASM(_ZN3btl7control9RoutePath10LookTargetEN3gfw12SmartPointerINS_4UnitEEEcc);
INCLUDE_ASM(_ZN3btl7control9RoutePath10LookTargetERKN3gfw6Point3Ecc);
INCLUDE_ASM(_ZN3btl7control9RoutePath6DamageEN3gfw12SmartPointerINS_4UnitEEEc);
INCLUDE_ASM(_ZN3btl7control9RoutePath11DamageLargeEN3gfw12SmartPointerINS_4UnitEEEc);
INCLUDE_ASM(_ZN3btl7control9RoutePath9KeepSpaceEfc);
INCLUDE_ASM(_ZN3btl7control9RoutePath5SleepEfc);
#ifdef NON_MATCHING
// 10/10 words differ
void btl::control::RoutePath::SetAnimationTransfer(btl::Package *pPackage, gfw::Vec3 const &rDelta)
{
    m_CurrentPoint.m_Pnt.x += rDelta.m_Vec.x;
    m_CurrentPoint.m_Pnt.y += rDelta.m_Vec.y;
    m_CurrentPoint.m_Pnt.z += rDelta.m_Vec.z;
}

#else
void btl::control::RoutePath::SetAnimationTransfer(btl::Package *pPackage, gfw::Vec3 const &rDelta)
{
    f32 dx = rDelta.m_Vec.x;
    f32 dy = rDelta.m_Vec.y;
    f32 dz = rDelta.m_Vec.z;
    f32 x = m_CurrentPoint.m_Pnt.x;
    f32 y = m_CurrentPoint.m_Pnt.y;
    f32 z = m_CurrentPoint.m_Pnt.z;
    m_CurrentPoint.m_Pnt.x = dx + x;
    m_CurrentPoint.m_Pnt.y = dy + y;
    m_CurrentPoint.m_Pnt.z = dz + z;
}

#endif

INCLUDE_ASM(_ZN3btl7control9RoutePath6CancelEv);
char btl::control::RoutePath::IsRunning() const
{
    return m_RequestQueue.m_pTail != nullptr;
}

INCLUDE_ASM(_ZNK3btl7control9RoutePath8IsMovingEv);
INCLUDE_ASM(_ZN3btl7control9RoutePath8SetPointEPNS_7PackageEPNS_4UnitEf);
INCLUDE_ASM(_ZN3btl7control9RoutePath9SetRotateEPNS_7PackageEPNS_4UnitEf);
INCLUDE_ASM(_ZN3btl7control9RoutePath17SearchAccessPointEPNS_7PackageEPNS_4UnitEf);
INCLUDE_ASM(_ZN3btl7control9RoutePath15TestTargetPointEPNS_7PackageEPNS_4UnitEf);
char btl::control::RoutePath::SearchAroundPoint(btl::Package *pPackage, btl::Unit *pUnit, f32 a4)
{
    m_pRequest.q[0] = (s64)btlControlRouteMethodDone;
    m_pRequest.q[1] = 0;
    return 1;
}

INCLUDE_ASM(_ZN3btl7control9RoutePath8LookUnitEPNS_7PackageEPNS_4UnitEf);
INCLUDE_ASM(btlControlUpdateRoutePathDirection);
INCLUDE_ASM(_ZN3btl7control9RoutePath21SearchDamageAnimationEPNS_7PackageEPNS_4UnitEf);
s32 btlControlStopRoutePath(btl::control::RoutePath *pPath)
{
    pPath->m_pRequest.q[0] = (s64)btlControlRouteMethodDone;
    pPath->m_pRequest.q[1] = 0;
    return 1;
}

INCLUDE_ASM(btlControlWaitRoutePathTime);
INCLUDE_ASM(btlControlMoveRoutePathActor);
INCLUDE_ASM(btlControlUpdateRouteCutscene);
INCLUDE_ASM(_ZN3btl7control9RoutePath14DequeueRequestEPNS_7PackageEPNS_4UnitEf);
INCLUDE_ASM(_ZN3btl7control9RoutePath17GenerateRoutePathEPNS_7PackageEPNS_4UnitEf);
INCLUDE_ASM(btlControlUpdateRoutePathIdle);
INCLUDE_ASM(_ZN3btl7control9RoutePath18MoveAlongRoutePathEPNS_7PackageEPNS_4UnitEf);
INCLUDE_ASM(btlControlFindRouteCollisionUnit);
INCLUDE_ASM(_ZN3btl7control9RoutePath29GetNearestUnitAndLineDistanceEPNS_7PackageEPNS_4UnitEN3gfw6Point3E);
INCLUDE_ASM(_ZN3btl7control9RoutePath13UpdateRequestEPNS_7PackageEPNS_4UnitEf);
INCLUDE_ASM(_ZN3btl7control9RoutePath14UpdateLocationEPNS_7PackageEPNS_4UnitEf);
INCLUDE_ASM(_ZNK3btl7control9RoutePath7GetTypeEv_0);
char btl::Control::IsValid() const
{
    return m_Valid;
}

void btl::Control::SetValid(char b)
{
    m_Valid = b & 1;
}

void btl::Control::SetSpeed(f32 dash, f32 walk)
{
    f32 scale = (f32)gfdGetBaseFPS() * 0.033333335f;
    m_Speed.m_Dash = scale * dash;
    m_Speed.m_Walk = scale * walk;
}

INCLUDE_ASM(_ZN3btl7control9RoutePath5ShakeEf);
f32 btl::control::RoutePath::GetSpeed()
{
    return m_CurrentSpeed;
}

INCLUDE_ASM(_ZN3btl7ControlD1Ev);
INCLUDE_ASM(_ZN3btl7ControlD0Ev);

void btl::Control::Shake(float)
{
}

INCLUDE_ASM(_ZN3btl7Control9SetTargetEN3gfw16SmartPointer_btl5Unit_EfNS0_8MoveModeENS0_9RouteTypeEcc);
INCLUDE_ASM(_ZN3btl7Control14SetTargetPointERKN3gfw6Point3ENS0_8MoveModeENS0_9RouteTypeEcc);
INCLUDE_ASM(_ZN3btl7Control19ShuffleAroundTargetEN3gfw16SmartPointer_btl5Unit_Ec);
INCLUDE_ASM(_ZN3btl7Control10LookTargetEN3gfw16SmartPointer_btl5Unit_Ecc);

void btl::Control::LookTargetPoint(gfw::Point3 const&, char, char)
{
}

void btl::Control::Damage(gfw::SmartPointer_btl::Unit_ , char )
{
}

void btl::Control::DamageLarge(gfw::SmartPointer_btl::Unit_ , char )
{
}

void btl::Control::KeepSpace(float, char)
{
}

void btl::Control::SetAnimationTransfer(btl::Package*, gfw::Vec3 const*)
{
}

void btl::Control::Cancel()
{
}

INCLUDE_ASM(_ZN3btl7Control9IsRunningEv);
INCLUDE_ASM(_ZN3btl7Control8IsMovingEv);
INCLUDE_ASM(_ZN3btl7Control6IsFreeEv);
INCLUDE_ASM(_ZN3btl7Control8IsDamageEv);
INCLUDE_ASM(_ZN3btl5Route4PathD0Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl7control9RoutePath7RequestEED0Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl7control9RoutePath7RequestEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw14ObjectList_btl7control9RoutePath8Request_10DeleteListEP23btlControlRouteList_tag);
INCLUDE_ASM(_ZN19btlBossRouteRequestD1Ev);
INCLUDE_ASM(_ZN19btlBossRouteRequestD0Ev);
bool btlCheckCommunityPlayer(s32 type)
{
    return cmmGetPLAYERtoID(0, type);
}
