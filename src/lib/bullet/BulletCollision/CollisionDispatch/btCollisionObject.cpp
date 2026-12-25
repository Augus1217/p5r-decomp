#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"

INCLUDE_ASM(_ZN17btCollisionObjectC1Ev);
INCLUDE_ASM(_ZN17btCollisionObjectD1Ev);
INCLUDE_ASM(_ZN17btCollisionObjectD0Ev);
INCLUDE_ASM(_ZN17btCollisionObject18setActivationStateEi);
INCLUDE_ASM(_ZNK17btCollisionObject9serializeEPvP12btSerializer);
INCLUDE_ASM(_ZNK17btCollisionObject21serializeSingleObjectEP12btSerializer);
s64 btCollisionObject::checkCollideWithOverride(btCollisionObject*)
{
    return 1;
}

INCLUDE_ASM(_ZN17btCollisionObject17setCollisionShapeEP16btCollisionShape);
s32 btCollisionObject::calculateSerializeBufferSize() const
{
    return 264;
}
