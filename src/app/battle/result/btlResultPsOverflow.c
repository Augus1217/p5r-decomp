#include "include_asm.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/result/btlResultPsOverflow.h"
#include "app/system/font/mesMisc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/gfd.h"
#include "app/battle/result/btlResultRenderMisc.h"
#include "app/data/datPersona.h"
#include "app/data/datTable.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(btlResultPsOverflowStart);
INCLUDE_ASM(OverflowMessageUpdate);
INCLUDE_ASM(btlResultPsOverflowShutdown);
s32 btlResultPsOverflowIsRunning(btlResultPsOverflowTask *pTask)
{
    return (pTask->pScene->flags >> 4) & 1;
}

INCLUDE_ASM(btlResultPSRender);
void DrawAPersona(datPersonaWork *pPersona, gfdCommonVec2 *pPos)
{
    char text[16];

    j_sprintf_got(text, "Lv %2d", datPersonaWorkGetLevel(pPersona));
    btlResultRenderStringEx(pPos->x, pPos->y, 0.0f, 0xFFFFFFFF, 0, 0, text);

    f32 nameX = pPos->x + 140.0f;
    f32 nameY = pPos->y;
    char *pName = datPersonaGetName(datPersonaWorkGetID(pPersona));
    btlResultRenderStringFrEx(0xFFFFFFFF, 0, 0, pName, nameX, nameY, 0.0f);

    f32 raceX = pPos->x + 420.0f;
    f32 raceY = pPos->y;
    char *pRace = datRaceGetName(datPersonaGetRaceID(datPersonaWorkGetID(pPersona)));
    btlResultRenderStringFrEx(0xFFFFFFFF, 0, 0, pRace, raceX, raceY, 0.0f);
}


#ifdef NON_MATCHING
// 3/56 words differ
f32 btlResultEaseValue(s64 mode, f32 t, f32 start, f32 end)
{
    f32 result;

    if (t < start)
    {
        return 0.0f;
    }
    result = 1.0f;
    if (t < end)
    {
        switch ((u32)mode)
        {
        case 0:
            result = (t - start) / (end - start);
            break;
        case 1:
            result = j_sinf_got(((t - start) * 1.5707964f) / (end - start));
            break;
        case 2:
            result = 1.0f - j_cosf_got(((t - start) * 1.5707964f) / (end - start));
            break;
        case 3:
            result = ((t - start) / (end - start)) * ((t - start) / (end - start));
            break;
        case 4:
            result = 1.0f - (1.0f - (t - start) / (end - start)) * (1.0f - (t - start) / (end - start));
            break;
        default:
            break;
        }
    }
    return result;
}

#else
INCLUDE_ASM(btlResultEaseValue);
#endif
