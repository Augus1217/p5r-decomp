#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMission_3.h"

/// Size 0x690.
typedef struct fldEffectWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 scale; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 startTime; ///< 0x10
    s32 phase; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s16 flags; ///< 0x20
    u8 unk22[2]; ///< 0x22
    u8 active; ///< 0x24
    u8 unk25[3]; ///< 0x25
    s32 state; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
    s64 ids; ///< 0x30
    s32 tween; ///< 0x38
    u8 unk38[140]; ///< 0x3C
    fldMissionAcceTween acceTween0; ///< 0xC8
    fldMissionAcceTween acceTween1; ///< 0x158
    fldMissionAcceTween acceTween2; ///< 0x1E8
    fldMissionAcceTween acceTween3; ///< 0x278
    fldMissionAcceTween acceTween4; ///< 0x308
    fldMissionAcceTween acceTween5; ///< 0x398
    fldMissionAcceTween acceTween6; ///< 0x428
    fldMissionAcceTween acceTween7; ///< 0x4B8
    fldMissionAcceTween acceTween8; ///< 0x548
    fldMissionAcceTween acceTween9; ///< 0x5D8
    f32 scaleX; ///< 0x668
    u8 pad_66c[4]; ///< 0x66C
    s64 uvScale; ///< 0x670
    s64 tileScale; ///< 0x678
    s64 alpha; ///< 0x680
    s32 unk680; ///< 0x688
    u8 pad_68c[4]; ///< 0x68C
} fldEffectWork;
SIZE_ASSERT(fldEffectWork, 1680);
OFFSET_ASSERT(fldEffectWork, unk0, 0);
OFFSET_ASSERT(fldEffectWork, scale, 8);
OFFSET_ASSERT(fldEffectWork, unkc, 12);
OFFSET_ASSERT(fldEffectWork, startTime, 16);
OFFSET_ASSERT(fldEffectWork, phase, 20);
OFFSET_ASSERT(fldEffectWork, unk18, 24);
OFFSET_ASSERT(fldEffectWork, flags, 32);
OFFSET_ASSERT(fldEffectWork, unk22, 34);
OFFSET_ASSERT(fldEffectWork, active, 36);
OFFSET_ASSERT(fldEffectWork, unk25, 37);
OFFSET_ASSERT(fldEffectWork, state, 40);
OFFSET_ASSERT(fldEffectWork, ids, 48);
OFFSET_ASSERT(fldEffectWork, tween, 56);
OFFSET_ASSERT(fldEffectWork, unk38, 60);
OFFSET_ASSERT(fldEffectWork, acceTween0, 200);
OFFSET_ASSERT(fldEffectWork, acceTween1, 344);
OFFSET_ASSERT(fldEffectWork, acceTween2, 488);
OFFSET_ASSERT(fldEffectWork, acceTween3, 632);
OFFSET_ASSERT(fldEffectWork, acceTween4, 776);
OFFSET_ASSERT(fldEffectWork, acceTween5, 920);
OFFSET_ASSERT(fldEffectWork, acceTween6, 1064);
OFFSET_ASSERT(fldEffectWork, acceTween7, 1208);
OFFSET_ASSERT(fldEffectWork, acceTween8, 1352);
OFFSET_ASSERT(fldEffectWork, acceTween9, 1496);
OFFSET_ASSERT(fldEffectWork, scaleX, 1640);
OFFSET_ASSERT(fldEffectWork, uvScale, 1648);
OFFSET_ASSERT(fldEffectWork, tileScale, 1656);
OFFSET_ASSERT(fldEffectWork, alpha, 1664);
OFFSET_ASSERT(fldEffectWork, unk680, 1672);

/// Size 0x1C.
typedef struct fldLayerWork_tag
{
    u8 unk0[24]; ///< 0x0
    s32 color; ///< 0x18
} fldLayerWork;
SIZE_ASSERT(fldLayerWork, 28);
OFFSET_ASSERT(fldLayerWork, unk0, 0);
OFFSET_ASSERT(fldLayerWork, color, 24);

#ifdef __cplusplus
extern "C" {
#endif
void fldEffectInit_0(fldEffectWork *effect);
s64 fldEffectGetSize(void);
sprWork_s *fldWipeFlightSprLoad(sprWork_s **ppSpr);
bool fldSpriteIsReady(sprWork_s **handle);
fldLayerWork *fldLayerInit(fldLayerWork *layer);
s64 fldEffectStart(fldEffectWork *effect, f32 startTime);
#ifdef __cplusplus
}
#endif
