#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btCompoundShape.h"

INCLUDE_ASM(_ZNK16btCollisionShape17getBoundingSphereER9btVector3Rf); // float btCollisionShape::getBoundingSphere(bulletShapeBoundsSource *, bulletVector4 *, float *)
INCLUDE_ASM(_ZNK16btCollisionShape27getContactBreakingThresholdEf); // float btCollisionShape::getContactBreakingThreshold(bulletShapeThresholdSource *, float)
INCLUDE_ASM(_ZNK16btCollisionShape20getAngularMotionDiscEv); // float btCollisionShape::getAngularMotionDisc(bulletShapeDiscSource *)
INCLUDE_ASM(_ZNK16btCollisionShape9serializeEPvP12btSerializer); // const char *btCollisionShape::serialize(bulletShapeSerialData *, hh::needle::RsdxObject *, bulletSerializerIface *)
INCLUDE_ASM(_ZNK16btCollisionShape20serializeSingleShapeEP12btSerializer); // __int64 btCollisionShape::serializeSingleShape(bulletCollisionShape_t *, bulletShapeSerializer *)
INCLUDE_ASM(_ZNK16btCollisionShape28calculateSerializeBufferSizeEv); // int btCollisionShape::calculateSerializeBufferSize(btCollisionShape *)
