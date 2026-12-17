#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
struct ScreenFade_fields
{
    u8 m_unk8[104];
};
}
SIZE_ASSERT(btl_ScreenFade_fields, 104);
OFFSET_ASSERT(btl_ScreenFade_fields, m_unk8, 0);

namespace btl { 
struct ScreenFade
{
    btl_ScreenFade_fields fields;
    virtual ~ScreenFade();
    virtual char IsRunning() const;
    ScreenFade();
    void Update(float deltaTime);
};
}
SIZE_ASSERT(btl_ScreenFade, 112);
OFFSET_ASSERT(btl_ScreenFade, fields, 8);

namespace btl { 
struct ScreenFade_vtbl
{
    s64(*vf0)(void);
    s64(*dtor_del)(void);
    char(*IsRunning)(void);
};
}
SIZE_ASSERT(btl_ScreenFade_vtbl, 24);
OFFSET_ASSERT(btl_ScreenFade_vtbl, vf0, 0);
OFFSET_ASSERT(btl_ScreenFade_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_ScreenFade_vtbl, IsRunning, 16);

struct btlFadeColorState_tag
{
    u8 unk0[20];
    f32 duration;
    s32 elapsed;
    s32 prevMode;
    s64 prevFlags;
    s32 prevIndex;
    s32 curMode;
    s64 curFlags;
    s32 curIndex;
    f32 red;
    f32 green;
    f32 blue;
    f32 alpha;
    u8 unk4c[4];
};
SIZE_ASSERT(btlFadeColorState_tag, 80);
OFFSET_ASSERT(btlFadeColorState_tag, unk0, 0);
OFFSET_ASSERT(btlFadeColorState_tag, duration, 20);
OFFSET_ASSERT(btlFadeColorState_tag, elapsed, 24);
OFFSET_ASSERT(btlFadeColorState_tag, prevMode, 28);
OFFSET_ASSERT(btlFadeColorState_tag, prevFlags, 32);
OFFSET_ASSERT(btlFadeColorState_tag, prevIndex, 40);
OFFSET_ASSERT(btlFadeColorState_tag, curMode, 44);
OFFSET_ASSERT(btlFadeColorState_tag, curFlags, 48);
OFFSET_ASSERT(btlFadeColorState_tag, curIndex, 56);
OFFSET_ASSERT(btlFadeColorState_tag, red, 60);
OFFSET_ASSERT(btlFadeColorState_tag, green, 64);
OFFSET_ASSERT(btlFadeColorState_tag, blue, 68);
OFFSET_ASSERT(btlFadeColorState_tag, alpha, 72);
OFFSET_ASSERT(btlFadeColorState_tag, unk4c, 76);

struct btlFadeState_tag
{
    u8 unk0[20];
    f32 fadeLevel;
    s32 elapsed;
    s32 prevMode;
    s64 prevFlags;
    s32 prevIndex;
    s32 curMode;
    s64 curFlags;
    s32 curIndex;
    u8 unk3c[4];
};
SIZE_ASSERT(btlFadeState_tag, 64);
OFFSET_ASSERT(btlFadeState_tag, unk0, 0);
OFFSET_ASSERT(btlFadeState_tag, fadeLevel, 20);
OFFSET_ASSERT(btlFadeState_tag, elapsed, 24);
OFFSET_ASSERT(btlFadeState_tag, prevMode, 28);
OFFSET_ASSERT(btlFadeState_tag, prevFlags, 32);
OFFSET_ASSERT(btlFadeState_tag, prevIndex, 40);
OFFSET_ASSERT(btlFadeState_tag, curMode, 44);
OFFSET_ASSERT(btlFadeState_tag, curFlags, 48);
OFFSET_ASSERT(btlFadeState_tag, curIndex, 56);
OFFSET_ASSERT(btlFadeState_tag, unk3c, 60);

struct btlMiscAlignResult_tag
{
    s64 pos;
    s32 posZ;
    u8 unkc[4];
    s64 size;
    s32 sizeZ;
    u8 unk1c[4];
};
SIZE_ASSERT(btlMiscAlignResult_tag, 32);
OFFSET_ASSERT(btlMiscAlignResult_tag, pos, 0);
OFFSET_ASSERT(btlMiscAlignResult_tag, posZ, 8);
OFFSET_ASSERT(btlMiscAlignResult_tag, unkc, 12);
OFFSET_ASSERT(btlMiscAlignResult_tag, size, 16);
OFFSET_ASSERT(btlMiscAlignResult_tag, sizeZ, 24);
OFFSET_ASSERT(btlMiscAlignResult_tag, unk1c, 28);

struct btlMiscUnitList_tag
{
    u8 unk0[8];
    s64 pFirstNode;
};
SIZE_ASSERT(btlMiscUnitList_tag, 16);
OFFSET_ASSERT(btlMiscUnitList_tag, unk0, 0);
OFFSET_ASSERT(btlMiscUnitList_tag, pFirstNode, 8);

struct btlTransformWork_tag
{
    u8 vtable[56];
    s64 pModel;
    u8 pModelData[24];
    s64 posX;
    s32 posY;
    u8 posZ[4];
    f32 rotY;
    u8 pad_6c[4];
};
SIZE_ASSERT(btlTransformWork_tag, 112);
OFFSET_ASSERT(btlTransformWork_tag, vtable, 0);
OFFSET_ASSERT(btlTransformWork_tag, pModel, 56);
OFFSET_ASSERT(btlTransformWork_tag, pModelData, 64);
OFFSET_ASSERT(btlTransformWork_tag, posX, 88);
OFFSET_ASSERT(btlTransformWork_tag, posY, 96);
OFFSET_ASSERT(btlTransformWork_tag, posZ, 100);
OFFSET_ASSERT(btlTransformWork_tag, rotY, 104);

extern "C" {
s64 btlMiscUnitAlignPositions(btlMiscUnitList_tag *a0, btl_Package *a1, btlMiscAlignResult_tag *a2, char a4, char a5, char a6);
void btlMiscFadeReset(btlFadeState_tag *a0, f32 a1);
void btlMiscSetFadeColor(btlFadeColorState_tag *a0, u8 *a1, f32 a2, f32 a3, f32 a4, f64 a5, f32 a6, f32 a7);
s64 btlWorkUpdateTransform(btlTransformWork_tag *a0, gfw_SmartPointer *a1, f32 a3);
}
