#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/animation/btlAnimation_types.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlRoute.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

struct btl_Control_Speed
{
    f32 m_Dash;
    f32 m_Walk;
};
SIZE_ASSERT(btl_Control_Speed, 8);
OFFSET_ASSERT(btl_Control_Speed, m_Dash, 0);
OFFSET_ASSERT(btl_Control_Speed, m_Walk, 4);

namespace btl { 
union Control_40_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_Control_40_u, 32);
OFFSET_ASSERT(btl_Control_40_u, b, 0);
OFFSET_ASSERT(btl_Control_40_u, q, 0);

namespace btl { 
union Control_60_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_Control_60_u, 32);
OFFSET_ASSERT(btl_Control_60_u, b, 0);
OFFSET_ASSERT(btl_Control_60_u, q, 0);

namespace btl { 
struct Control_fields
{
    u8 m_Valid;
    u8 m_unk9[3];
    btl_Control_Speed m_Speed;
    u8 m_unk14[12];
    gfw_Point3 m_CurrentPoint;
    gfw_Vec3 m_CurrentDirection;
    btl_Control_40_u m_spUnit;
    btl_Control_60_u m_spAnimation;
};
}
SIZE_ASSERT(btl_Control_fields, 120);
OFFSET_ASSERT(btl_Control_fields, m_Valid, 0);
OFFSET_ASSERT(btl_Control_fields, m_unk9, 1);
OFFSET_ASSERT(btl_Control_fields, m_Speed, 4);
OFFSET_ASSERT(btl_Control_fields, m_unk14, 12);
OFFSET_ASSERT(btl_Control_fields, m_CurrentPoint, 24);
OFFSET_ASSERT(btl_Control_fields, m_CurrentDirection, 40);
OFFSET_ASSERT(btl_Control_fields, m_spUnit, 56);
OFFSET_ASSERT(btl_Control_fields, m_spAnimation, 88);

namespace btl { 
struct Control
{
    struct MoveMode;
    typedef MoveMode btl_Control_MoveMode;
    struct RouteType;
    typedef RouteType btl_Control_RouteType;
    btl_Control_fields fields;
    virtual ~Control();
    virtual char IsValid() const;
    virtual void SetValid(char b);
    virtual void SetSpeed(float dash, float walk);
    virtual void Shake(float a0);
    virtual void SetTarget();
    virtual void SetTargetPoint(gfw_Point3 const&a0, btl_Control_MoveMode a1, btl_Control_RouteType a2, char a3, char a4);
    virtual void ShuffleAroundTarget();
    virtual void LookTarget();
    virtual void LookTargetPoint(gfw_Point3 const&a0, char a1, char a2);
    virtual void Damage();
    virtual void DamageLarge();
    virtual void KeepSpace(float a0, char a1);
    virtual void SetAnimationTransfer(btl_Package*a0, gfw_Vec3 const*a1);
    virtual void Cancel();
    virtual char IsRunning();
    virtual char IsMoving();
    virtual char IsFree();
    virtual char IsDamage();
};
}
typedef btl::Control::MoveMode btl_Control_MoveMode;
typedef btl::Control::RouteType btl_Control_RouteType;
SIZE_ASSERT(btl_Control, 128);
OFFSET_ASSERT(btl_Control, fields, 8);

namespace btl { 
struct Control_vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*__cxa_pure_virtual)(void);
    char(*IsValid)(void);
    void(*SetValid)(char);
    void(*SetSpeed)(f32, f32);
    s64(*Shake)(void);
    void(*Free)(char);
    s64(*SetPose)(f32 *, s64, char);
    s64(*SetRotationUnlessLooking)(s64, char);
    s64(*HasTarget)(void);
    s64(*IsLooking)(void);
    void(*SetPosition)(gfw_Point3 *, char, char, char);
    void(*SetRotation)(gfw_Quat *, char, char);
    void(*SetHomeRotation)(char, char);
    s64(*SetTarget)(void);
    s64(*SetTarget_16)(void);
    s64(*ShuffleAroundTarget)(void);
    s64(*LookTarget)(void);
    s64(*LookTarget_19)(void);
    s64(*Damage)(void);
    s64(*DamageLarge)(void);
    s64(*KeepSpace)(void);
    void(*Sleep)(f32, char);
    s64(*SetAnimationTransfer)(void);
    s64(*Cancel)(void);
    s64(*IsRunning)(void);
    s64(*IsMoving)(void);
    s64(*IsFree)(void);
    s64(*IsDamage)(void);
    void(*UpdateRequest)(btl_Package *, btl_Unit *, long double);
    void(*UpdateLocation)(btl_Package *, btl_Unit *, long double);
    f32(*GetSpeed)(void);
};
}
SIZE_ASSERT(btl_Control_vtbl, 264);
OFFSET_ASSERT(btl_Control_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Control_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_Control_vtbl, __cxa_pure_virtual, 16);
OFFSET_ASSERT(btl_Control_vtbl, IsValid, 24);
OFFSET_ASSERT(btl_Control_vtbl, SetValid, 32);
OFFSET_ASSERT(btl_Control_vtbl, SetSpeed, 40);
OFFSET_ASSERT(btl_Control_vtbl, Shake, 48);
OFFSET_ASSERT(btl_Control_vtbl, Free, 56);
OFFSET_ASSERT(btl_Control_vtbl, SetPose, 64);
OFFSET_ASSERT(btl_Control_vtbl, SetRotationUnlessLooking, 72);
OFFSET_ASSERT(btl_Control_vtbl, HasTarget, 80);
OFFSET_ASSERT(btl_Control_vtbl, IsLooking, 88);
OFFSET_ASSERT(btl_Control_vtbl, SetPosition, 96);
OFFSET_ASSERT(btl_Control_vtbl, SetRotation, 104);
OFFSET_ASSERT(btl_Control_vtbl, SetHomeRotation, 112);
OFFSET_ASSERT(btl_Control_vtbl, SetTarget, 120);
OFFSET_ASSERT(btl_Control_vtbl, SetTarget_16, 128);
OFFSET_ASSERT(btl_Control_vtbl, ShuffleAroundTarget, 136);
OFFSET_ASSERT(btl_Control_vtbl, LookTarget, 144);
OFFSET_ASSERT(btl_Control_vtbl, LookTarget_19, 152);
OFFSET_ASSERT(btl_Control_vtbl, Damage, 160);
OFFSET_ASSERT(btl_Control_vtbl, DamageLarge, 168);
OFFSET_ASSERT(btl_Control_vtbl, KeepSpace, 176);
OFFSET_ASSERT(btl_Control_vtbl, Sleep, 184);
OFFSET_ASSERT(btl_Control_vtbl, SetAnimationTransfer, 192);
OFFSET_ASSERT(btl_Control_vtbl, Cancel, 200);
OFFSET_ASSERT(btl_Control_vtbl, IsRunning, 208);
OFFSET_ASSERT(btl_Control_vtbl, IsMoving, 216);
OFFSET_ASSERT(btl_Control_vtbl, IsFree, 224);
OFFSET_ASSERT(btl_Control_vtbl, IsDamage, 232);
OFFSET_ASSERT(btl_Control_vtbl, UpdateRequest, 240);
OFFSET_ASSERT(btl_Control_vtbl, UpdateLocation, 248);
OFFSET_ASSERT(btl_Control_vtbl, GetSpeed, 256);

namespace btl { namespace control { 
union RoutePath_80_u
{
    u8 b[16];
    s64 q[2];
};
} }
SIZE_ASSERT(btl_control_RoutePath_80_u, 16);
OFFSET_ASSERT(btl_control_RoutePath_80_u, b, 0);
OFFSET_ASSERT(btl_control_RoutePath_80_u, q, 0);

namespace btl { namespace control { 
union RoutePath_90_u
{
    u8 b[32];
    s64 q[4];
};
} }
SIZE_ASSERT(btl_control_RoutePath_90_u, 32);
OFFSET_ASSERT(btl_control_RoutePath_90_u, b, 0);
OFFSET_ASSERT(btl_control_RoutePath_90_u, q, 0);

namespace btl { namespace control { 
struct RoutePath_fields
{
    btl_Control_fields base;
    btl_control_RoutePath_80_u m_pRequest;
    btl_control_RoutePath_90_u m_spRoute;
    btl_Route_Node *m_pRouteNode;
    btl_Route_Path m_RoutePath;
    s32 m_RoutePathIndex;
    u8 m_unk4cc[4];
    gfw_Point3 m_RoutePoint;
    f32 m_CurrentSpeed;
    f32 m_StartSpeed;
    f32 m_TargetSpeed;
    f32 m_TotalDistance;
    f32 m_TotalTime;
    f32 m_BlendTime;
    f32 m_ShakePower;
    s32 m_ShakeFrame;
    gfw_ObjectList m_RequestQueue;
    u8 m_unk520[16];
};
} }
SIZE_ASSERT(btl_control_RoutePath_fields, 1320);
OFFSET_ASSERT(btl_control_RoutePath_fields, base, 0);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_pRequest, 120);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_spRoute, 136);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_pRouteNode, 168);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_RoutePath, 176);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_RoutePathIndex, 1216);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_unk4cc, 1220);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_RoutePoint, 1224);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_CurrentSpeed, 1240);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_StartSpeed, 1244);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_TargetSpeed, 1248);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_TotalDistance, 1252);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_TotalTime, 1256);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_BlendTime, 1260);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_ShakePower, 1264);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_ShakeFrame, 1268);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_RequestQueue, 1272);
OFFSET_ASSERT(btl_control_RoutePath_fields, m_unk520, 1304);

namespace btl { namespace control { 
struct RoutePath
{
    btl_control_RoutePath_fields fields;
    virtual ~RoutePath();
    virtual s64 Shake(float a0);
    virtual void Free(char override);
    virtual s64 SetPose(gfw_Point3*a0, gfw_Quat*a1, char a2);
    virtual s64 SetRotationUnlessLooking(gfw_Quat*a0, char a1);
    virtual s64 HasTarget();
    virtual s64 IsLooking();
    virtual void SetPosition(gfw_Point3 const&pos, char moment, char height, char override);
    virtual void SetRotation(gfw_Quat const&rotate, char moment, char override);
    virtual void SetHomeRotation(char moment, char override);
    virtual s64 SetTarget(gfw::SmartPointer<btl_Unit> a0, float a1, btl_Control_MoveMode a2, btl_Control_RouteType a3, char a4, char a5);
    virtual s64 SetTarget(gfw_Point3 const&a0, btl_Control_MoveMode a1, btl_Control_RouteType a2, char a3, char a4);
    virtual void ShuffleAroundTarget(gfw::SmartPointer<btl_Unit> a0, char override);
    virtual void LookTarget(gfw::SmartPointer<btl_Unit> a0, char moment, char override);
    virtual void LookTarget(gfw_Point3 const&point, char moment, char override);
    virtual void Damage(gfw::SmartPointer<btl_Unit> a0, char override);
    virtual void DamageLarge(gfw::SmartPointer<btl_Unit> a0, char override);
    virtual void KeepSpace(float space, char override);
    virtual void Sleep(float time, char override);
    virtual void SetAnimationTransfer(btl_Package*a0, gfw_Vec3 const&a3);
    virtual void Cancel();
    virtual char IsRunning() const;
    virtual char IsMoving() const;
    virtual char IsFree() const;
    virtual char IsDamage() const;
    virtual void UpdateRequest(btl_Package*pkg, btl_Unit*unit, float deltaTime);
    virtual void UpdateLocation(btl_Package*pkg, btl_Unit*unit, float deltaTime);
    virtual f32 GetSpeed();
    RoutePath(gfw::SmartPointer<btl_Route> spRoute, gfw::SmartPointer<btl_Unit> a1, gfw::SmartPointer<btl_Animation> a2);
    char SetPoint(btl_Package*a0, btl_Unit*a3, float a4);
    char SetRotate(btl_Package*a0, btl_Unit*a3, float a4);
    char SearchAccessPoint(btl_Package*a0, btl_Unit*a3, float a4);
    char TestTargetPoint(btl_Package*a0, btl_Unit*a3, float a4);
    char SearchAroundPoint(btl_Package*a0, btl_Unit*a3, float a4);
    char LookUnit(btl_Package*a0, btl_Unit*a3, float a4);
    char SearchDamageAnimation(btl_Package*a0, btl_Unit*a3, float a4);
    char DequeueRequest(btl_Package*a0, btl_Unit*a3, float a4);
    char GenerateRoutePath(btl_Package*a0, btl_Unit*a3, float a4);
    char MoveAlongRoutePath(btl_Package*a0, btl_Unit*a3, float a4);
    long double GetNearestUnitAndLineDistance(btl_Package*a0, btl_Unit*a1, gfw_Point3 a2);
};
} }
SIZE_ASSERT(btl_control_RoutePath, 1328);
OFFSET_ASSERT(btl_control_RoutePath, fields, 8);

namespace btl { namespace control { 
struct RoutePath_vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(void);
    char(*IsValid)(void);
    void(*SetValid)(char);
    void(*SetSpeed)(f32, f32);
    s64(*Shake)(void);
    void(*Free)(char);
    s64(*SetPose)(f32 *, s64, char);
    s64(*SetRotationUnlessLooking)(s64, char);
    s64(*HasTarget)(void);
    s64(*IsLooking)(void);
    void(*SetPosition)(gfw_Point3 *, char, char, char);
    void(*SetRotation)(gfw_Quat *, char, char);
    void(*SetHomeRotation)(char, char);
    s64(*SetTarget)(void);
    s64(*SetTarget_16)(void);
    s64(*ShuffleAroundTarget)(void);
    s64(*LookTarget)(void);
    s64(*LookTarget_19)(void);
    s64(*Damage)(void);
    s64(*DamageLarge)(void);
    s64(*KeepSpace)(void);
    void(*Sleep)(f32, char);
    s64(*SetAnimationTransfer)(void);
    s64(*Cancel)(void);
    s64(*IsRunning)(void);
    s64(*IsMoving)(void);
    s64(*IsFree)(void);
    s64(*IsDamage)(void);
    void(*UpdateRequest)(btl_Package *, btl_Unit *, long double);
    void(*UpdateLocation)(btl_Package *, btl_Unit *, long double);
    f32(*GetSpeed)(void);
};
} }
SIZE_ASSERT(btl_control_RoutePath_vtbl, 264);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, dtor, 0);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, vf2, 16);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, IsValid, 24);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, SetValid, 32);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, SetSpeed, 40);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, Shake, 48);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, Free, 56);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, SetPose, 64);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, SetRotationUnlessLooking, 72);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, HasTarget, 80);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, IsLooking, 88);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, SetPosition, 96);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, SetRotation, 104);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, SetHomeRotation, 112);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, SetTarget, 120);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, SetTarget_16, 128);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, ShuffleAroundTarget, 136);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, LookTarget, 144);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, LookTarget_19, 152);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, Damage, 160);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, DamageLarge, 168);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, KeepSpace, 176);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, Sleep, 184);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, SetAnimationTransfer, 192);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, Cancel, 200);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, IsRunning, 208);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, IsMoving, 216);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, IsFree, 224);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, IsDamage, 232);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, UpdateRequest, 240);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, UpdateLocation, 248);
OFFSET_ASSERT(btl_control_RoutePath_vtbl, GetSpeed, 256);

struct btlBossRouteRequest
{
    virtual ~btlBossRouteRequest();
};
SIZE_ASSERT(btlBossRouteRequest, 8);

struct btlBossRouteRequest_vtbl
{
    btlBossRouteRequest *(*dtor)(void);
    void(*dtor_del)(void);
};
SIZE_ASSERT(btlBossRouteRequest_vtbl, 16);
OFFSET_ASSERT(btlBossRouteRequest_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossRouteRequest_vtbl, dtor_del, 8);

struct btlControlIdleOwnerArg_tag
{
    u8 unk0[24];
    s64 pfnCheck;
};
SIZE_ASSERT(btlControlIdleOwnerArg_tag, 32);
OFFSET_ASSERT(btlControlIdleOwnerArg_tag, unk0, 0);
OFFSET_ASSERT(btlControlIdleOwnerArg_tag, pfnCheck, 24);

struct btlControlListNodeA_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlControlListNodeA_tag, 16);
OFFSET_ASSERT(btlControlListNodeA_tag, unk0, 0);
OFFSET_ASSERT(btlControlListNodeA_tag, pNext, 8);

struct btlControlListNodeB_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlControlListNodeB_tag, 16);
OFFSET_ASSERT(btlControlListNodeB_tag, unk0, 0);
OFFSET_ASSERT(btlControlListNodeB_tag, pNext, 8);

struct btlControlListNodeC_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlControlListNodeC_tag, 16);
OFFSET_ASSERT(btlControlListNodeC_tag, unk0, 0);
OFFSET_ASSERT(btlControlListNodeC_tag, pNext, 8);

struct btlControlListNodeD_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlControlListNodeD_tag, 16);
OFFSET_ASSERT(btlControlListNodeD_tag, unk0, 0);
OFFSET_ASSERT(btlControlListNodeD_tag, pNext, 8);

struct btlControlRefHandle_tag
{
    u8 unk8[24];
    btlControlListNodeD_tag *pNode;
    virtual ~btlControlRefHandle_tag();
};
SIZE_ASSERT(btlControlRefHandle_tag, 40);
OFFSET_ASSERT(btlControlRefHandle_tag, unk8, 8);
OFFSET_ASSERT(btlControlRefHandle_tag, pNode, 32);

struct btlControlRefHandle_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlControlRefHandle_tag *);
};
SIZE_ASSERT(btlControlRefHandle_tag_vtbl, 16);
OFFSET_ASSERT(btlControlRefHandle_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlControlRefHandle_tag_vtbl, vf1, 8);

struct btlControlRequestListVtbl_tag
{
    u8 unk0[24];
    s64 pDestroyNode;
};
SIZE_ASSERT(btlControlRequestListVtbl_tag, 32);
OFFSET_ASSERT(btlControlRequestListVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlControlRequestListVtbl_tag, pDestroyNode, 24);

struct btlControlRouteList_tag
{
    s64 pHead;
    u8 unk8[8];
    s64 pVtable;
    u8 unk18[16];
    s64 pVtableBase;
    s64 pAllocator;
    btlControlRouteNode_tag *pNode;
    s64 pCallback;
};
SIZE_ASSERT(btlControlRouteList_tag, 72);
OFFSET_ASSERT(btlControlRouteList_tag, pHead, 0);
OFFSET_ASSERT(btlControlRouteList_tag, unk8, 8);
OFFSET_ASSERT(btlControlRouteList_tag, pVtable, 16);
OFFSET_ASSERT(btlControlRouteList_tag, unk18, 24);
OFFSET_ASSERT(btlControlRouteList_tag, pVtableBase, 40);
OFFSET_ASSERT(btlControlRouteList_tag, pAllocator, 48);
OFFSET_ASSERT(btlControlRouteList_tag, pNode, 56);
OFFSET_ASSERT(btlControlRouteList_tag, pCallback, 64);

struct btlControlRouteNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlControlRouteNode_tag, 16);
OFFSET_ASSERT(btlControlRouteNode_tag, unk0, 0);
OFFSET_ASSERT(btlControlRouteNode_tag, pNext, 8);

struct btlControlRouteOwner78_tag
{
    btlControlRouteOwnerArg_tag *pOwner;
};
SIZE_ASSERT(btlControlRouteOwner78_tag, 8);
OFFSET_ASSERT(btlControlRouteOwner78_tag, pOwner, 0);

struct btlControlRouteOwnerArg_tag
{
    u8 unk0[16];
    s64 pfnUpdate;
    u8 unk18[120];
    s64 pfnMove;
    s64 pfnIsEnd;
};
SIZE_ASSERT(btlControlRouteOwnerArg_tag, 160);
OFFSET_ASSERT(btlControlRouteOwnerArg_tag, unk0, 0);
OFFSET_ASSERT(btlControlRouteOwnerArg_tag, pfnUpdate, 16);
OFFSET_ASSERT(btlControlRouteOwnerArg_tag, unk18, 24);
OFFSET_ASSERT(btlControlRouteOwnerArg_tag, pfnMove, 144);
OFFSET_ASSERT(btlControlRouteOwnerArg_tag, pfnIsEnd, 152);

struct btlControlRouteOwnerIdle_tag
{
    btlControlIdleOwnerArg_tag *pArg;
};
SIZE_ASSERT(btlControlRouteOwnerIdle_tag, 8);
OFFSET_ASSERT(btlControlRouteOwnerIdle_tag, pArg, 0);

struct btlControlRouteParamLink_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlControlRouteParamLink_tag, 24);
OFFSET_ASSERT(btlControlRouteParamLink_tag, unk0, 0);
OFFSET_ASSERT(btlControlRouteParamLink_tag, pNext, 16);

struct btlControlRouteParam_tag
{
    u8 unk0[8];
    btlControlRouteParamLink_tag *pLink;
    s64 pTarget;
    s64 pOwner;
};
SIZE_ASSERT(btlControlRouteParam_tag, 32);
OFFSET_ASSERT(btlControlRouteParam_tag, unk0, 0);
OFFSET_ASSERT(btlControlRouteParam_tag, pLink, 8);
OFFSET_ASSERT(btlControlRouteParam_tag, pTarget, 16);
OFFSET_ASSERT(btlControlRouteParam_tag, pOwner, 24);

struct btlControlRoutePathActor_tag
{
    u8 unk0[12];
    f32 moveSpd;
    u8 unk10[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 routeTime;
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 unk3c[60];
    btlControlRouteOwner78_tag *pOwner;
    s64 pRouteMethod;
    s64 nRouteMethodArg;
    u8 unk90[1152];
    s64 pRouteTable;
};
SIZE_ASSERT(btlControlRoutePathActor_tag, 1304);
OFFSET_ASSERT(btlControlRoutePathActor_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathActor_tag, moveSpd, 12);
OFFSET_ASSERT(btlControlRoutePathActor_tag, unk10, 16);
OFFSET_ASSERT(btlControlRoutePathActor_tag, posX, 32);
OFFSET_ASSERT(btlControlRoutePathActor_tag, posY, 36);
OFFSET_ASSERT(btlControlRoutePathActor_tag, posZ, 40);
OFFSET_ASSERT(btlControlRoutePathActor_tag, routeTime, 44);
OFFSET_ASSERT(btlControlRoutePathActor_tag, velX, 48);
OFFSET_ASSERT(btlControlRoutePathActor_tag, velY, 52);
OFFSET_ASSERT(btlControlRoutePathActor_tag, velZ, 56);
OFFSET_ASSERT(btlControlRoutePathActor_tag, unk3c, 60);
OFFSET_ASSERT(btlControlRoutePathActor_tag, pOwner, 120);
OFFSET_ASSERT(btlControlRoutePathActor_tag, pRouteMethod, 128);
OFFSET_ASSERT(btlControlRoutePathActor_tag, nRouteMethodArg, 136);
OFFSET_ASSERT(btlControlRoutePathActor_tag, unk90, 144);
OFFSET_ASSERT(btlControlRoutePathActor_tag, pRouteTable, 1296);

struct btlControlRoutePathArg_tag
{
    u8 unk0[32];
    btlControlRoutePathNode_tag *unk20;
};
SIZE_ASSERT(btlControlRoutePathArg_tag, 40);
OFFSET_ASSERT(btlControlRoutePathArg_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathArg_tag, unk20, 32);

struct btlControlRoutePathContext_tag
{
    u8 unk0[216];
    s64 pLinkHead;
    s64 pOwner;
    u8 unke8[344];
    s32 bStopRequested;
    u8 unk244[1884];
    s64 pRouteList;
    s64 pCutscenePlayer;
};
SIZE_ASSERT(btlControlRoutePathContext_tag, 2480);
OFFSET_ASSERT(btlControlRoutePathContext_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathContext_tag, pLinkHead, 216);
OFFSET_ASSERT(btlControlRoutePathContext_tag, pOwner, 224);
OFFSET_ASSERT(btlControlRoutePathContext_tag, unke8, 232);
OFFSET_ASSERT(btlControlRoutePathContext_tag, bStopRequested, 576);
OFFSET_ASSERT(btlControlRoutePathContext_tag, unk244, 580);
OFFSET_ASSERT(btlControlRoutePathContext_tag, pRouteList, 2464);
OFFSET_ASSERT(btlControlRoutePathContext_tag, pCutscenePlayer, 2472);

struct btlControlRoutePathData_tag
{
    u8 unk0[128];
    s64 pRouteMethod;
    s64 nRouteMethodArg;
    u8 unk90[1120];
    s32 waitTime;
    u8 unk4f4[28];
    s64 pRouteTable;
};
SIZE_ASSERT(btlControlRoutePathData_tag, 1304);
OFFSET_ASSERT(btlControlRoutePathData_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathData_tag, pRouteMethod, 128);
OFFSET_ASSERT(btlControlRoutePathData_tag, nRouteMethodArg, 136);
OFFSET_ASSERT(btlControlRoutePathData_tag, unk90, 144);
OFFSET_ASSERT(btlControlRoutePathData_tag, waitTime, 1264);
OFFSET_ASSERT(btlControlRoutePathData_tag, unk4f4, 1268);
OFFSET_ASSERT(btlControlRoutePathData_tag, pRouteTable, 1296);

struct btlControlRoutePathHandle_tag
{
    u8 unk0[24];
    btlControlListNodeA_tag *pNodeA;
    btlControlRoutePathArg_tag *pArg;
    u8 unk28[16];
    btlControlListNodeB_tag *pNodeB;
    s64 pMatrix;
    u8 unk48[272];
};
SIZE_ASSERT(btlControlRoutePathHandle_tag, 344);
OFFSET_ASSERT(btlControlRoutePathHandle_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathHandle_tag, pNodeA, 24);
OFFSET_ASSERT(btlControlRoutePathHandle_tag, pArg, 32);
OFFSET_ASSERT(btlControlRoutePathHandle_tag, unk28, 40);
OFFSET_ASSERT(btlControlRoutePathHandle_tag, pNodeB, 56);
OFFSET_ASSERT(btlControlRoutePathHandle_tag, pMatrix, 64);
OFFSET_ASSERT(btlControlRoutePathHandle_tag, unk48, 72);

struct btlControlRoutePathIdle_tag
{
    u8 unk0[120];
    btlControlRouteOwnerIdle_tag *pOwner;
    s64 pRouteMethod;
    s64 nRouteMethodArg;
    u8 unk90[1152];
    s64 pRouteTable;
};
SIZE_ASSERT(btlControlRoutePathIdle_tag, 1304);
OFFSET_ASSERT(btlControlRoutePathIdle_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathIdle_tag, pOwner, 120);
OFFSET_ASSERT(btlControlRoutePathIdle_tag, pRouteMethod, 128);
OFFSET_ASSERT(btlControlRoutePathIdle_tag, nRouteMethodArg, 136);
OFFSET_ASSERT(btlControlRoutePathIdle_tag, unk90, 144);
OFFSET_ASSERT(btlControlRoutePathIdle_tag, pRouteTable, 1296);

struct btlControlRoutePathNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlControlRoutePathNode_tag, 16);
OFFSET_ASSERT(btlControlRoutePathNode_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathNode_tag, unk8, 8);

struct btlControlRoutePathPos_tag
{
    u8 unk0[32];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 direction[1252];
    s64 pRouteTable;
};
SIZE_ASSERT(btlControlRoutePathPos_tag, 1304);
OFFSET_ASSERT(btlControlRoutePathPos_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathPos_tag, posX, 32);
OFFSET_ASSERT(btlControlRoutePathPos_tag, posY, 36);
OFFSET_ASSERT(btlControlRoutePathPos_tag, posZ, 40);
OFFSET_ASSERT(btlControlRoutePathPos_tag, direction, 44);
OFFSET_ASSERT(btlControlRoutePathPos_tag, pRouteTable, 1296);

struct btlControlRoutePathRefs_tag
{
    u8 unk0[24];
    btlControlListNodeC_tag *pRefA;
    btlControlRefHandle_tag *pRefB;
};
SIZE_ASSERT(btlControlRoutePathRefs_tag, 40);
OFFSET_ASSERT(btlControlRoutePathRefs_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathRefs_tag, pRefA, 24);
OFFSET_ASSERT(btlControlRoutePathRefs_tag, pRefB, 32);

struct btlControlRoutePathRequestListData_tag
{
    btlControlRequestListVtbl_tag *__vftable;
    s64 listHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlControlRoutePathRequestListData_tag, 32);
OFFSET_ASSERT(btlControlRoutePathRequestListData_tag, __vftable, 0);
OFFSET_ASSERT(btlControlRoutePathRequestListData_tag, listHead, 8);
OFFSET_ASSERT(btlControlRoutePathRequestListData_tag, unk10, 16);
OFFSET_ASSERT(btlControlRoutePathRequestListData_tag, unk18, 24);

struct btlControlRoutePathStep_tag
{
    u8 unk0[128];
    s64 pRouteMethod;
    s64 nRouteMethodArg;
};
SIZE_ASSERT(btlControlRoutePathStep_tag, 144);
OFFSET_ASSERT(btlControlRoutePathStep_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathStep_tag, pRouteMethod, 128);
OFFSET_ASSERT(btlControlRoutePathStep_tag, nRouteMethodArg, 136);

struct btlControlRoutePathTimer_tag
{
    u8 unk0[128];
    s64 pRouteMethod;
    s64 nRouteMethodArg;
    u8 unk90[1120];
    f32 waitTime;
    u8 unk4f4[28];
    s64 pRouteTable;
};
SIZE_ASSERT(btlControlRoutePathTimer_tag, 1304);
OFFSET_ASSERT(btlControlRoutePathTimer_tag, unk0, 0);
OFFSET_ASSERT(btlControlRoutePathTimer_tag, pRouteMethod, 128);
OFFSET_ASSERT(btlControlRoutePathTimer_tag, nRouteMethodArg, 136);
OFFSET_ASSERT(btlControlRoutePathTimer_tag, unk90, 144);
OFFSET_ASSERT(btlControlRoutePathTimer_tag, waitTime, 1264);
OFFSET_ASSERT(btlControlRoutePathTimer_tag, unk4f4, 1268);
OFFSET_ASSERT(btlControlRoutePathTimer_tag, pRouteTable, 1296);

struct btlControlRouteUnitActor_tag
{
    u8 unk0[336];
    s64 pContext;
};
SIZE_ASSERT(btlControlRouteUnitActor_tag, 344);
OFFSET_ASSERT(btlControlRouteUnitActor_tag, unk0, 0);
OFFSET_ASSERT(btlControlRouteUnitActor_tag, pContext, 336);

struct btlControlUnitFlags_tag
{
    u8 unk0[264];
    s32 flags;
    u8 unk10c[4];
};
SIZE_ASSERT(btlControlUnitFlags_tag, 272);
OFFSET_ASSERT(btlControlUnitFlags_tag, unk0, 0);
OFFSET_ASSERT(btlControlUnitFlags_tag, flags, 264);
OFFSET_ASSERT(btlControlUnitFlags_tag, unk10c, 268);

struct btlControlUnitState_tag
{
    u8 unk0[224];
    s64 pRouteTable;
    s32 routeIndex;
    s32 routeKind;
};
SIZE_ASSERT(btlControlUnitState_tag, 240);
OFFSET_ASSERT(btlControlUnitState_tag, unk0, 0);
OFFSET_ASSERT(btlControlUnitState_tag, pRouteTable, 224);
OFFSET_ASSERT(btlControlUnitState_tag, routeIndex, 232);
OFFSET_ASSERT(btlControlUnitState_tag, routeKind, 236);

namespace gfw { namespace ObjectList_btl { namespace control { namespace RoutePath { 
struct Request_
{
    void DeleteList(btlControlRouteList_tag*a0);
    virtual ~Request_();
};
} } } }
SIZE_ASSERT(gfw_ObjectList_btl_control_RoutePath_Request_, 8);

namespace gfw { namespace ObjectList_btl { namespace control { namespace RoutePath { 
struct Request__vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    gfw_ListItem *(*NewItem)(void);
    void(*DeleteList)(btlControlRouteList_tag *);
};
} } } }
SIZE_ASSERT(gfw_ObjectList_btl_control_RoutePath_Request__vtbl, 32);
OFFSET_ASSERT(gfw_ObjectList_btl_control_RoutePath_Request__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_ObjectList_btl_control_RoutePath_Request__vtbl, dtor_del, 8);
OFFSET_ASSERT(gfw_ObjectList_btl_control_RoutePath_Request__vtbl, NewItem, 16);
OFFSET_ASSERT(gfw_ObjectList_btl_control_RoutePath_Request__vtbl, DeleteList, 24);

extern "C" {
s64 btlControlRoutePathListMove(gfw_SmartPointer *a0, gfw_SmartPointer *a1);
s64 btlControlSelectRoutePath(btlControlRoutePathData_tag *a0, s64 a1, btlControlUnitState_tag *a2);
s64 btlControlUpdateRoutePathDirection(btlControlRoutePathPos_tag *a0, f32 a1, s64 a2, btlControlUnitFlags_tag *a3);
s64 btlControlStopRoutePath(btlControlRoutePathStep_tag *a0);
s64 btlControlWaitRoutePathTime(btlControlRoutePathTimer_tag *a0, f32 a1);
s64 btlControlMoveRoutePathActor(btlControlRoutePathActor_tag *a0, btlControlRoutePathHandle_tag *a1, btl_Unit *a2, f32 a3);
s64 btlControlUpdateRouteCutscene(u64 a0, btlControlRoutePathContext_tag *a1, btl_Unit *a2);
s64 btlControlUpdateRoutePathIdle(btlControlRoutePathIdle_tag *a0, btlControlRoutePathRefs_tag *a1);
btl_Unit *btlControlFindRouteCollisionUnit(f32 a0, f32 a1, f32 a2, f32 a3, long double a4);
s64 btlCheckCommunityPlayer(s64 playerId);
}
