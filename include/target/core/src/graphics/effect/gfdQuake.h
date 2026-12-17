#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"

struct gfdQuakeParams_tag
{
    f32 power;
    f32 pitchWeight;
    f32 totalTime;
    f32 fadeInTime;
    f32 fadeOutTime;
};
SIZE_ASSERT(gfdQuakeParams_tag, 20);
OFFSET_ASSERT(gfdQuakeParams_tag, power, 0);
OFFSET_ASSERT(gfdQuakeParams_tag, pitchWeight, 4);
OFFSET_ASSERT(gfdQuakeParams_tag, totalTime, 8);
OFFSET_ASSERT(gfdQuakeParams_tag, fadeInTime, 12);
OFFSET_ASSERT(gfdQuakeParams_tag, fadeOutTime, 16);

union gfdQuake_tag_30_u
{
    u8 b[32];
    f32 f[8];
    s64 q[4];
};
SIZE_ASSERT(gfdQuake_tag_30_u, 32);
OFFSET_ASSERT(gfdQuake_tag_30_u, b, 0);
OFFSET_ASSERT(gfdQuake_tag_30_u, f, 0);
OFFSET_ASSERT(gfdQuake_tag_30_u, q, 0);

struct gfdQuake_tag
{
    _VmathVector3 translate;
    f32 time;
    gfdQuakeParams_tag params;
    s16 flags;
    s16 state;
    gfdReference_tag ref;
    gfdQuake_tag_30_u shake;
};
SIZE_ASSERT(gfdQuake_tag, 80);
OFFSET_ASSERT(gfdQuake_tag, translate, 0);
OFFSET_ASSERT(gfdQuake_tag, time, 16);
OFFSET_ASSERT(gfdQuake_tag, params, 20);
OFFSET_ASSERT(gfdQuake_tag, flags, 40);
OFFSET_ASSERT(gfdQuake_tag, state, 42);
OFFSET_ASSERT(gfdQuake_tag, ref, 44);
OFFSET_ASSERT(gfdQuake_tag, shake, 48);

#ifdef __cplusplus
extern "C" {
#endif
gfdQuake_tag *gfdQuakeCreate(void);
s64 gfdQuakeRelease(gfdQuake_tag *a0);
void gfdQuakeStart(gfdQuake_tag *pQuake, gfdQuakeParams_tag *pParams);
void gfdQuakeStop(gfdQuake_tag *pQuake, f32 fadeOutTime);
void gfdQuakeUpdate(gfdQuake_tag *pQuake, gfdCamera_tag *pCamera, f32 deltaTime);
u32 gfdQuakeAddRef(gfdQuake_tag *pQuake);
gfdQuake_tag *gfdEPLCameraQuakeEnd(gfdQuake_tag *result);
#ifdef __cplusplus
}
#endif
