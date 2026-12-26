#include "include_asm.h"
#include "app/kernel/gameHitCircle.h"
#include "app/kernel/fldInput_2.h"
#include "app/camp/cmpPress.h"

INCLUDE_ASM(_ZN13gameHitCircleD1Ev);
INCLUDE_ASM(_ZN13gameHitCircleD0Ev);

bool gameHitCircle::IsHit(gamePoint *pPoint)
{
    f32 dx = (pPoint->x - m_CenterX) * (16.0f / 9.0f);
    f32 dy = pPoint->y - m_CenterY;

    return dx * dx + dy * dy < m_Radius * m_Radius;
}

void gameHitCircle::Update(s32 *a0)
{
    appUiCircleDraw((gamePoint *)&m_CenterX, a0, m_Radius);
}

u32 gameHitCircle::Draw(f64 a1)
{
    j_gfdDeviceGetWidthA();
    return j_gfdDeviceGetHeight();
}

#ifdef NON_MATCHING
// 5/5 words differ
void appLayoutItemAddPos(appLayoutItem *pItem, f32 *pDelta)
{
    f32 x = pItem->posX;
    f32 y = pItem->posY;
    f32 dx = pDelta[0];
    f32 dy = pDelta[1];
    y = y + dy;
    x = x + dx;
    pItem->posX = x;
    pItem->posY = y;
}

#else
INCLUDE_ASM(appLayoutItemAddPos);
#endif

INCLUDE_ASM(fldSwitchBindingCreate);
