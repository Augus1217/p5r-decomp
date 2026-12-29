#include "include_asm.h"
#include "app/battle/tools/cameraEditor/core/btlToolCameraEditorPersona.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlAnimationBoss_0x0C9.h"

INCLUDE_ASM(_ZN3btl9animation5Enemy9SkillWaitEffcf);
bool btl::animation::Enemy::IsSkillWait()
{
    return (u32)AnimationGetFirstValue() == 9;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy8SkillEndEffcf);
void btl::animation::Enemy::Item()
{
}

bool btl::animation::Enemy::IsItem()
{
    return false;
}

void btl::animation::Enemy::Persona()
{
}

bool btl::animation::Enemy::IsPersona()
{
    return false;
}

#ifdef NON_MATCHING
// 35/51 words differ
s64 btl::animation::Boss_0x0C9::Provoke(char bOverride, char bBlendTrans, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    bool bFlag;

    bFlag = datGetFlag(0x30000012);
    if (!bFlag)
    {
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        return Set(1, blend, 1.0f, 0, 0, 1, scale, bOverride & 1, 0, startTime, bBlendTrans & 1, 0);
    }
    return bFlag;
}

#else
#ifdef NON_MATCHING
// 35/51 words differ
s64 btl::animation::Boss_0x0C9::Provoke(char bOverride, char bLoop, f32 blend, f32 startTime)
{
    s64 result = datGetFlag(0x30000012);
    if ((result & 1) == 0)
    {
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        return Set(1, blend, 1.0f, 0, 0, 1, scale, bOverride & 1, 0, startTime, bLoop & 1, 0);
    }
    return result;
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C97ProvokeEccff);
#endif

#endif
