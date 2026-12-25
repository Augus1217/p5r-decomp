#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxCollisionAlgorithm.h"

INCLUDE_ASM(_ZN26btBoxBoxCollisionAlgorithmD1Ev);
INCLUDE_ASM(_ZN26btBoxBoxCollisionAlgorithmD0Ev);
INCLUDE_ASM(_ZN26btBoxBoxCollisionAlgorithm16processCollisionEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult);
INCLUDE_ASM(_ZN26btBoxBoxCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult);
INCLUDE_ASM(_ZN26btBoxBoxCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE);
bulletIndexList::bulletIndexList(s64 a0, s64 a1)
{
    m_pBegin = a0;
    m_pEnd = a1;
}

INCLUDE_ASM(bulletBoxBoxCullPoints);
INCLUDE_ASM(bulletTriangleContactCollide);
