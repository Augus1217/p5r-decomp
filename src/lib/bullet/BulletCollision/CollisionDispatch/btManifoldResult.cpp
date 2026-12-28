#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btManifoldResult.h"

void btManifoldResult::setShapeIdentifiersA(s32 partId0, s32 index0)
{
    m_partId0 = partId0;
    m_index0 = index0;
}

void btManifoldResult::setShapeIdentifiersB(s32 partId1, s32 index1)
{
    m_partId1 = partId1;
    m_index1 = index1;
}
