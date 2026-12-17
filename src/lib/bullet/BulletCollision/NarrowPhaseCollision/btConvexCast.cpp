#include "include_asm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"

INCLUDE_ASM(_ZN12btConvexCastD2Ev); // _QWORD *btConvexCast::~btConvexCast(needleResourceTable_tag *, __int64, __int64, __int64, __int64)
INCLUDE_ASM(_ZN27btContinuousConvexCollision16calcTimeOfImpactERK11btTransformS2_S2_S2_RN12btConvexCast10CastResultE); // __int64 btContinuousConvexCollision::calcTimeOfImpact(bulletGjkPairDetector *this, __int64, bulletOriginVec_tag *, bltRotMatrix_tag *, bulletOriginVec_tag *, bulletGjkResult_tag *)
INCLUDE_ASM(bulletRotMatrixIntegrate); // float bulletRotMatrixIntegrate(bltRotMatrix_tag *matrix, gameVec3Ref_tag *omega, gameVec3Ref_tag *axisOut, bulletContactPoint_tag *out, float dt)
INCLUDE_ASM(_ZN12btConvexCastD0Ev); // void btConvexCast::~btConvexCast(btConvexCast *)
