#include "include_asm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btPersistentManifold.h"

INCLUDE_ASM(_ZN20btPersistentManifold14clearUserCacheER15btManifoldPoint); // __int64 btPersistentManifold::clearUserCache(__int64, bltWorldManifoldPoint *)
INCLUDE_ASM(bulletBodySeparatingAxis); // __int64 bulletBodySeparatingAxis(gameBulletBodyState *body, gameBulletBodyInput *input)
INCLUDE_ASM(bulletContactCacheFindNearest); // __int64 bulletContactCacheFindNearest(gameManifoldHeader *cache, gameVec3Ref *point)
INCLUDE_ASM(_ZNK20btPersistentManifold27getContactBreakingThresholdEv); // float btPersistentManifold::getContactBreakingThreshold(gameManifoldQuery *)
INCLUDE_ASM(bulletContactCacheAdd); // __int64 bulletContactCacheAdd(gameManifoldContactCache *cache, float *point)
INCLUDE_ASM(_ZN20btPersistentManifold20refreshContactPointsERK11btTransformS2_); // void btPersistentManifold::refreshContactPoints(gameManifoldStore *, bulletBasisRows *, bulletBasisRows *)
