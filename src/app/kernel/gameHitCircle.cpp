#include "include_asm.h"
#include "app/kernel/gameHitCircle.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(_ZN13gameHitCircleD1Ev); // __int64 gameHitCircle::~gameHitCircle(gameHitCircle *this)
INCLUDE_ASM(_ZN13gameHitCircleD0Ev); // __int64 gameHitCircle::~gameHitCircle(gameHitCircle *this)
bool gameHitCircle::IsHit(gamePoint *a0)
{
    f32 dx = (a0->x - m_CenterX) * (16.0f / 9.0f);
    f32 dy = a0->y - m_CenterY;

    return dx * dx + dy * dy < m_Radius * m_Radius;
}
INCLUDE_ASM(_ZN13gameHitCircle6UpdateEPi); // void gameHitCircle::Update(gameHitCircle *this, int *)
INCLUDE_ASM(_ZN13gameHitCircle4DrawEd); // __int64 gameHitCircle::Draw(gameHitCircle *this, double a1)
INCLUDE_ASM(appLayoutItemAddPos); // void appLayoutItemAddPos(appLayoutItem *, float *)
INCLUDE_ASM(fldSwitchBindingCreate); // void __usercall fldSwitchBindingCreate(btlCutsceneCmdUnitNode *, btlBindDesc *, __int64 *pResult)
