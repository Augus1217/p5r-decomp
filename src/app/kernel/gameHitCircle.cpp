#include "include_asm.h"
#include "app/kernel/gameHitCircle.h"
#include "app/kernel/fldInput_2.h"
#include "app/camp/cmpPress.h"

INCLUDE_ASM(_ZN13gameHitCircleD1Ev);
INCLUDE_ASM(_ZN13gameHitCircleD0Ev);

bool gameHitCircle::IsHit(gamePoint *a0)
{
    f32 dx = (a0->x - m_CenterX) * (16.0f / 9.0f);
    f32 dy = a0->y - m_CenterY;

    return dx * dx + dy * dy < m_Radius * m_Radius;
}

void gameHitCircle::Update(s32 *a0)
{
    appUiCircleDraw((gamePoint *)&m_CenterX, a0, m_Radius);
}

s64 gameHitCircle::Draw(f64 a1)
{
    j_gfdDeviceGetWidthA();
    return j_gfdDeviceGetHeight();
}

#ifdef NON_MATCHING
// 5/5 words differ
void appLayoutItemAddPos(appLayoutItem *a0, f32 *a1)
{
    f32 x = a0->posX;
    f32 y = a0->posY;
    f32 dx = a1[0];
    f32 dy = a1[1];
    y = y + dy;
    x = x + dx;
    a0->posX = x;
    a0->posY = y;
}

#else
INCLUDE_ASM(appLayoutItemAddPos);
#endif

INCLUDE_ASM(fldSwitchBindingCreate);
