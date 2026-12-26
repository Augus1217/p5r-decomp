#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x240.
typedef struct btlLight_tag
{
    u8 unk0[568]; ///< 0x0
    gfdLight *pLight; ///< 0x238
} btlLight;
SIZE_ASSERT(btlLight, 576);
OFFSET_ASSERT(btlLight, unk0, 0);
OFFSET_ASSERT(btlLight, pLight, 568);

/// Size 0x240.
typedef struct btlUnitLightAmbientOwner_tag
{
    u8 unk0[568]; ///< 0x0
    s64 pLight; ///< 0x238
} btlUnitLightAmbientOwner;
SIZE_ASSERT(btlUnitLightAmbientOwner, 576);
OFFSET_ASSERT(btlUnitLightAmbientOwner, unk0, 0);
OFFSET_ASSERT(btlUnitLightAmbientOwner, pLight, 568);

/// Size 0x240.
typedef struct btlUnitLightDiffuseOwner_tag
{
    u8 unk0[568]; ///< 0x0
    s64 pLight; ///< 0x238
} btlUnitLightDiffuseOwner;
SIZE_ASSERT(btlUnitLightDiffuseOwner, 576);
OFFSET_ASSERT(btlUnitLightDiffuseOwner, unk0, 0);
OFFSET_ASSERT(btlUnitLightDiffuseOwner, pLight, 568);

/// Size 0x240.
typedef struct btlUnitLightOwner_tag
{
    u8 unk0[568]; ///< 0x0
    s64 pLight; ///< 0x238
} btlUnitLightOwner;
SIZE_ASSERT(btlUnitLightOwner, 576);
OFFSET_ASSERT(btlUnitLightOwner, unk0, 0);
OFFSET_ASSERT(btlUnitLightOwner, pLight, 568);

/// Size 0x240.
typedef struct btlUnitLightRef_tag
{
    u8 unk0[568]; ///< 0x0
    s64 pLight; ///< 0x238
} btlUnitLightRef;
SIZE_ASSERT(btlUnitLightRef, 576);
OFFSET_ASSERT(btlUnitLightRef, unk0, 0);
OFFSET_ASSERT(btlUnitLightRef, pLight, 568);

extern "C" {
void btlLightSetSpecular(btlLight *pLightOwner, f32 r, f32 g, f32 b, f32 a);
}
