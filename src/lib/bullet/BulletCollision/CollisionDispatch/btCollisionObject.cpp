#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"

INCLUDE_ASM(_ZN17btCollisionObjectC1Ev); // __int64 btCollisionObject::btCollisionObject(bltCollisionObjectInit_tag *)
INCLUDE_ASM(_ZN17btCollisionObjectD1Ev); // void btCollisionObject::~btCollisionObject(btCollisionObject *)
INCLUDE_ASM(_ZN17btCollisionObjectD0Ev); // void btCollisionObject::~btCollisionObject(btCollisionObject *)
INCLUDE_ASM(_ZN17btCollisionObject18setActivationStateEi); // __int64 btCollisionObject::setActivationState(bulletCollisionObject_tag *, int)
INCLUDE_ASM(_ZNK17btCollisionObject9serializeEPvP12btSerializer); // const char *btCollisionObject::serialize(btCollisionObject *this, bltCollisionObjectData_tag *, bltCollisionObjectSerializerIface_tag *)
INCLUDE_ASM(_ZNK17btCollisionObject21serializeSingleObjectEP12btSerializer); // __int64 btCollisionObject::serializeSingleObject(btCollisionObject *this, bulletSerializer_tag *)
INCLUDE_ASM(_ZN17btCollisionObject24checkCollideWithOverrideEPS_); // __int64 btCollisionObject::checkCollideWithOverride(btCollisionObject *this, btCollisionObject *)
INCLUDE_ASM(_ZN17btCollisionObject17setCollisionShapeEP16btCollisionShape); // __int64 btCollisionObject::setCollisionShape(bltCollisionObjectView_tag *, btBvhTriangleMeshShape *a2)
INCLUDE_ASM(_ZNK17btCollisionObject28calculateSerializeBufferSizeEv); // int btCollisionObject::calculateSerializeBufferSize(btCollisionObject *)
