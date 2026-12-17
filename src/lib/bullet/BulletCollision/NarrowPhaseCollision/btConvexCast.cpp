#include "include_asm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"

INCLUDE_ASM(_ZN12btConvexCastD2Ev); // _QWORD *btConvexCast::~btConvexCast(needleResourceTable *, __int64, __int64, __int64, __int64)
INCLUDE_ASM(_ZN27btContinuousConvexCollision16calcTimeOfImpactERK11btTransformS2_S2_S2_RN12btConvexCast10CastResultE); // __int64 btContinuousConvexCollision::calcTimeOfImpact(bulletGjkPairDetector *this, __int64, bulletOriginVec *, bltRotMatrix *, bulletOriginVec *, bulletGjkResult *)
INCLUDE_ASM(bulletRotMatrixIntegrate); // float bulletRotMatrixIntegrate(bltRotMatrix *matrix, gameVec3Ref *omega, gameVec3Ref *axisOut, bulletContactPoint *out, float dt)
INCLUDE_ASM(_ZN12btConvexCastD0Ev); // void btConvexCast::~btConvexCast(btConvexCast *)
