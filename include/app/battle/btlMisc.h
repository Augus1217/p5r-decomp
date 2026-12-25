#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { 
/// Size 0x70.
class ScreenFade : public gfw::MemObject
{
public:
    u32 m_ShaderHandle; ///< 0x8
    s32 m_IsActive; ///< 0xC
    f32 m_ElapsedTime; ///< 0x10
    f32 m_FadeTime; ///< 0x14
    f32 m_FadeDelay; ///< 0x18
    f32 m_Alpha; ///< 0x1C
    f32 m_PrevX; ///< 0x20
    f32 m_PrevY; ///< 0x24
    f32 m_PrevZ; ///< 0x28
    f32 m_FromX; ///< 0x2C
    f32 m_FromY; ///< 0x30
    f32 m_FromZ; ///< 0x34
    f32 m_FromW; ///< 0x38
    f32 m_ToX; ///< 0x3C
    f32 m_ToY; ///< 0x40
    f32 m_ToZ; ///< 0x44
    f32 m_ToW; ///< 0x48
    f32 m_DeltaW; ///< 0x4C
    f32 m_DeltaX; ///< 0x50
    f32 m_DeltaY; ///< 0x54
    f32 m_DeltaZ; ///< 0x58
    u8 m_unk5c[20]; ///< 0x5C

    virtual ~ScreenFade();
    virtual char IsRunning() const;
    ScreenFade();
    void Update(f32 deltaTime);
};
}
SIZE_ASSERT(btl::ScreenFade, 112);
OFFSET_ASSERT(btl::ScreenFade, m_ShaderHandle, 8);
OFFSET_ASSERT(btl::ScreenFade, m_IsActive, 12);
OFFSET_ASSERT(btl::ScreenFade, m_ElapsedTime, 16);
OFFSET_ASSERT(btl::ScreenFade, m_FadeTime, 20);
OFFSET_ASSERT(btl::ScreenFade, m_FadeDelay, 24);
OFFSET_ASSERT(btl::ScreenFade, m_Alpha, 28);
OFFSET_ASSERT(btl::ScreenFade, m_PrevX, 32);
OFFSET_ASSERT(btl::ScreenFade, m_PrevY, 36);
OFFSET_ASSERT(btl::ScreenFade, m_PrevZ, 40);
OFFSET_ASSERT(btl::ScreenFade, m_FromX, 44);
OFFSET_ASSERT(btl::ScreenFade, m_FromY, 48);
OFFSET_ASSERT(btl::ScreenFade, m_FromZ, 52);
OFFSET_ASSERT(btl::ScreenFade, m_FromW, 56);
OFFSET_ASSERT(btl::ScreenFade, m_ToX, 60);
OFFSET_ASSERT(btl::ScreenFade, m_ToY, 64);
OFFSET_ASSERT(btl::ScreenFade, m_ToZ, 68);
OFFSET_ASSERT(btl::ScreenFade, m_ToW, 72);
OFFSET_ASSERT(btl::ScreenFade, m_DeltaW, 76);
OFFSET_ASSERT(btl::ScreenFade, m_DeltaX, 80);
OFFSET_ASSERT(btl::ScreenFade, m_DeltaY, 84);
OFFSET_ASSERT(btl::ScreenFade, m_DeltaZ, 88);
OFFSET_ASSERT(btl::ScreenFade, m_unk5c, 92);

/// Size 0x50.
typedef struct btlFadeColorState_tag
{
    u8 unk0[20]; ///< 0x0
    f32 duration; ///< 0x14
    s32 elapsed; ///< 0x18
    s32 prevMode; ///< 0x1C
    s64 prevFlags; ///< 0x20
    s32 prevIndex; ///< 0x28
    s32 curMode; ///< 0x2C
    s64 curFlags; ///< 0x30
    s32 curIndex; ///< 0x38
    f32 red; ///< 0x3C
    f32 green; ///< 0x40
    f32 blue; ///< 0x44
    f32 alpha; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} btlFadeColorState;
SIZE_ASSERT(btlFadeColorState, 80);
OFFSET_ASSERT(btlFadeColorState, unk0, 0);
OFFSET_ASSERT(btlFadeColorState, duration, 20);
OFFSET_ASSERT(btlFadeColorState, elapsed, 24);
OFFSET_ASSERT(btlFadeColorState, prevMode, 28);
OFFSET_ASSERT(btlFadeColorState, prevFlags, 32);
OFFSET_ASSERT(btlFadeColorState, prevIndex, 40);
OFFSET_ASSERT(btlFadeColorState, curMode, 44);
OFFSET_ASSERT(btlFadeColorState, curFlags, 48);
OFFSET_ASSERT(btlFadeColorState, curIndex, 56);
OFFSET_ASSERT(btlFadeColorState, red, 60);
OFFSET_ASSERT(btlFadeColorState, green, 64);
OFFSET_ASSERT(btlFadeColorState, blue, 68);
OFFSET_ASSERT(btlFadeColorState, alpha, 72);
OFFSET_ASSERT(btlFadeColorState, unk4c, 76);

/// Size 0x40.
typedef struct btlFadeState_tag
{
    u8 unk0[20]; ///< 0x0
    f32 fadeLevel; ///< 0x14
    s32 elapsed; ///< 0x18
    s32 prevMode; ///< 0x1C
    s64 prevFlags; ///< 0x20
    s32 prevIndex; ///< 0x28
    s32 curMode; ///< 0x2C
    s64 curFlags; ///< 0x30
    s32 curIndex; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} btlFadeState;
SIZE_ASSERT(btlFadeState, 64);
OFFSET_ASSERT(btlFadeState, unk0, 0);
OFFSET_ASSERT(btlFadeState, fadeLevel, 20);
OFFSET_ASSERT(btlFadeState, elapsed, 24);
OFFSET_ASSERT(btlFadeState, prevMode, 28);
OFFSET_ASSERT(btlFadeState, prevFlags, 32);
OFFSET_ASSERT(btlFadeState, prevIndex, 40);
OFFSET_ASSERT(btlFadeState, curMode, 44);
OFFSET_ASSERT(btlFadeState, curFlags, 48);
OFFSET_ASSERT(btlFadeState, curIndex, 56);
OFFSET_ASSERT(btlFadeState, unk3c, 60);

/// Size 0x20.
typedef struct btlMiscAlignResult_tag
{
    s64 pos; ///< 0x0
    s32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 size; ///< 0x10
    s32 sizeZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} btlMiscAlignResult;
SIZE_ASSERT(btlMiscAlignResult, 32);
OFFSET_ASSERT(btlMiscAlignResult, pos, 0);
OFFSET_ASSERT(btlMiscAlignResult, posZ, 8);
OFFSET_ASSERT(btlMiscAlignResult, unkc, 12);
OFFSET_ASSERT(btlMiscAlignResult, size, 16);
OFFSET_ASSERT(btlMiscAlignResult, sizeZ, 24);
OFFSET_ASSERT(btlMiscAlignResult, unk1c, 28);

/// Size 0x10.
typedef struct btlMiscUnitList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFirstNode; ///< 0x8
} btlMiscUnitList;
SIZE_ASSERT(btlMiscUnitList, 16);
OFFSET_ASSERT(btlMiscUnitList, unk0, 0);
OFFSET_ASSERT(btlMiscUnitList, pFirstNode, 8);

/// Size 0x70.
typedef struct btlTransformWork_tag
{
    u8 vtable[56]; ///< 0x0
    s64 pModel; ///< 0x38
    u8 pModelData[24]; ///< 0x40
    s64 posX; ///< 0x58
    s32 posY; ///< 0x60
    u8 posZ[4]; ///< 0x64
    f32 rotY; ///< 0x68
    u8 pad_6c[4]; ///< 0x6C
} btlTransformWork;
SIZE_ASSERT(btlTransformWork, 112);
OFFSET_ASSERT(btlTransformWork, vtable, 0);
OFFSET_ASSERT(btlTransformWork, pModel, 56);
OFFSET_ASSERT(btlTransformWork, pModelData, 64);
OFFSET_ASSERT(btlTransformWork, posX, 88);
OFFSET_ASSERT(btlTransformWork, posY, 96);
OFFSET_ASSERT(btlTransformWork, posZ, 100);
OFFSET_ASSERT(btlTransformWork, rotY, 104);

extern "C" {
s64 btlMiscUnitAlignPositions(btlMiscUnitList *a0, btl::Package *a1, btlMiscAlignResult *a2, char a4, char a5, char a6);
void btlMiscFadeReset(btlFadeState *a0, f32 a1);
void btlMiscSetFadeColor(btlFadeColorState *a0, u8 *a1, f32 a2);
s64 btlWorkUpdateTransform(btlTransformWork *a0, gfw::SmartPointer<> *a1, f32 a3);
extern const char *btlScreenFadeVtable HIDDEN;
}
