#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x108.
typedef struct bltCollisionObjectData_tag
{
    s64 pVtbl; ///< 0x0
    s64 handle; ///< 0x8
    s64 pParent; ///< 0x10
    s64 pExtra; ///< 0x18
    s32 attrA; ///< 0x20
    s32 attrB; ///< 0x24
    s32 attrC; ///< 0x28
    s32 attrD; ///< 0x2C
    s32 attrE; ///< 0x30
    s32 attrF; ///< 0x34
    s32 attrG; ///< 0x38
    s32 attrH; ///< 0x3C
    s32 attrI; ///< 0x40
    s32 attrJ; ///< 0x44
    s32 attrK; ///< 0x48
    s32 attrL; ///< 0x4C
    s32 attrM; ///< 0x50
    s32 attrN; ///< 0x54
    s32 attrO; ///< 0x58
    s32 attrP; ///< 0x5C
    s32 attrQ; ///< 0x60
    s32 attrR; ///< 0x64
    s32 attrS; ///< 0x68
    s32 attrT; ///< 0x6C
    s32 attrU; ///< 0x70
    s32 attrV; ///< 0x74
    s32 attrW; ///< 0x78
    s32 attrX; ///< 0x7C
    s32 attrY; ///< 0x80
    s32 attrZ; ///< 0x84
    s32 attrAA; ///< 0x88
    s32 attrAB; ///< 0x8C
    s32 attrAC; ///< 0x90
    s32 attrAD; ///< 0x94
    s32 attrAE; ///< 0x98
    s32 attrAF; ///< 0x9C
    s32 attrAG; ///< 0xA0
    s32 attrAH; ///< 0xA4
    s32 attrAI; ///< 0xA8
    s32 attrAJ; ///< 0xAC
    s32 attrAK; ///< 0xB0
    s32 attrAL; ///< 0xB4
    s32 attrAM; ///< 0xB8
    s32 attrAN; ///< 0xBC
    s32 attrAO; ///< 0xC0
    s32 attrAP; ///< 0xC4
    s32 attrAQ; ///< 0xC8
    s32 attrAR; ///< 0xCC
    s32 attrAS; ///< 0xD0
    s32 attrAT; ///< 0xD4
    s32 attrAU; ///< 0xD8
    s32 attrAV; ///< 0xDC
    s32 attrAW; ///< 0xE0
    s32 attrAX; ///< 0xE4
    s32 attrAY; ///< 0xE8
    s32 attrAZ; ///< 0xEC
    s32 attrBA; ///< 0xF0
    s32 attrBB; ///< 0xF4
    s32 attrBC; ///< 0xF8
    s32 attrBD; ///< 0xFC
    s32 attrBE; ///< 0x100
    s32 attrBF; ///< 0x104
} bltCollisionObjectData;
SIZE_ASSERT(bltCollisionObjectData, 264);
OFFSET_ASSERT(bltCollisionObjectData, pVtbl, 0);
OFFSET_ASSERT(bltCollisionObjectData, handle, 8);
OFFSET_ASSERT(bltCollisionObjectData, pParent, 16);
OFFSET_ASSERT(bltCollisionObjectData, pExtra, 24);
OFFSET_ASSERT(bltCollisionObjectData, attrA, 32);
OFFSET_ASSERT(bltCollisionObjectData, attrB, 36);
OFFSET_ASSERT(bltCollisionObjectData, attrC, 40);
OFFSET_ASSERT(bltCollisionObjectData, attrD, 44);
OFFSET_ASSERT(bltCollisionObjectData, attrE, 48);
OFFSET_ASSERT(bltCollisionObjectData, attrF, 52);
OFFSET_ASSERT(bltCollisionObjectData, attrG, 56);
OFFSET_ASSERT(bltCollisionObjectData, attrH, 60);
OFFSET_ASSERT(bltCollisionObjectData, attrI, 64);
OFFSET_ASSERT(bltCollisionObjectData, attrJ, 68);
OFFSET_ASSERT(bltCollisionObjectData, attrK, 72);
OFFSET_ASSERT(bltCollisionObjectData, attrL, 76);
OFFSET_ASSERT(bltCollisionObjectData, attrM, 80);
OFFSET_ASSERT(bltCollisionObjectData, attrN, 84);
OFFSET_ASSERT(bltCollisionObjectData, attrO, 88);
OFFSET_ASSERT(bltCollisionObjectData, attrP, 92);
OFFSET_ASSERT(bltCollisionObjectData, attrQ, 96);
OFFSET_ASSERT(bltCollisionObjectData, attrR, 100);
OFFSET_ASSERT(bltCollisionObjectData, attrS, 104);
OFFSET_ASSERT(bltCollisionObjectData, attrT, 108);
OFFSET_ASSERT(bltCollisionObjectData, attrU, 112);
OFFSET_ASSERT(bltCollisionObjectData, attrV, 116);
OFFSET_ASSERT(bltCollisionObjectData, attrW, 120);
OFFSET_ASSERT(bltCollisionObjectData, attrX, 124);
OFFSET_ASSERT(bltCollisionObjectData, attrY, 128);
OFFSET_ASSERT(bltCollisionObjectData, attrZ, 132);
OFFSET_ASSERT(bltCollisionObjectData, attrAA, 136);
OFFSET_ASSERT(bltCollisionObjectData, attrAB, 140);
OFFSET_ASSERT(bltCollisionObjectData, attrAC, 144);
OFFSET_ASSERT(bltCollisionObjectData, attrAD, 148);
OFFSET_ASSERT(bltCollisionObjectData, attrAE, 152);
OFFSET_ASSERT(bltCollisionObjectData, attrAF, 156);
OFFSET_ASSERT(bltCollisionObjectData, attrAG, 160);
OFFSET_ASSERT(bltCollisionObjectData, attrAH, 164);
OFFSET_ASSERT(bltCollisionObjectData, attrAI, 168);
OFFSET_ASSERT(bltCollisionObjectData, attrAJ, 172);
OFFSET_ASSERT(bltCollisionObjectData, attrAK, 176);
OFFSET_ASSERT(bltCollisionObjectData, attrAL, 180);
OFFSET_ASSERT(bltCollisionObjectData, attrAM, 184);
OFFSET_ASSERT(bltCollisionObjectData, attrAN, 188);
OFFSET_ASSERT(bltCollisionObjectData, attrAO, 192);
OFFSET_ASSERT(bltCollisionObjectData, attrAP, 196);
OFFSET_ASSERT(bltCollisionObjectData, attrAQ, 200);
OFFSET_ASSERT(bltCollisionObjectData, attrAR, 204);
OFFSET_ASSERT(bltCollisionObjectData, attrAS, 208);
OFFSET_ASSERT(bltCollisionObjectData, attrAT, 212);
OFFSET_ASSERT(bltCollisionObjectData, attrAU, 216);
OFFSET_ASSERT(bltCollisionObjectData, attrAV, 220);
OFFSET_ASSERT(bltCollisionObjectData, attrAW, 224);
OFFSET_ASSERT(bltCollisionObjectData, attrAX, 228);
OFFSET_ASSERT(bltCollisionObjectData, attrAY, 232);
OFFSET_ASSERT(bltCollisionObjectData, attrAZ, 236);
OFFSET_ASSERT(bltCollisionObjectData, attrBA, 240);
OFFSET_ASSERT(bltCollisionObjectData, attrBB, 244);
OFFSET_ASSERT(bltCollisionObjectData, attrBC, 248);
OFFSET_ASSERT(bltCollisionObjectData, attrBD, 252);
OFFSET_ASSERT(bltCollisionObjectData, attrBE, 256);
OFFSET_ASSERT(bltCollisionObjectData, attrBF, 260);

/// Size 0x118.
typedef struct bltCollisionObjectInit_tag
{
    s64 pVtbl; ///< 0x0
    s32 scaleX; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 groupMask; ///< 0x10
    u8 unk18[4]; ///< 0x18
    s32 scaleY; ///< 0x1C
    s64 pOwner; ///< 0x20
    s64 pListener; ///< 0x28
    s32 scaleZ; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 transformKey; ///< 0x38
    u8 unk40[4]; ///< 0x40
    s32 collFlags; ///< 0x44
    u8 unk48[96]; ///< 0x48
    s64 scaleVec; ///< 0xA8
    s64 frictionScale; ///< 0xB0
    s64 tolerance; ///< 0xB8
    s64 pBroadphaseNode; ///< 0xC0
    s64 numContacts; ///< 0xC8
    s64 pManifold; ///< 0xD0
    s64 activeState; ///< 0xD8
    s64 collisionGroup; ///< 0xE0
    s64 collisionMask; ///< 0xE8
    s64 hitFraction; ///< 0xF0
    s64 ccdFlags; ///< 0xF8
    s64 pDebugDraw; ///< 0x100
    s64 damping; ///< 0x108
    s64 pTrigger; ///< 0x110
} bltCollisionObjectInit;
SIZE_ASSERT(bltCollisionObjectInit, 280);
OFFSET_ASSERT(bltCollisionObjectInit, pVtbl, 0);
OFFSET_ASSERT(bltCollisionObjectInit, scaleX, 8);
OFFSET_ASSERT(bltCollisionObjectInit, unkc, 12);
OFFSET_ASSERT(bltCollisionObjectInit, groupMask, 16);
OFFSET_ASSERT(bltCollisionObjectInit, unk18, 24);
OFFSET_ASSERT(bltCollisionObjectInit, scaleY, 28);
OFFSET_ASSERT(bltCollisionObjectInit, pOwner, 32);
OFFSET_ASSERT(bltCollisionObjectInit, pListener, 40);
OFFSET_ASSERT(bltCollisionObjectInit, scaleZ, 48);
OFFSET_ASSERT(bltCollisionObjectInit, unk34, 52);
OFFSET_ASSERT(bltCollisionObjectInit, transformKey, 56);
OFFSET_ASSERT(bltCollisionObjectInit, unk40, 64);
OFFSET_ASSERT(bltCollisionObjectInit, collFlags, 68);
OFFSET_ASSERT(bltCollisionObjectInit, unk48, 72);
OFFSET_ASSERT(bltCollisionObjectInit, scaleVec, 168);
OFFSET_ASSERT(bltCollisionObjectInit, frictionScale, 176);
OFFSET_ASSERT(bltCollisionObjectInit, tolerance, 184);
OFFSET_ASSERT(bltCollisionObjectInit, pBroadphaseNode, 192);
OFFSET_ASSERT(bltCollisionObjectInit, numContacts, 200);
OFFSET_ASSERT(bltCollisionObjectInit, pManifold, 208);
OFFSET_ASSERT(bltCollisionObjectInit, activeState, 216);
OFFSET_ASSERT(bltCollisionObjectInit, collisionGroup, 224);
OFFSET_ASSERT(bltCollisionObjectInit, collisionMask, 232);
OFFSET_ASSERT(bltCollisionObjectInit, hitFraction, 240);
OFFSET_ASSERT(bltCollisionObjectInit, ccdFlags, 248);
OFFSET_ASSERT(bltCollisionObjectInit, pDebugDraw, 256);
OFFSET_ASSERT(bltCollisionObjectInit, damping, 264);
OFFSET_ASSERT(bltCollisionObjectInit, pTrigger, 272);

/// Size 0x8.
typedef struct bltCollisionObjectSerializerIface_tag
{
    s64 pVtbl; ///< 0x0
} bltCollisionObjectSerializerIface;
SIZE_ASSERT(bltCollisionObjectSerializerIface, 8);
OFFSET_ASSERT(bltCollisionObjectSerializerIface, pVtbl, 0);

/// Size 0xE0.
typedef struct bltCollisionObjectView_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pObject; ///< 0xC8
    u8 unkd0[8]; ///< 0xD0
    s64 pOwner; ///< 0xD8
} bltCollisionObjectView;
SIZE_ASSERT(bltCollisionObjectView, 224);
OFFSET_ASSERT(bltCollisionObjectView, unk0, 0);
OFFSET_ASSERT(bltCollisionObjectView, pObject, 200);
OFFSET_ASSERT(bltCollisionObjectView, unkd0, 208);
OFFSET_ASSERT(bltCollisionObjectView, pOwner, 216);

/// Size 0x118.
class btCollisionObject
{
public:
    s32 m_WorldXfmA; ///< 0x8
    s32 m_WorldXfmB; ///< 0xC
    s32 m_WorldXfmC; ///< 0x10
    s32 m_WorldXfmD; ///< 0x14
    s32 m_WorldXfmE; ///< 0x18
    s32 m_WorldXfmF; ///< 0x1C
    s32 m_WorldXfmG; ///< 0x20
    s32 m_WorldXfmH; ///< 0x24
    s32 m_WorldXfmI; ///< 0x28
    s32 m_WorldXfmJ; ///< 0x2C
    s32 m_WorldXfmK; ///< 0x30
    s32 m_WorldXfmL; ///< 0x34
    s32 m_InterpXfmA; ///< 0x38
    s32 m_InterpXfmB; ///< 0x3C
    s32 m_InterpXfmC; ///< 0x40
    s32 m_InterpXfmD; ///< 0x44
    s32 m_InterpXfmE; ///< 0x48
    s32 m_InterpXfmF; ///< 0x4C
    s32 m_InterpXfmG; ///< 0x50
    s32 m_InterpXfmH; ///< 0x54
    s32 m_InterpXfmI; ///< 0x58
    s32 m_InterpXfmJ; ///< 0x5C
    s32 m_InterpXfmK; ///< 0x60
    s32 m_InterpXfmL; ///< 0x64
    s32 m_InterpLinVelX; ///< 0x68
    s32 m_InterpLinVelY; ///< 0x6C
    s32 m_InterpLinVelZ; ///< 0x70
    s32 m_InterpLinVelW; ///< 0x74
    s32 m_InterpAngVelX; ///< 0x78
    s32 m_InterpAngVelY; ///< 0x7C
    s32 m_InterpAngVelZ; ///< 0x80
    s32 m_InterpAngVelW; ///< 0x84
    s32 m_AnisoFrictionX; ///< 0x88
    s32 m_AnisoFrictionY; ///< 0x8C
    s32 m_AnisoFrictionZ; ///< 0x90
    s32 m_AnisoFrictionW; ///< 0x94
    s32 m_RollingFrictionX; ///< 0x98
    s32 m_RollingFrictionY; ///< 0x9C
    s32 m_RollingFrictionZ; ///< 0xA0
    s32 m_RollingFrictionW; ///< 0xA4
    s32 m_HitFractionA; ///< 0xA8
    s32 m_HitFractionB; ///< 0xAC
    s32 m_HitFractionC; ///< 0xB0
    s32 m_HitFractionD; ///< 0xB4
    s32 m_HitFractionE; ///< 0xB8
    s32 m_HitFractionF; ///< 0xBC
    btBroadphaseProxy *m_pBroadphaseHandle; ///< 0xC0
    btCollisionShape *m_pShape; ///< 0xC8
    u8 m_unkd0[16]; ///< 0xD0
    s32 m_CollisionFlags; ///< 0xE0
    s32 m_ActivationState; ///< 0xE4
    s32 m_IslandTag; ///< 0xE8
    s32 m_UserIndex; ///< 0xEC
    s32 m_Index; ///< 0xF0
    s32 m_BroadphaseIndex; ///< 0xF4
    s32 m_HitCount; ///< 0xF8
    s32 m_ExtraFlags; ///< 0xFC
    s64 m_pOwner; ///< 0x100
    s32 m_IslandId; ///< 0x108
    s32 m_CollideWithGroup; ///< 0x10C
    s32 m_CollideWithMask; ///< 0x110
    s32 m_Priority; ///< 0x114

    virtual s64 checkCollideWithOverride(btCollisionObject *a0);
    virtual ~btCollisionObject();
    virtual s64 setCollisionShape(btCollisionShape *a0);
    virtual s32 calculateSerializeBufferSize() const;
    virtual const char *serialize(void *a0, btSerializer *a1) const;
    virtual s64 serializeSingleObject(btSerializer *a0) const;
    btCollisionObject();
    s64 setActivationState(s32 a0);
};
SIZE_ASSERT(btCollisionObject, 280);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmA, 8);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmB, 12);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmC, 16);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmD, 20);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmE, 24);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmF, 28);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmG, 32);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmH, 36);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmI, 40);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmJ, 44);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmK, 48);
OFFSET_ASSERT(btCollisionObject, m_WorldXfmL, 52);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmA, 56);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmB, 60);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmC, 64);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmD, 68);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmE, 72);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmF, 76);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmG, 80);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmH, 84);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmI, 88);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmJ, 92);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmK, 96);
OFFSET_ASSERT(btCollisionObject, m_InterpXfmL, 100);
OFFSET_ASSERT(btCollisionObject, m_InterpLinVelX, 104);
OFFSET_ASSERT(btCollisionObject, m_InterpLinVelY, 108);
OFFSET_ASSERT(btCollisionObject, m_InterpLinVelZ, 112);
OFFSET_ASSERT(btCollisionObject, m_InterpLinVelW, 116);
OFFSET_ASSERT(btCollisionObject, m_InterpAngVelX, 120);
OFFSET_ASSERT(btCollisionObject, m_InterpAngVelY, 124);
OFFSET_ASSERT(btCollisionObject, m_InterpAngVelZ, 128);
OFFSET_ASSERT(btCollisionObject, m_InterpAngVelW, 132);
OFFSET_ASSERT(btCollisionObject, m_AnisoFrictionX, 136);
OFFSET_ASSERT(btCollisionObject, m_AnisoFrictionY, 140);
OFFSET_ASSERT(btCollisionObject, m_AnisoFrictionZ, 144);
OFFSET_ASSERT(btCollisionObject, m_AnisoFrictionW, 148);
OFFSET_ASSERT(btCollisionObject, m_RollingFrictionX, 152);
OFFSET_ASSERT(btCollisionObject, m_RollingFrictionY, 156);
OFFSET_ASSERT(btCollisionObject, m_RollingFrictionZ, 160);
OFFSET_ASSERT(btCollisionObject, m_RollingFrictionW, 164);
OFFSET_ASSERT(btCollisionObject, m_HitFractionA, 168);
OFFSET_ASSERT(btCollisionObject, m_HitFractionB, 172);
OFFSET_ASSERT(btCollisionObject, m_HitFractionC, 176);
OFFSET_ASSERT(btCollisionObject, m_HitFractionD, 180);
OFFSET_ASSERT(btCollisionObject, m_HitFractionE, 184);
OFFSET_ASSERT(btCollisionObject, m_HitFractionF, 188);
OFFSET_ASSERT(btCollisionObject, m_pBroadphaseHandle, 192);
OFFSET_ASSERT(btCollisionObject, m_pShape, 200);
OFFSET_ASSERT(btCollisionObject, m_unkd0, 208);
OFFSET_ASSERT(btCollisionObject, m_CollisionFlags, 224);
OFFSET_ASSERT(btCollisionObject, m_ActivationState, 228);
OFFSET_ASSERT(btCollisionObject, m_IslandTag, 232);
OFFSET_ASSERT(btCollisionObject, m_UserIndex, 236);
OFFSET_ASSERT(btCollisionObject, m_Index, 240);
OFFSET_ASSERT(btCollisionObject, m_BroadphaseIndex, 244);
OFFSET_ASSERT(btCollisionObject, m_HitCount, 248);
OFFSET_ASSERT(btCollisionObject, m_ExtraFlags, 252);
OFFSET_ASSERT(btCollisionObject, m_pOwner, 256);
OFFSET_ASSERT(btCollisionObject, m_IslandId, 264);
OFFSET_ASSERT(btCollisionObject, m_CollideWithGroup, 268);
OFFSET_ASSERT(btCollisionObject, m_CollideWithMask, 272);
OFFSET_ASSERT(btCollisionObject, m_Priority, 276);

/// Size 0xF0.
typedef struct bulletCollisionObject_tag
{
    u8 unk0[236]; ///< 0x0
    s32 activationState; ///< 0xEC
} bulletCollisionObject;
SIZE_ASSERT(bulletCollisionObject, 240);
OFFSET_ASSERT(bulletCollisionObject, unk0, 0);
OFFSET_ASSERT(bulletCollisionObject, activationState, 236);

/// Size 0x8.
typedef struct bulletSerializer_tag
{
    s64 pVtbl; ///< 0x0
} bulletSerializer;
SIZE_ASSERT(bulletSerializer, 8);
OFFSET_ASSERT(bulletSerializer, pVtbl, 0);
