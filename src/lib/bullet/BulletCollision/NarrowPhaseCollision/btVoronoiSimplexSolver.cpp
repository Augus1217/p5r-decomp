#include "include_asm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btVoronoiSimplexSolver.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btQuantizedBvh.h"

INCLUDE_ASM(_ZN22btVoronoiSimplexSolver5resetEv);
INCLUDE_ASM(bulletEntryStackPush);
INCLUDE_ASM(_ZN22btVoronoiSimplexSolver28updateClosestVectorAndPointsEv);
INCLUDE_ASM(bulletTriangleClosestPoint_0);
INCLUDE_ASM(bulletTetrahedronClosestPoint_0);
INCLUDE_ASM(bulletBodyStateSave);
#ifdef NON_MATCHING
// 136/165 words differ
s32 bulletColorMatch(gameColorMatchState *state, needleBlendColor *color)
{
    bool matched = false;

    if (state->colorMode > 0)
    {
        u64 count = (u32)state->colorMode;
        f32 *pEntry = &state->value;
        do
        {
            f32 dR = color->colorR - pEntry[0];
            f32 dA = color->colorA - pEntry[-1];
            f32 dG = color->colorG - pEntry[1];
            matched |= (dA * dA + dR * dR) + dG * dG <= state->epsSq;
            pEntry += 4;
            count--;
        } while (count != 0);
    }
    if (color->colorB != state->colorA)
    {
        return matched;
    }
    if (color->colorG != state->colorB || color->colorR != state->colorG || color->colorA != state->colorR)
    {
        return matched;
    }
    return 1;
}
#else
INCLUDE_ASM(bulletColorMatch);
#endif

INCLUDE_ASM(bulletBodyStateStore);
INCLUDE_ASM(bulletCopyPairs);
INCLUDE_ASM(_ZN14bltSolverStateC1Ev);
