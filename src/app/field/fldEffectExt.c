#include "include_asm.h"
#include "app/field/fldEffectExt.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/sound/soundApp.h"
#include "app/field/fldMission_3.h"

INCLUDE_ASM(fldEffectInit_0);
s64 fldEffectGetSize(void)
{
    return 1672;
}

#ifdef NON_MATCHING
// 2/11 words differ
sprWork_s *fldWipeFlightSprLoad(sprWork_s **ppSpr)
{
    sprWork_s *spr = sprCreateHandleFromPath("field/panel/wipe/flight/Airplane_wipe.spd");
    *ppSpr = spr;
    return spr;
}

#else
#ifdef NON_MATCHING
// 2/11 words differ
sprWork_s *fldWipeFlightSprLoad(sprWork_s **ppSpr)
{
    sprWork_s *spr = sprCreateHandleFromPath("field/panel/wipe/flight/Airplane_wipe.spd");

    *ppSpr = spr;
    return spr;
}

#else
INCLUDE_ASM(fldWipeFlightSprLoad);
#endif

#endif

bool fldSpriteIsReady(sprWork_s **handle)
{
    return sprMainCheckHandleReady(*handle);
}

fldLayerWork *fldLayerInit(fldLayerWork *layer)
{
    layer->color = 0xFF000000;
    return layer;
}

s64 fldEffectStart(fldEffectWork *effect, f32 startTime)
{
    u64 from;
    u64 to;

    effect->active = 1;
    effect->flags |= 2;
    effect->state = 0;
    effect->phase = 0;
    effect->startTime = startTime;
    fldEffectInit_0(effect);
    from = 0x444E400044938000ULL;
    to = 0x43C60000442A4000ULL;
    fldMissionAcceTweenInit(&effect->tween, 1, 120, 20, (u32 *)&from, (u32 *)&to);
    to = 0x4445C000446B0000ULL;
    from = 0xC3808000C2D00000ULL;
    fldMissionAcceTweenInit(&effect->acceTween0, 1, 140, 0, (u32 *)&from, (u32 *)&to);
    from = 0xC3BF000043F60000ULL;
    to = 0x4484200044688000ULL;
    fldMissionAcceTweenInit(&effect->acceTween2, 1, 60, 5, (u32 *)&from, (u32 *)&to);
    return soundAppPlayerPlaySingle(1044);
}
