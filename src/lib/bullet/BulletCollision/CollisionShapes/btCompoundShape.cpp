#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btCompoundShape.h"

INCLUDE_ASM(_ZNK16btCollisionShape17getBoundingSphereER9btVector3Rf); // float btCollisionShape::getBoundingSphere(bulletShapeBoundsSource_tag *, bulletVector4_tag *, float *)
INCLUDE_ASM(_ZNK16btCollisionShape27getContactBreakingThresholdEf); // float btCollisionShape::getContactBreakingThreshold(bulletShapeThresholdSource_tag *, float)
INCLUDE_ASM(_ZNK16btCollisionShape20getAngularMotionDiscEv); // float btCollisionShape::getAngularMotionDisc(bulletShapeDiscSource_tag *)
INCLUDE_ASM(_ZNK16btCollisionShape9serializeEPvP12btSerializer); // const char *btCollisionShape::serialize(bulletShapeSerialData_tag *, hh::needle::RsdxObject *, bulletSerializerIface_tag *)
INCLUDE_ASM(_ZNK16btCollisionShape20serializeSingleShapeEP12btSerializer); // __int64 btCollisionShape::serializeSingleShape(bulletCollisionShape_tag *, bulletShapeSerializer_tag *)
INCLUDE_ASM(_ZNK16btCollisionShape28calculateSerializeBufferSizeEv); // int btCollisionShape::calculateSerializeBufferSize(btCollisionShape *)
