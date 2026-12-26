#include "include_asm.h"
#include "app/bullet/bltWorld.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include <new>
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "app/bullet/bltObject.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"

#ifdef NON_MATCHING
// 11/12 words differ
bltCollisionWorld::bltCollisionWorld()
{
    gravity.w[2] = 0;
    broadphase = nullptr;
    collConfiguration = nullptr;
    collDispatcher = nullptr;
    solver = nullptr;
    mutex = 0;
    suspendCounter = 0;
    createFunc = nullptr;
    swappedCreateFunc = nullptr;
    gravity.w[0] = 0;
    gravity.w[1] = 0;
    pPlugin = nullptr;
    pHook = nullptr;
    colWorld = nullptr;
}
#else
INCLUDE_ASM(_ZN17bltCollisionWorldC1Ev);
#endif

INCLUDE_ASM(_ZN17bltCollisionWorldD1Ev);
INCLUDE_ASM(_ZN17bltCollisionWorldD0Ev);
INCLUDE_ASM(_ZN17bltCollisionWorld10InitializeEv);
INCLUDE_ASM(bltNearCallbackProcessPair);
#ifdef NON_MATCHING
// 12/19 words differ
void bltCollisionWorld::CollisionUpdate(f32 deltaTime)
{
    CollisionPreAdjustAll();
    btCollisionWorld *pWorld = colWorld;
    pWorld->m_dispatchInfo.m_useEpa = 1;
    colWorld->performDiscreteCollisionDetection();
    CollisionAdjust();
}
#else
INCLUDE_ASM(_ZN17bltCollisionWorld15CollisionUpdateEf);
#endif

#ifdef NON_MATCHING
// 24/40 words differ
void bltCollisionWorld::CollisionRender(u32 prio, gfdRGBA *pRGBA)
{
    s32 count = colWorld->m_collisionObjects.m_size;
    if (count != 0)
    {
        s32 last = count - 1;
        s32 i = 0;
        btCollisionObject *pColObj = ((btCollisionObject **)colWorld->m_collisionObjects.m_data)[0];
        while (true)
        {
            if (pColObj != nullptr)
            {
                bltObject *pObject = (bltObject *)pColObj->m_pOwner;
                if (pObject != nullptr && pObject->colType != 5)
                {
                    pObject->CollisionRender(prio, pRGBA);
                }
            }
            while (true)
            {
                if (last == i)
                {
                    return;
                }
                i++;
                pColObj = ((btCollisionObject **)colWorld->m_collisionObjects.m_data)[i];
                if (pColObj != nullptr)
                {
                    break;
                }
            }
        }
    }
}
#else
INCLUDE_ASM(_ZN17bltCollisionWorld15CollisionRenderEjP11gfdRGBA_tag);
#endif

void bltCollisionWorld::CollisionCheck()
{
}

INCLUDE_ASM(_ZN17bltCollisionWorld21CollisionPreAdjustAllEv);
INCLUDE_ASM(_ZN17bltCollisionWorld18CollisionPreAdjustEv);
INCLUDE_ASM(_ZN17bltCollisionWorld15CollisionAdjustEv);
INCLUDE_ASM(_ZN17bltCollisionWorld16calcAdjustObjectEP20btPersistentManifold);
INCLUDE_ASM(_ZN17bltCollisionWorld8AddCharaEP24bltWorldCharaRequest_tag);
INCLUDE_ASM(_ZN17bltCollisionWorld11RemoveCharaEP24bltWorldCharaRequest_tag);

void bltCollisionWorld::AddAction(bltObject*)
{
}

INCLUDE_ASM(_ZN17bltCollisionWorld9CreateBoxEP13_VmathVector3P11gfdNode_tag);
INCLUDE_ASM(_ZN17bltCollisionWorld12CreateSphereEfP11gfdNode_tag);
INCLUDE_ASM(_ZN17bltCollisionWorld14CreateCylinderEffP11gfdNode_tag_0);
INCLUDE_ASM(_ZN17bltCollisionWorld13CreateCapsuleEffP11gfdNode_tag);
INCLUDE_ASM(_ZN17bltCollisionWorld13AdjustSaveVecEv);
#ifdef NON_MATCHING
// 26/33 words differ
void bltCollisionWorld::ExecuteCallback()
{
    s32 count = colWorld->m_collisionObjects.m_size;
    if (count != 0)
    {
        s32 last = count - 1;
        s32 i = 0;
        btCollisionObject *pColObj = ((btCollisionObject **)colWorld->m_collisionObjects.m_data)[0];
        for (;;)
        {
            if (pColObj != nullptr)
            {
                bltObject *pObject = (bltObject *)pColObj->m_pOwner;
                if (pObject->colType != 5)
                {
                    pObject->ExecuteCallback();
                }
            }
            if (last == i)
            {
                break;
            }
            i++;
            pColObj = ((btCollisionObject **)colWorld->m_collisionObjects.m_data)[i];
        }
    }
}
#else
INCLUDE_ASM(_ZN17bltCollisionWorld15ExecuteCallbackEv);
#endif

INCLUDE_ASM(_ZN17bltCollisionWorld9AddObjectEP17btCollisionObject_0);
void bltCollisionWorld::RemoveObject(btCollisionObject *btObj)
{
    gfdMutexLock((u32 *)&mutex);
    colWorld->removeCollisionObject(btObj);
    gfdMutexUnlock((u32 *)&mutex);
}

INCLUDE_ASM(bltWorldHasObject);
INCLUDE_ASM(_ZN17bltCollisionWorld11CheckReyHitEP17btCollisionObjectP9btVector3S3_PN16btCollisionWorld24ClosestRayResultCallbackE);
INCLUDE_ASM(_ZN17bltCollisionWorld13RayTestSingleERK11btTransformS2_P17btCollisionObjectPK16btCollisionShapeS2_RN16btCollisionWorld17RayResultCallbackE);
INCLUDE_ASM(bltWorldSegmentAabbHit);
INCLUDE_ASM(_ZN17bltCollisionWorld15CheckCapsuleHitEP9btVector3S1_fP9bltObjectPN16btCollisionWorld27ClosestConvexResultCallbackE);
INCLUDE_ASM(_ZN16btEmptyAlgorithm10CreateFuncD1Ev);
INCLUDE_ASM(_ZN34bltConvexConcaveCollisionAlgorithm10CreateFuncD0Ev);
s64 bltConvexConcaveCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &ci, btCollisionObject *body0, btCollisionObject *body1)
{
    void *pMem = (ci.pDispatcher)->allocateCollisionAlgorithm(120);
    return (s64)new (pMem) bltConvexConcaveCollisionAlgorithm(ci, body0, body1, false);
}

INCLUDE_ASM(_ZN34bltConvexConcaveCollisionAlgorithm17SwappedCreateFuncD0Ev);
s64 bltConvexConcaveCollisionAlgorithm::SwappedCreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &ci, btCollisionObject *body0, btCollisionObject *body1)
{
    void *pMem = (ci.pDispatcher)->allocateCollisionAlgorithm(120);
    return (s64)new (pMem) bltConvexConcaveCollisionAlgorithm(ci, body0, body1, true);
}

INCLUDE_ASM(_ZN26bltTriangleRayCastCallbackD0Ev);
INCLUDE_ASM(_ZN26bltTriangleRayCastCallback15ProcessTriangleEPf);
INCLUDE_ASM(_ZN26bltTriangleRayCastCallback7CastRayEPfiif);
