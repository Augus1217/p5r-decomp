#include "include_asm.h"
#include "app/field/fldFishing.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fldFishingSceneRelease);
INCLUDE_ASM(fldBattingSceneCreate);
INCLUDE_ASM(subParticleSpawn);
INCLUDE_ASM(fldCameraUpdateSceneView);
INCLUDE_ASM(subHandNodeUpdate);
INCLUDE_ASM(subOverlaySpriteUpdate);
INCLUDE_ASM(subTriangleLineHit);
INCLUDE_ASM(subSpriteInitAt);
void subSpriteInitQuad(sprWork_s *pSprite, s64 a1, s64 a2, f32 *a3, f32 *a4, f32 *a5, f32 *a6, u32 a7, f32 a8)
{
    sprMainInitSpriteQuad(pSprite, a1, a2, (sprVec2 *)a3, (sprVec2 *)a4, (sprVec2 *)a5, (sprVec2 *)a6, nullptr, a8, a7, 0, 1, 0);
}

void fldFishingSpriteInitQuadColor(sprWork_s *pSprite, s64 a1, f32 *a2, u32 color)
{
    sprMainInitSpriteQuad(pSprite, a1, 54, nullptr, (sprVec2 *)a2, nullptr, nullptr, nullptr, 0.0f, color, 0, 1, 0);
}

INCLUDE_ASM(sprMainInitSpriteQuad);
void fldFishingSpriteInitQuadScaled(sprWork_s *pSprite, s32 a1, f32 *a2, f32 a3)
{
    sprMainInitSpriteQuad(pSprite, a1, 54, nullptr, (sprVec2 *)a2, nullptr, nullptr, nullptr, a3, 0xFFFFFFFF, 1, 1, 0);
}

void fldFishingSpriteInitQuadPair(sprWork_s *pSprite, s32 a1, u32 a2, f32 *a3, f32 *a4, u32 a5, f32 a6)
{
    sprMainInitSpriteQuad(pSprite, a1, a2, nullptr, (sprVec2 *)a3, (sprVec2 *)a4, nullptr, nullptr, a6, a5, 0, 0, 0);
}

void subSpriteInitQuadEx(sprWork_s *pSprite, s32 a1, u32 a2, f32 *a3, f32 *a4, f32 *a5, f32 *a6, f32 *a7, f32 a8, u32 a9, char a10, char a11)
{
    char flagB = a11 & 1;
    char flagA = a10 & 1;
    sprMainInitSpriteQuad(pSprite, a1, a2, (sprVec2 *)a3, (sprVec2 *)a4, (sprVec2 *)a5, (sprVec2 *)a6, (sprVec2 *)a7, a8, a9, flagA, flagB, 0);
}

INCLUDE_ASM(subRenderG4Scaled);
INCLUDE_ASM(fldFishingQuadWipeRender);
INCLUDE_ASM(subFishingInit);
INCLUDE_ASM(subListViewInit);
INCLUDE_ASM(fldFishingTaskUpdate);
INCLUDE_ASM(fldFishingTaskDestroy);
INCLUDE_ASM(fldFishingSceneCreate);
#ifdef NON_MATCHING
// 27/35 words differ
s32 subGetTableField(s32 field, u32 id)
{
    s32 result;

    switch (field)
    {
    case 0:
        result = subValueTable[4 * id];
        break;
    case 1:
        result = subValueTable[4 * id + 1];
        break;
    case 2:
        result = subValueTable[4 * id + 2];
        break;
    case 3:
        result = subValueTable[4 * id + 3];
        break;
    default:
        result = 0;
        break;
    }
    return result;
}

#else
s32 subGetTableField(s32 field, u32 id)
{
    u16 *pEntry;

    switch (field)
    {
    case 0:
        pEntry = subValueTable + (u64)id * 4;
        return pEntry[0];
    case 1:
        pEntry = subValueTable + (u64)id * 4;
        return pEntry[1];
    case 2:
        pEntry = subValueTable + (u64)id * 4;
        return pEntry[2];
    case 3:
        pEntry = subValueTable + (u64)id * 4;
        return pEntry[3];
    default:
        return 0;
    }
}

#endif

INCLUDE_ASM(_ZN13fldFlagObjectD1Ev);
INCLUDE_ASM(_ZN13fldFlagObjectD0Ev);
INCLUDE_ASM(subGetDataTable);
INCLUDE_ASM(subGetWeatherIndex);
INCLUDE_ASM(fldFishingCheckEntryTypes);
INCLUDE_ASM(fldFishingFishInit);
INCLUDE_ASM(fldFishingFishSlotUpdate);
