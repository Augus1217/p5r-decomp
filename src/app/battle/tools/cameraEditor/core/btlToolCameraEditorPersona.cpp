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

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C97ProvokeEccee);
