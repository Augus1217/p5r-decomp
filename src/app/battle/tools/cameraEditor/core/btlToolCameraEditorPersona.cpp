#include "include_asm.h"
#include "app/battle/tools/cameraEditor/core/btlToolCameraEditorPersona.h"
#include "app/battle/btlAnimationEnemy_2.h"

INCLUDE_ASM(_ZN3btl9animation5Enemy9SkillWaitEffcf);
bool btl::animation::Enemy::IsSkillWait()
{
    return (u32)AnimationGetFirstValue() == 9;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy8SkillEndEffcf);
INCLUDE_ASM(_ZN3btl9animation5Enemy4ItemEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy6IsItemEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy7PersonaEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy9IsPersonaEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C97ProvokeEccee);
