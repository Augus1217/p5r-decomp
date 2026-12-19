#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"

f32 gfdEPLRandFloat(u32 *pSeed)
{
    u32 value = (16598013 * *pSeed + 12820163) & 0xFFFFFF;

    *pSeed = value;
    return (f32)value * 5.9604645e-8f;
}

f32 gfdEPLRandFloatPM(u32 *pSeed)
{
    u32 value = (16598013 * *pSeed + 12820163) & 0xFFFFFF;
    f32 result;

    *pSeed = value;
    result = (f32)value * 5.9604645e-8f - 0.5f;
    return result + result;
}
