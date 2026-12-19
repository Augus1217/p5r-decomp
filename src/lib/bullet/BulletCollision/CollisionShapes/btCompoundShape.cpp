#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btCompoundShape.h"

INCLUDE_ASM(_ZNK16btCollisionShape17getBoundingSphereER9btVector3Rf);
INCLUDE_ASM(_ZNK16btCollisionShape27getContactBreakingThresholdEf);
INCLUDE_ASM(_ZNK16btCollisionShape20getAngularMotionDiscEv);
INCLUDE_ASM(_ZNK16btCollisionShape9serializeEPvP12btSerializer);
INCLUDE_ASM(_ZNK16btCollisionShape20serializeSingleShapeEP12btSerializer);
s32 btCollisionShape::calculateSerializeBufferSize() const
{
    return 16;
}
