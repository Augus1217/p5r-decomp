#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionWorld.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"

INCLUDE_ASM(_ZN16btCollisionWorldC1EP12btDispatcherP21btBroadphaseInterfaceP24btCollisionConfiguration);
INCLUDE_ASM(_ZN16btCollisionWorldD1Ev);
INCLUDE_ASM(_ZN16btCollisionWorldD0Ev);
INCLUDE_ASM(_ZN16btCollisionWorld18addCollisionObjectEP17btCollisionObjectss);
INCLUDE_ASM(_ZN16btCollisionWorld16updateSingleAabbEP17btCollisionObject);
void btCollisionWorld::updateAabbs()
{
    s32 size = m_collisionObjects.m_size;
    s64 i;

    if (size >= 1)
    {
        for (i = 0; i < size; i++)
        {
            btCollisionObject *pObject = ((btCollisionObject **)m_collisionObjects.m_data)[i];

            if (!m_forceUpdateAllAabbs)
            {
                if (pObject->m_UserIndex == 2 || pObject->m_UserIndex == 5)
                {
                    continue;
                }
            }
            updateSingleAabb(pObject);
            size = m_collisionObjects.m_size;
        }
    }
}

void btCollisionWorld::performDiscreteCollisionDetection()
{
    btDispatcherInfo &dispatchInfo = m_dispatchInfo;
    updateAabbs();
    m_broadphasePairCache->calculateOverlappingPairs(m_dispatcher1);
    btDispatcher *pDispatcher = m_dispatcher1;
    if (pDispatcher)
    {
        pDispatcher->dispatchAllCollisionPairs(m_broadphasePairCache->getOverlappingPairCache(), dispatchInfo, m_dispatcher1);
    }
}

INCLUDE_ASM(_ZN16btCollisionWorld21removeCollisionObjectEP17btCollisionObject);
INCLUDE_ASM(bulletSweepObjects);
INCLUDE_ASM(_ZN16btCollisionWorld17objectQuerySingleEPK13btConvexShapeRK11btTransformS5_P17btCollisionObjectPK16btCollisionShapeS5_RNS_20ConvexResultCallbackEf);
INCLUDE_ASM(_ZNK16btCollisionWorld7rayTestERK9btVector3S2_RNS_17RayResultCallbackE);
btBroadphaseAabbCallback::~btBroadphaseAabbCallback()
{
}

btDiscreteCollisionDetectorInterface::Result::~Result()
{
}

INCLUDE_ASM(_ZN16btCollisionWorld15debugDrawObjectERK11btTransformPK16btCollisionShapeRK9btVector3);
INCLUDE_ASM(_ZN17DebugDrawcallbackD1Ev);
INCLUDE_ASM(_ZN16btCollisionWorld14debugDrawWorldEv);
INCLUDE_ASM(_ZN16btCollisionWorld25serializeCollisionObjectsEP12btSerializer);
INCLUDE_ASM(bulletPairIndexInsert);
INCLUDE_ASM(_ZN16btCollisionWorld9serializeEP12btSerializer);
s64 btCollisionWorld::setDebugDrawer(btIDebugDraw *pDebugDrawer)
{
    m_debugDrawer = pDebugDrawer;
    return (s64)this;
}

s64 btCollisionWorld::getDebugDrawer()
{
    return (s64)m_debugDrawer;
}

INCLUDE_ASM(_ZZN16btCollisionWorld13rayTestSingleERK11btTransformS2_P17btCollisionObjectPK16btCollisionShapeS2_RNS_17RayResultCallbackEEN29BridgeTriangleRaycastCallbackD0Ev);
INCLUDE_ASM(_ZZN16btCollisionWorld13rayTestSingleERK11btTransformS2_P17btCollisionObjectPK16btCollisionShapeS2_RNS_17RayResultCallbackEEN29BridgeTriangleRaycastCallback9reportHitERK9btVector3fii);
INCLUDE_ASM(_ZZN16btCollisionWorld13rayTestSingleERK11btTransformS2_P17btCollisionObjectPK16btCollisionShapeS2_RNS_17RayResultCallbackEEN29BridgeTriangleRaycastCallbackD0E_0v);
INCLUDE_ASM(_ZZN16btCollisionWorld13rayTestSingleERK11btTransformS2_P17btCollisionObjectPK16btCollisionShapeS2_RNS_17RayResultCallbackEEN29BridgeTriangleRaycastCallback9reportHitE_0RK9btVector3fii);
INCLUDE_ASM(_ZZN16btCollisionWorld13rayTestSingleERK11btTransformS2_P17btCollisionObjectPK16btCollisionShapeS2_RNS_17RayResultCallbackEEN15LocalInfoAdder2D0Ev);
INCLUDE_ASM(_ZZN16btCollisionWorld13rayTestSingleERK11btTransformS2_P17btCollisionObjectPK16btCollisionShapeS2_RNS_17RayResultCallbackEEN15LocalInfoAdder215addSingleResultERNS_14LocalRayResultEb);
INCLUDE_ASM(_ZZN16btCollisionWorld17objectQuerySingleEPK13btConvexShapeRK11btTransformS5_P17btCollisionObjectPK16btCollisionShapeS5_RNS_20ConvexResultCallbackEfEN32BridgeTriangleConvexcastCallbackD0Ev);
INCLUDE_ASM(_ZZN16btCollisionWorld17objectQuerySingleEPK13btConvexShapeRK11btTransformS5_P17btCollisionObjectPK16btCollisionShapeS5_RNS_20ConvexResultCallbackEfEN32BridgeTriangleConvexcastCallback9report_28de4930);
INCLUDE_ASM(_ZZN16btCollisionWorld17objectQuerySingleEPK13btConvexShapeRK11btTransformS5_P17btCollisionObjectPK16btCollisionShapeS5_RNS_20ConvexResultCallbackEfEN32BridgeTriangleConvexcastCallbackD0E_0v);
INCLUDE_ASM(_ZZN16btCollisionWorld17objectQuerySingleEPK13btConvexShapeRK11btTransformS5_P17btCollisionObjectPK16btCollisionShapeS5_RNS_20ConvexResultCallbackEfEN32BridgeTriangleConvexcastCallback9report_05b3ac6a);
INCLUDE_ASM(_ZZN16btCollisionWorld17objectQuerySingleEPK13btConvexShapeRK11btTransformS5_P17btCollisionObjectPK16btCollisionShapeS5_RNS_20ConvexResultCallbackEfEN14LocalInfoAdderD0Ev);
INCLUDE_ASM(_ZZN16btCollisionWorld17objectQuerySingleEPK13btConvexShapeRK11btTransformS5_P17btCollisionObjectPK16btCollisionShapeS5_RNS_20ConvexResultCallbackEfEN14LocalInfoAdder15addSingleResultERNS_17L_5b301f9b);
INCLUDE_ASM(_ZN24btBroadphaseAabbCallbackD0Ev);
INCLUDE_ASM(_ZN19btSingleRayCallback7processEPK17btBroadphaseProxy);
INCLUDE_ASM(bulletRelativeAxisAngle);
