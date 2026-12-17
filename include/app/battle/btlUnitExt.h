#pragma once

#include "types.h"
#include "forward.h"

struct btlLight_tag
{
    u8 unk0[568];
    s64 pLight;
};
SIZE_ASSERT(btlLight_tag, 576);
OFFSET_ASSERT(btlLight_tag, unk0, 0);
OFFSET_ASSERT(btlLight_tag, pLight, 568);

struct btlUnitLightAmbientOwner_tag
{
    u8 unk0[568];
    s64 pLight;
};
SIZE_ASSERT(btlUnitLightAmbientOwner_tag, 576);
OFFSET_ASSERT(btlUnitLightAmbientOwner_tag, unk0, 0);
OFFSET_ASSERT(btlUnitLightAmbientOwner_tag, pLight, 568);

struct btlUnitLightDiffuseOwner_tag
{
    u8 unk0[568];
    s64 pLight;
};
SIZE_ASSERT(btlUnitLightDiffuseOwner_tag, 576);
OFFSET_ASSERT(btlUnitLightDiffuseOwner_tag, unk0, 0);
OFFSET_ASSERT(btlUnitLightDiffuseOwner_tag, pLight, 568);

struct btlUnitLightOwner_tag
{
    u8 unk0[568];
    s64 pLight;
};
SIZE_ASSERT(btlUnitLightOwner_tag, 576);
OFFSET_ASSERT(btlUnitLightOwner_tag, unk0, 0);
OFFSET_ASSERT(btlUnitLightOwner_tag, pLight, 568);

struct btlUnitLightRef_tag
{
    u8 unk0[568];
    s64 pLight;
};
SIZE_ASSERT(btlUnitLightRef_tag, 576);
OFFSET_ASSERT(btlUnitLightRef_tag, unk0, 0);
OFFSET_ASSERT(btlUnitLightRef_tag, pLight, 568);

extern "C" {
void btlLightSetSpecular(btlLight_tag *a0, f32 a1, f32 a2, f32 a3, f32 a4);
}
