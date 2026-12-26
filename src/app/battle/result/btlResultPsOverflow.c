#include "include_asm.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/result/btlResultPsOverflow.h"
#include "app/system/font/mesMisc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(btlResultPsOverflowStart);
INCLUDE_ASM(OverflowMessageUpdate);
INCLUDE_ASM(btlResultPsOverflowShutdown);
s32 btlResultPsOverflowIsRunning(btlResultPsOverflowTask *pTask)
{
    return (pTask->pScene->flags >> 4) & 1;
}

INCLUDE_ASM(btlResultPSRender);
INCLUDE_ASM(DrawAPersona);
#ifdef NON_MATCHING
// 64/64 words differ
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
        switch ((s32)mode)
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

#endif
