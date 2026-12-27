#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

/// Size 0x20.
class btBoxBoxCollisionAlgorithm : public btActivatingCollisionAlgorithm
{
public:
    class CreateFunc;
    class CreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~CreateFunc();
        btCollisionAlgorithm *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &info, btCollisionObject *body0, btCollisionObject *body1);
    };
    bool m_ownManifold; ///< 0x10
    u8 unk11[7]; ///< 0x11
    btPersistentManifold *m_manifoldPtr; ///< 0x18

    virtual ~btBoxBoxCollisionAlgorithm();
    virtual void processCollision(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&dispatchInfo, btManifoldResult *resultOut);
    virtual f32 calculateTimeOfImpact(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&dispatchInfo, btManifoldResult *resultOut);
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&manifoldArray);
    btBoxBoxCollisionAlgorithm(btPersistentManifold *manifold, btCollisionAlgorithmConstructionInfo const&info, btCollisionObject *body0, btCollisionObject *body1);
};
SIZE_ASSERT(btBoxBoxCollisionAlgorithm, 32);
OFFSET_ASSERT(btBoxBoxCollisionAlgorithm, m_ownManifold, 16);
OFFSET_ASSERT(btBoxBoxCollisionAlgorithm, unk11, 17);
OFFSET_ASSERT(btBoxBoxCollisionAlgorithm, m_manifoldPtr, 24);

/// Size 0x8.
typedef struct gameBlendColorTarget_tag
{
    s64 pVtbl; ///< 0x0
} gameBlendColorTarget;
SIZE_ASSERT(gameBlendColorTarget, 8);
OFFSET_ASSERT(gameBlendColorTarget, pVtbl, 0);

extern "C" {
void bulletBoxBoxCullPoints(s32 a0, needleBlendColor *a1, s32 a2, s32 a3, u32 *a4, long double a5, f64 a6, long double a7);
s64 bulletTriangleContactCollide(f32 *a0, bulletTriangleVerts *a1, gameVec3Ref *a2, f32 *a3, bulletTriangleVerts *a4, gameVec3Ref *a5, gameVec3Ref *a6, f32 *a7, long double a8, f64 a9, long double a10, s32 *a11, s32 a12, s64 a13, s64 a14, gameBlendColorTarget *a15);
}
