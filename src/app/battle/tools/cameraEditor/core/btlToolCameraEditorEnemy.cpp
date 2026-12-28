#include "include_asm.h"
#include "app/battle/tools/cameraEditor/core/btlToolCameraEditorEnemy.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlUnit.h"

#ifdef NON_MATCHING
// 32/46 words differ
s64 btl::animation::Enemy::SkillShot(f32 a0, f32 a1, char a2, f32 a3)
{
    if (m_bDisabled)
    {
        return ((btl::Animation *)this)->DownWait(0, 0, 0.0f, 1.0f, 0.0f);
    }
    btl::Unit *unit = m_spUnit.m_p;
    f32 scale;
    if ((unit->m_StateBits & 1) != 0 && unit->m_Step > 1)
    {
        scale = 1.2f;
    }
    else
    {
        scale = 1.0f;
    }
    gfw::Vec3 vec;
    vec.m_Vec.x = 1.0f;
    vec.m_Vec.y = 1.0f;
    vec.m_Vec.z = 1.0f;
    return Set(8, a0, scale * a1, 0, 1, 0, vec, a2 & 1, 0, a3, 0, 0);
}

#else
#ifdef NON_MATCHING
// 39/46 words differ
s64 btl::animation::Enemy::SkillShot(f32 fStart, f32 fSpeed, char bFlag, f32 fBlend)
{
    if (m_bDisabled)
    {
        return DownWait(0.0f, 1.0f, 0, 0.0f, 0);
    }
    btl::Unit *unit = m_spUnit.m_p;
    f32 scale;
    if ((unit->m_StateBits & 1) != 0 && unit->m_Step > 1)
    {
        scale = 1.2f;
    }
    else
    {
        scale = 1.0f;
    }
    gfw::Vec3 vec;
    vec.m_Vec.x = 1.0f;
    vec.m_Vec.y = 1.0f;
    vec.m_Vec.z = 1.0f;
    return Set(8, fStart, scale * fSpeed, 0, 1, 0, vec, bFlag & 1, 0, fBlend, 0, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation5Enemy9SkillShotEffcf);
#endif

#endif

bool btl::animation::Enemy::IsSkillShot()
{
    return (u32)AnimationGetFirstValue() == 8;
}
