#include "include_asm.h"
#include "app/field/fldSoundPlay.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(fldSoundHoldPlayGetEnvParam);
INCLUDE_ASM(fldSoundHoldPlayGetTable);
INCLUDE_ASM(fldSndPlayerSetPause);
INCLUDE_ASM(fldSoundBgEnvFind);
s64 fldSoundPlay(appResrcUnit *a0, appResrcUnit *a1)
{
    return fldSoundPlayAtNode(a0, &a1->resId, 0, 0, 0xFFFF, 0, 0);
}

INCLUDE_ASM(fldSoundPlayAtNode);
INCLUDE_ASM(fldSoundPlayLabeled);
s64 fldSoundPlayOffset(appResrcUnit *a0, appResrcUnit *a1, char *a2, char *a3, f32 *a4)
{
    return fldSoundPlayAtNode(a0, &a1->resId, a2, a3, 0xFFFF, 0, a4);
}

s64 fldSoundStop(appResrcUnit *a0, s64 a1)
{
    return fldSoundPlayAtNode(a0, (u64 *)a1, 0, 0, 0xFFFF, 1, 0);
}

INCLUDE_ASM(fldSoundEnvStopCue);
INCLUDE_ASM(fldNpcSeTranslateUpdate);
INCLUDE_ASM(fldSoundEnvSourceUpdate);
INCLUDE_ASM(fldCurveSetWorldLine);
