#include "include_asm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btPersistentManifold.h"

INCLUDE_ASM(_ZN20btPersistentManifold14clearUserCacheER15btManifoldPoint); // __int64 btPersistentManifold::clearUserCache(__int64, bltWorldManifoldPoint_tag *)
INCLUDE_ASM(bulletBodySeparatingAxis); // __int64 bulletBodySeparatingAxis(gameBulletBodyState_tag *body, gameBulletBodyInput_tag *input)
INCLUDE_ASM(bulletContactCacheFindNearest); // __int64 bulletContactCacheFindNearest(gameManifoldHeader_tag *cache, gameVec3Ref_tag *point)
INCLUDE_ASM(_ZNK20btPersistentManifold27getContactBreakingThresholdEv); // float btPersistentManifold::getContactBreakingThreshold(gameManifoldQuery_tag *)
INCLUDE_ASM(bulletContactCacheAdd); // __int64 bulletContactCacheAdd(gameManifoldContactCache_tag *cache, float *point)
INCLUDE_ASM(_ZN20btPersistentManifold20refreshContactPointsERK11btTransformS2_); // void btPersistentManifold::refreshContactPoints(gameManifoldStore_tag *, bulletBasisRows_tag *, bulletBasisRows_tag *)
