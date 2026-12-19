#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlRoute.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

namespace btl { 
/// Size 0x20.
union Control_40_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Control_40_u, 32);
OFFSET_ASSERT(btl::Control_40_u, b, 0);
OFFSET_ASSERT(btl::Control_40_u, q, 0);

namespace btl { 
/// Size 0x20.
union Control_60_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Control_60_u, 32);
OFFSET_ASSERT(btl::Control_60_u, b, 0);
OFFSET_ASSERT(btl::Control_60_u, q, 0);

namespace btl { 
/// Size 0x80.
class Control
{
public:
    struct Speed;
    struct MoveMode;
    struct RouteType;
    /// Size 0x8.
    struct Speed
    {
        f32 m_Dash; ///< 0x0
        f32 m_Walk; ///< 0x4
    };
    u8 m_Valid; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    btl::Control::Speed m_Speed; ///< 0xC
    u8 m_unk14[12]; ///< 0x14
    gfw::Point3 m_CurrentPoint; ///< 0x20
    gfw::Vec3 m_CurrentDirection; ///< 0x30
    btl::Control_40_u m_spUnit; ///< 0x40
    btl::Control_60_u m_spAnimation; ///< 0x60

    virtual ~Control();
    virtual s64 vf2() = 0;
    virtual char IsValid() const;
    virtual void SetValid(char b);
    virtual void SetSpeed(f32 dash, f32 walk);
    virtual void Shake(f32 a0);
    virtual void Free(char override) = 0;
    virtual s64 SetPose(gfw::Point3 *a0, gfw::Quat *a1, char a2) = 0;
    virtual s64 SetRotationUnlessLooking(gfw::Quat *a0, char a1) = 0;
    virtual s64 HasTarget() = 0;
    virtual s64 IsLooking() = 0;
    virtual void SetPosition(gfw::Point3 const&pos, char moment, char height, char override) = 0;
    virtual void SetRotation(gfw::Quat const&rotate, char moment, char override) = 0;
    virtual void SetHomeRotation(char moment, char override) = 0;
    virtual void SetTarget();
    virtual void SetTargetPoint(gfw::Point3 const&a0, btl::Control::MoveMode a1, btl::Control::RouteType a2, char a3, char a4);
    virtual void ShuffleAroundTarget();
    virtual void LookTarget();
    virtual void LookTargetPoint(gfw::Point3 const&a0, char a1, char a2);
    virtual void Damage();
    virtual void DamageLarge();
    virtual void KeepSpace(f32 a0, char a1);
    virtual void Sleep(f32 time, char override) = 0;
    virtual void SetAnimationTransfer(btl::Package *a0, gfw::Vec3 const*a1);
    virtual void Cancel();
    virtual char IsRunning();
    virtual char IsMoving();
    virtual char IsFree();
    virtual char IsDamage();
    virtual void UpdateRequest(btl::Package *pkg, btl::Unit *unit, f32 deltaTime) = 0;
    virtual void UpdateLocation(btl::Package *pkg, btl::Unit *unit, f32 deltaTime) = 0;
    virtual f32 GetSpeed() = 0;
};
}
SIZE_ASSERT(btl::Control, 128);
OFFSET_ASSERT(btl::Control, m_Valid, 8);
OFFSET_ASSERT(btl::Control, m_unk9, 9);
OFFSET_ASSERT(btl::Control, m_Speed, 12);
OFFSET_ASSERT(btl::Control, m_unk14, 20);
OFFSET_ASSERT(btl::Control, m_CurrentPoint, 32);
OFFSET_ASSERT(btl::Control, m_CurrentDirection, 48);
OFFSET_ASSERT(btl::Control, m_spUnit, 64);
OFFSET_ASSERT(btl::Control, m_spAnimation, 96);
SIZE_ASSERT(btl::Control::Speed, 8);
OFFSET_ASSERT(btl::Control::Speed, m_Dash, 0);
OFFSET_ASSERT(btl::Control::Speed, m_Walk, 4);

namespace btl { namespace control { 
/// Size 0x10.
union RoutePath_80_u
{
    u8 b[16]; ///< 0x0
    s64 q[2]; ///< 0x0
};
} }
SIZE_ASSERT(btl::control::RoutePath_80_u, 16);
OFFSET_ASSERT(btl::control::RoutePath_80_u, b, 0);
OFFSET_ASSERT(btl::control::RoutePath_80_u, q, 0);

namespace btl { namespace control { 
/// Size 0x20.
union RoutePath_90_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::control::RoutePath_90_u, 32);
OFFSET_ASSERT(btl::control::RoutePath_90_u, b, 0);
OFFSET_ASSERT(btl::control::RoutePath_90_u, q, 0);

namespace btl { namespace control { 
/// Size 0x530.
class RoutePath : public btl::Control
{
public:
    btl::control::RoutePath_80_u m_pRequest; ///< 0x80
    btl::control::RoutePath_90_u m_spRoute; ///< 0x90
    btl::Route::Node *m_pRouteNode; ///< 0xB0
    btl::Route::Path m_RoutePath; ///< 0xB8
    s32 m_RoutePathIndex; ///< 0x4C8
    u8 m_unk4cc[4]; ///< 0x4CC
    gfw::Point3 m_RoutePoint; ///< 0x4D0
    f32 m_CurrentSpeed; ///< 0x4E0
    f32 m_StartSpeed; ///< 0x4E4
    f32 m_TargetSpeed; ///< 0x4E8
    f32 m_TotalDistance; ///< 0x4EC
    f32 m_TotalTime; ///< 0x4F0
    f32 m_BlendTime; ///< 0x4F4
    f32 m_ShakePower; ///< 0x4F8
    s32 m_ShakeFrame; ///< 0x4FC
    gfw::ObjectList<>m_RequestQueue; ///< 0x500
    s32 m_RequestNum; ///< 0x520
    u8 m_unk524[12]; ///< 0x524

    virtual ~RoutePath();
    virtual void Shake(f32 a0);
    virtual void Free(char override) = 0;
    virtual s64 SetPose(gfw::Point3 *a0, gfw::Quat *a1, char a2) = 0;
    virtual s64 SetRotationUnlessLooking(gfw::Quat *a0, char a1) = 0;
    virtual s64 HasTarget() = 0;
    virtual s64 IsLooking() = 0;
    virtual void SetPosition(gfw::Point3 const&pos, char moment, char height, char override) = 0;
    virtual void SetRotation(gfw::Quat const&rotate, char moment, char override) = 0;
    virtual void SetHomeRotation(char moment, char override) = 0;
    virtual void KeepSpace(f32 a0, char a1);
    virtual void Sleep(f32 time, char override) = 0;
    virtual void Cancel();
    virtual void UpdateRequest(btl::Package *pkg, btl::Unit *unit, f32 deltaTime) = 0;
    virtual void UpdateLocation(btl::Package *pkg, btl::Unit *unit, f32 deltaTime) = 0;
    virtual f32 GetSpeed() = 0;
    RoutePath(gfw::SmartPointer<btl::Route> spRoute, gfw::SmartPointer<btl::Unit> a1, gfw::SmartPointer<btl::Animation> a2);
    char IsFree() const;
    char IsDamage() const;
    s64 SetTarget(gfw::SmartPointer<btl::Unit> a0, f32 a1, btl::Control::MoveMode a2, btl::Control::RouteType a3, char a4, char a5);
    s64 SetTarget(gfw::Point3 const&a0, btl::Control::MoveMode a1, btl::Control::RouteType a2, char a3, char a4);
    void ShuffleAroundTarget(gfw::SmartPointer<btl::Unit> a0, char override);
    void LookTarget(gfw::SmartPointer<btl::Unit> a0, char moment, char override);
    void LookTarget(gfw::Point3 const&point, char moment, char override);
    void Damage(gfw::SmartPointer<btl::Unit> a0, char override);
    void DamageLarge(gfw::SmartPointer<btl::Unit> a0, char override);
    void SetAnimationTransfer(btl::Package *a0, gfw::Vec3 const&a3);
    char IsRunning() const;
    char IsMoving() const;
    char SetPoint(btl::Package *a0, btl::Unit *a3, f32 a4);
    char SetRotate(btl::Package *a0, btl::Unit *a3, f32 a4);
    char SearchAccessPoint(btl::Package *a0, btl::Unit *a3, f32 a4);
    char TestTargetPoint(btl::Package *a0, btl::Unit *a3, f32 a4);
    char SearchAroundPoint(btl::Package *a0, btl::Unit *a3, f32 a4);
    char LookUnit(btl::Package *a0, btl::Unit *a3, f32 a4);
    char SearchDamageAnimation(btl::Package *a0, btl::Unit *a3, f32 a4);
    char DequeueRequest(btl::Package *a0, btl::Unit *a3, f32 a4);
    char GenerateRoutePath(btl::Package *a0, btl::Unit *a3, f32 a4);
    char MoveAlongRoutePath(btl::Package *a0, btl::Unit *a3, f32 a4);
    long double GetNearestUnitAndLineDistance(btl::Package *a0, btl::Unit *a1, gfw::Point3 a2);
};
} }
SIZE_ASSERT(btl::control::RoutePath, 1328);
OFFSET_ASSERT(btl::control::RoutePath, m_pRequest, 128);
OFFSET_ASSERT(btl::control::RoutePath, m_spRoute, 144);
OFFSET_ASSERT(btl::control::RoutePath, m_pRouteNode, 176);
OFFSET_ASSERT(btl::control::RoutePath, m_RoutePath, 184);
OFFSET_ASSERT(btl::control::RoutePath, m_RoutePathIndex, 1224);
OFFSET_ASSERT(btl::control::RoutePath, m_unk4cc, 1228);
OFFSET_ASSERT(btl::control::RoutePath, m_RoutePoint, 1232);
OFFSET_ASSERT(btl::control::RoutePath, m_CurrentSpeed, 1248);
OFFSET_ASSERT(btl::control::RoutePath, m_StartSpeed, 1252);
OFFSET_ASSERT(btl::control::RoutePath, m_TargetSpeed, 1256);
OFFSET_ASSERT(btl::control::RoutePath, m_TotalDistance, 1260);
OFFSET_ASSERT(btl::control::RoutePath, m_TotalTime, 1264);
OFFSET_ASSERT(btl::control::RoutePath, m_BlendTime, 1268);
OFFSET_ASSERT(btl::control::RoutePath, m_ShakePower, 1272);
OFFSET_ASSERT(btl::control::RoutePath, m_ShakeFrame, 1276);
OFFSET_ASSERT(btl::control::RoutePath, m_RequestQueue, 1280);
OFFSET_ASSERT(btl::control::RoutePath, m_RequestNum, 1312);
OFFSET_ASSERT(btl::control::RoutePath, m_unk524, 1316);

/// Size 0x8.
class btlBossRouteRequest
{
public:
    virtual ~btlBossRouteRequest();
};
SIZE_ASSERT(btlBossRouteRequest, 8);

/// Size 0x20.
typedef struct btlControlIdleOwnerArg_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pfnCheck; ///< 0x18
} btlControlIdleOwnerArg;
SIZE_ASSERT(btlControlIdleOwnerArg, 32);
OFFSET_ASSERT(btlControlIdleOwnerArg, unk0, 0);
OFFSET_ASSERT(btlControlIdleOwnerArg, pfnCheck, 24);

/// Size 0x10.
typedef struct btlControlListNodeA_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlControlListNodeA;
SIZE_ASSERT(btlControlListNodeA, 16);
OFFSET_ASSERT(btlControlListNodeA, unk0, 0);
OFFSET_ASSERT(btlControlListNodeA, pNext, 8);

/// Size 0x10.
typedef struct btlControlListNodeB_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlControlListNodeB;
SIZE_ASSERT(btlControlListNodeB, 16);
OFFSET_ASSERT(btlControlListNodeB, unk0, 0);
OFFSET_ASSERT(btlControlListNodeB, pNext, 8);

/// Size 0x10.
typedef struct btlControlListNodeC_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlControlListNodeC;
SIZE_ASSERT(btlControlListNodeC, 16);
OFFSET_ASSERT(btlControlListNodeC, unk0, 0);
OFFSET_ASSERT(btlControlListNodeC, pNext, 8);

/// Size 0x10.
typedef struct btlControlListNodeD_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlControlListNodeD;
SIZE_ASSERT(btlControlListNodeD, 16);
OFFSET_ASSERT(btlControlListNodeD, unk0, 0);
OFFSET_ASSERT(btlControlListNodeD, pNext, 8);

/// Size 0x28.
class btlControlRefHandle_tag
{
public:
    u8 unk8[24]; ///< 0x8
    btlControlListNodeD *pNode; ///< 0x20

    virtual ~btlControlRefHandle_tag();
};
SIZE_ASSERT(btlControlRefHandle, 40);
OFFSET_ASSERT(btlControlRefHandle, unk8, 8);
OFFSET_ASSERT(btlControlRefHandle, pNode, 32);

/// Size 0x48.
typedef struct btlControlRouteList_tag
{
    s64 pHead; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pVtable; ///< 0x10
    u8 unk18[16]; ///< 0x18
    s64 pVtableBase; ///< 0x28
    s64 pAllocator; ///< 0x30
    btlControlRouteNode *pNode; ///< 0x38
    s64 pCallback; ///< 0x40
} btlControlRouteList;
SIZE_ASSERT(btlControlRouteList, 72);
OFFSET_ASSERT(btlControlRouteList, pHead, 0);
OFFSET_ASSERT(btlControlRouteList, unk8, 8);
OFFSET_ASSERT(btlControlRouteList, pVtable, 16);
OFFSET_ASSERT(btlControlRouteList, unk18, 24);
OFFSET_ASSERT(btlControlRouteList, pVtableBase, 40);
OFFSET_ASSERT(btlControlRouteList, pAllocator, 48);
OFFSET_ASSERT(btlControlRouteList, pNode, 56);
OFFSET_ASSERT(btlControlRouteList, pCallback, 64);

/// Size 0x10.
typedef struct btlControlRouteNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlControlRouteNode;
SIZE_ASSERT(btlControlRouteNode, 16);
OFFSET_ASSERT(btlControlRouteNode, unk0, 0);
OFFSET_ASSERT(btlControlRouteNode, pNext, 8);

/// Size 0x8.
typedef struct btlControlRouteOwner78_tag
{
    btlControlRouteOwnerArg *pOwner; ///< 0x0
} btlControlRouteOwner78;
SIZE_ASSERT(btlControlRouteOwner78, 8);
OFFSET_ASSERT(btlControlRouteOwner78, pOwner, 0);

/// Size 0xA0.
typedef struct btlControlRouteOwnerArg_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnUpdate; ///< 0x10
    u8 unk18[120]; ///< 0x18
    s64 pfnMove; ///< 0x90
    s64 pfnIsEnd; ///< 0x98
} btlControlRouteOwnerArg;
SIZE_ASSERT(btlControlRouteOwnerArg, 160);
OFFSET_ASSERT(btlControlRouteOwnerArg, unk0, 0);
OFFSET_ASSERT(btlControlRouteOwnerArg, pfnUpdate, 16);
OFFSET_ASSERT(btlControlRouteOwnerArg, unk18, 24);
OFFSET_ASSERT(btlControlRouteOwnerArg, pfnMove, 144);
OFFSET_ASSERT(btlControlRouteOwnerArg, pfnIsEnd, 152);

/// Size 0x8.
typedef struct btlControlRouteOwnerIdle_tag
{
    btlControlIdleOwnerArg *pArg; ///< 0x0
} btlControlRouteOwnerIdle;
SIZE_ASSERT(btlControlRouteOwnerIdle, 8);
OFFSET_ASSERT(btlControlRouteOwnerIdle, pArg, 0);

/// Size 0x18.
typedef struct btlControlRouteParamLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlControlRouteParamLink;
SIZE_ASSERT(btlControlRouteParamLink, 24);
OFFSET_ASSERT(btlControlRouteParamLink, unk0, 0);
OFFSET_ASSERT(btlControlRouteParamLink, pNext, 16);

/// Size 0x20.
typedef struct btlControlRouteParam_tag
{
    s64 pVtbl; ///< 0x0
    btlControlRouteParamLink *pLink; ///< 0x8
    s64 pTarget; ///< 0x10
    s64 pOwner; ///< 0x18
} btlControlRouteParam;
SIZE_ASSERT(btlControlRouteParam, 32);
OFFSET_ASSERT(btlControlRouteParam, pVtbl, 0);
OFFSET_ASSERT(btlControlRouteParam, pLink, 8);
OFFSET_ASSERT(btlControlRouteParam, pTarget, 16);
OFFSET_ASSERT(btlControlRouteParam, pOwner, 24);

/// Size 0x518.
typedef struct btlControlRoutePathActor_tag
{
    u8 unk0[12]; ///< 0x0
    f32 moveSpd; ///< 0xC
    u8 unk10[16]; ///< 0x10
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 posZ; ///< 0x28
    f32 routeTime; ///< 0x2C
    f32 velX; ///< 0x30
    f32 velY; ///< 0x34
    f32 velZ; ///< 0x38
    u8 unk3c[60]; ///< 0x3C
    btlControlRouteOwner78 *pOwner; ///< 0x78
    s64 pRouteMethod; ///< 0x80
    s64 nRouteMethodArg; ///< 0x88
    u8 unk90[1152]; ///< 0x90
    s64 pRouteTable; ///< 0x510
} btlControlRoutePathActor;
SIZE_ASSERT(btlControlRoutePathActor, 1304);
OFFSET_ASSERT(btlControlRoutePathActor, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathActor, moveSpd, 12);
OFFSET_ASSERT(btlControlRoutePathActor, unk10, 16);
OFFSET_ASSERT(btlControlRoutePathActor, posX, 32);
OFFSET_ASSERT(btlControlRoutePathActor, posY, 36);
OFFSET_ASSERT(btlControlRoutePathActor, posZ, 40);
OFFSET_ASSERT(btlControlRoutePathActor, routeTime, 44);
OFFSET_ASSERT(btlControlRoutePathActor, velX, 48);
OFFSET_ASSERT(btlControlRoutePathActor, velY, 52);
OFFSET_ASSERT(btlControlRoutePathActor, velZ, 56);
OFFSET_ASSERT(btlControlRoutePathActor, unk3c, 60);
OFFSET_ASSERT(btlControlRoutePathActor, pOwner, 120);
OFFSET_ASSERT(btlControlRoutePathActor, pRouteMethod, 128);
OFFSET_ASSERT(btlControlRoutePathActor, nRouteMethodArg, 136);
OFFSET_ASSERT(btlControlRoutePathActor, unk90, 144);
OFFSET_ASSERT(btlControlRoutePathActor, pRouteTable, 1296);

/// Size 0x28.
typedef struct btlControlRoutePathArg_tag
{
    u8 unk0[32]; ///< 0x0
    btlControlRoutePathNode *unk20; ///< 0x20
} btlControlRoutePathArg;
SIZE_ASSERT(btlControlRoutePathArg, 40);
OFFSET_ASSERT(btlControlRoutePathArg, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathArg, unk20, 32);

/// Size 0x9B0.
typedef struct btlControlRoutePathContext_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pLinkHead; ///< 0xD8
    s64 pOwner; ///< 0xE0
    u8 unke8[344]; ///< 0xE8
    s32 bStopRequested; ///< 0x240
    u8 unk244[1884]; ///< 0x244
    s64 pRouteList; ///< 0x9A0
    s64 pCutscenePlayer; ///< 0x9A8
} btlControlRoutePathContext;
SIZE_ASSERT(btlControlRoutePathContext, 2480);
OFFSET_ASSERT(btlControlRoutePathContext, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathContext, pLinkHead, 216);
OFFSET_ASSERT(btlControlRoutePathContext, pOwner, 224);
OFFSET_ASSERT(btlControlRoutePathContext, unke8, 232);
OFFSET_ASSERT(btlControlRoutePathContext, bStopRequested, 576);
OFFSET_ASSERT(btlControlRoutePathContext, unk244, 580);
OFFSET_ASSERT(btlControlRoutePathContext, pRouteList, 2464);
OFFSET_ASSERT(btlControlRoutePathContext, pCutscenePlayer, 2472);

/// Size 0x518.
typedef struct btlControlRoutePathData_tag
{
    u8 unk0[128]; ///< 0x0
    s64 pRouteMethod; ///< 0x80
    s64 nRouteMethodArg; ///< 0x88
    u8 unk90[1120]; ///< 0x90
    s32 waitTime; ///< 0x4F0
    u8 unk4f4[28]; ///< 0x4F4
    s64 pRouteTable; ///< 0x510
} btlControlRoutePathData;
SIZE_ASSERT(btlControlRoutePathData, 1304);
OFFSET_ASSERT(btlControlRoutePathData, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathData, pRouteMethod, 128);
OFFSET_ASSERT(btlControlRoutePathData, nRouteMethodArg, 136);
OFFSET_ASSERT(btlControlRoutePathData, unk90, 144);
OFFSET_ASSERT(btlControlRoutePathData, waitTime, 1264);
OFFSET_ASSERT(btlControlRoutePathData, unk4f4, 1268);
OFFSET_ASSERT(btlControlRoutePathData, pRouteTable, 1296);

/// Size 0x158.
typedef struct btlControlRoutePathHandle_tag
{
    u8 unk0[24]; ///< 0x0
    btlControlListNodeA *pNodeA; ///< 0x18
    btlControlRoutePathArg *pArg; ///< 0x20
    u8 unk28[16]; ///< 0x28
    btlControlListNodeB *pNodeB; ///< 0x38
    s64 pMatrix; ///< 0x40
    u8 unk48[272]; ///< 0x48
} btlControlRoutePathHandle;
SIZE_ASSERT(btlControlRoutePathHandle, 344);
OFFSET_ASSERT(btlControlRoutePathHandle, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathHandle, pNodeA, 24);
OFFSET_ASSERT(btlControlRoutePathHandle, pArg, 32);
OFFSET_ASSERT(btlControlRoutePathHandle, unk28, 40);
OFFSET_ASSERT(btlControlRoutePathHandle, pNodeB, 56);
OFFSET_ASSERT(btlControlRoutePathHandle, pMatrix, 64);
OFFSET_ASSERT(btlControlRoutePathHandle, unk48, 72);

/// Size 0x518.
typedef struct btlControlRoutePathIdle_tag
{
    u8 unk0[120]; ///< 0x0
    btlControlRouteOwnerIdle *pOwner; ///< 0x78
    s64 pRouteMethod; ///< 0x80
    s64 nRouteMethodArg; ///< 0x88
    u8 unk90[1152]; ///< 0x90
    s64 pRouteTable; ///< 0x510
} btlControlRoutePathIdle;
SIZE_ASSERT(btlControlRoutePathIdle, 1304);
OFFSET_ASSERT(btlControlRoutePathIdle, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathIdle, pOwner, 120);
OFFSET_ASSERT(btlControlRoutePathIdle, pRouteMethod, 128);
OFFSET_ASSERT(btlControlRoutePathIdle, nRouteMethodArg, 136);
OFFSET_ASSERT(btlControlRoutePathIdle, unk90, 144);
OFFSET_ASSERT(btlControlRoutePathIdle, pRouteTable, 1296);

/// Size 0x10.
typedef struct btlControlRoutePathNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlControlRoutePathNode;
SIZE_ASSERT(btlControlRoutePathNode, 16);
OFFSET_ASSERT(btlControlRoutePathNode, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathNode, unk8, 8);

/// Size 0x518.
typedef struct btlControlRoutePathPos_tag
{
    u8 unk0[32]; ///< 0x0
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 posZ; ///< 0x28
    u8 direction[1252]; ///< 0x2C
    s64 pRouteTable; ///< 0x510
} btlControlRoutePathPos;
SIZE_ASSERT(btlControlRoutePathPos, 1304);
OFFSET_ASSERT(btlControlRoutePathPos, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathPos, posX, 32);
OFFSET_ASSERT(btlControlRoutePathPos, posY, 36);
OFFSET_ASSERT(btlControlRoutePathPos, posZ, 40);
OFFSET_ASSERT(btlControlRoutePathPos, direction, 44);
OFFSET_ASSERT(btlControlRoutePathPos, pRouteTable, 1296);

/// Size 0x28.
typedef struct btlControlRoutePathRefs_tag
{
    u8 unk0[24]; ///< 0x0
    btlControlListNodeC *pRefA; ///< 0x18
    btlControlRefHandle *pRefB; ///< 0x20
} btlControlRoutePathRefs;
SIZE_ASSERT(btlControlRoutePathRefs, 40);
OFFSET_ASSERT(btlControlRoutePathRefs, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathRefs, pRefA, 24);
OFFSET_ASSERT(btlControlRoutePathRefs, pRefB, 32);

/// Size 0x20.
class btlControlRoutePathRequestListData_tag
{
public:
    s64 listHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlControlRoutePathRequestListData_tag();
};
SIZE_ASSERT(btlControlRoutePathRequestListData, 32);
OFFSET_ASSERT(btlControlRoutePathRequestListData, listHead, 8);
OFFSET_ASSERT(btlControlRoutePathRequestListData, unk10, 16);
OFFSET_ASSERT(btlControlRoutePathRequestListData, unk18, 24);

/// Size 0x518.
typedef struct btlControlRoutePathTimer_tag
{
    u8 unk0[128]; ///< 0x0
    s64 pRouteMethod; ///< 0x80
    s64 nRouteMethodArg; ///< 0x88
    u8 unk90[1120]; ///< 0x90
    f32 waitTime; ///< 0x4F0
    u8 unk4f4[28]; ///< 0x4F4
    s64 pRouteTable; ///< 0x510
} btlControlRoutePathTimer;
SIZE_ASSERT(btlControlRoutePathTimer, 1304);
OFFSET_ASSERT(btlControlRoutePathTimer, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathTimer, pRouteMethod, 128);
OFFSET_ASSERT(btlControlRoutePathTimer, nRouteMethodArg, 136);
OFFSET_ASSERT(btlControlRoutePathTimer, unk90, 144);
OFFSET_ASSERT(btlControlRoutePathTimer, waitTime, 1264);
OFFSET_ASSERT(btlControlRoutePathTimer, unk4f4, 1268);
OFFSET_ASSERT(btlControlRoutePathTimer, pRouteTable, 1296);

/// Size 0x158.
typedef struct btlControlRouteUnitActor_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[328]; ///< 0x8
    s64 pContext; ///< 0x150
} btlControlRouteUnitActor;
SIZE_ASSERT(btlControlRouteUnitActor, 344);
OFFSET_ASSERT(btlControlRouteUnitActor, pVtbl, 0);
OFFSET_ASSERT(btlControlRouteUnitActor, unk8, 8);
OFFSET_ASSERT(btlControlRouteUnitActor, pContext, 336);

/// Size 0x110.
typedef struct btlControlUnitFlags_tag
{
    u8 unk0[264]; ///< 0x0
    s32 flags; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
} btlControlUnitFlags;
SIZE_ASSERT(btlControlUnitFlags, 272);
OFFSET_ASSERT(btlControlUnitFlags, unk0, 0);
OFFSET_ASSERT(btlControlUnitFlags, flags, 264);
OFFSET_ASSERT(btlControlUnitFlags, unk10c, 268);

/// Size 0xF0.
typedef struct btlControlUnitState_tag
{
    u8 unk0[224]; ///< 0x0
    s64 pRouteTable; ///< 0xE0
    s32 routeIndex; ///< 0xE8
    s32 routeKind; ///< 0xEC
} btlControlUnitState;
SIZE_ASSERT(btlControlUnitState, 240);
OFFSET_ASSERT(btlControlUnitState, unk0, 0);
OFFSET_ASSERT(btlControlUnitState, pRouteTable, 224);
OFFSET_ASSERT(btlControlUnitState, routeIndex, 232);
OFFSET_ASSERT(btlControlUnitState, routeKind, 236);

namespace gfw { namespace ObjectList_btl { namespace control { namespace RoutePath { 
/// Size 0x8.
class Request_
{
public:
    virtual ~Request_();
    void DeleteList(btlControlRouteList *a0);
};
} } } }
SIZE_ASSERT(gfw::ObjectList_btl::control::RoutePath::Request_, 8);

extern "C" {
s64 btlControlRoutePathListMove(gfw::SmartPointer<> *a0, gfw::SmartPointer<> *a1);
s64 btlControlSelectRoutePath(btlControlRoutePathData *a0, s64 a1, btlControlUnitState *a2);
s64 btlControlUpdateRoutePathDirection(btlControlRoutePathPos *a0, f32 a1, s64 a2, btlControlUnitFlags *a3);
s32 btlControlStopRoutePath(btl::control::RoutePath *pPath);
s64 btlControlWaitRoutePathTime(btlControlRoutePathTimer *a0, f32 a1);
s64 btlControlMoveRoutePathActor(btlControlRoutePathActor *a0, btlControlRoutePathHandle *a1, btl::Unit *a2, f32 a3);
s32 btlControlUpdateRouteCutscene(u64 a0, btlControlRoutePathContext *a1, btl::Unit *a2);
s64 btlControlUpdateRoutePathIdle(btlControlRoutePathIdle *a0, btlControlRoutePathRefs *a1);
btl::Unit *btlControlFindRouteCollisionUnit(f32 a0, f32 a1, f32 a2, f32 a3, long double a4);
s64 btlCheckCommunityPlayer(s64 playerId);
extern const char *btlControlBaseVtable HIDDEN;
extern const char *btlControlRoutePathVtable HIDDEN;
extern const char *btlControlClassRef HIDDEN;
extern const char *btlControlRequestListVtable HIDDEN;
extern s64(*btlControlRouteMethodSelect)(void *, s64, void *) HIDDEN;
extern char(*btlControlRouteMethodCollision)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodIdle)(btl::control::RoutePath *, btl::Package *, btl::Unit *, long double) HIDDEN;
extern char(*btlControlRouteMethodMove)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodTurn)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodApproach)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodArrive)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodWait)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern s64(*btlControlRouteMethodLeave)(void *, f32, s64, void *) HIDDEN;
extern s64(*btlControlRouteMethodEnd)(void *) HIDDEN;
extern s64(*btlControlRouteMethodLoop)(void *, f32) HIDDEN;
extern s64(*btlControlRouteMethodStop)(s64, u64 *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodDone)(btl::control::RoutePath *, btl::Package *, btl::Unit *, long double) HIDDEN;
extern char(*btlControlRouteMethodGenerate)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern s64(*btlControlRouteMethodUpdateIdle)(void *, void *) HIDDEN;
extern char(*btlControlRouteMethodMoveAlong)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern const char *btlBossRouteRequestTypeInfo HIDDEN;
}
