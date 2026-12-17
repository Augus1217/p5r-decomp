#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConvexShape.h"

INCLUDE_ASM(_ZN13btConvexShapeD1Ev); // void btConvexShape::~btConvexShape(btConvexShape *)
INCLUDE_ASM(_ZN13btConvexShapeD0Ev); // float btConvexShape::~btConvexShape(bulletCollisionShape *this, gameVec3Ref_tag *)
INCLUDE_ASM(_ZNK13btConvexShape44localGetSupportVertexWithoutMarginNonVirtualERK9btVector3); // float btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(__int64, gameVec3Ref_tag *)
INCLUDE_ASM(_ZNK13btConvexShape31localGetSupportVertexNonVirtualERK9btVector3); // float btConvexShape::localGetSupportVertexNonVirtual(bulletConvexShapeState_tag *, bulletSupportVertex_tag *)
INCLUDE_ASM(_ZNK13btConvexShape19getMarginNonVirtualEv); // float btConvexShape::getMarginNonVirtual(bulletConvexShapeState_tag *)
