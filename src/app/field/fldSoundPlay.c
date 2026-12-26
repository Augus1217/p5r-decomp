#include "include_asm.h"
#include "app/field/fldSoundPlay.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(fldSoundHoldPlayGetEnvParam);
INCLUDE_ASM(fldSoundHoldPlayGetTable);
INCLUDE_ASM(fldSndPlayerSetPause);
INCLUDE_ASM(fldSoundBgEnvFind);
s64 fldSoundPlay(appResrcUnit *pRes, appResrcUnit *pSoundRes)
{
    return fldSoundPlayAtNode(pRes, &pSoundRes->resId, 0, 0, 0xFFFF, 0, 0);
}

INCLUDE_ASM(fldSoundPlayAtNode);
INCLUDE_ASM(fldSoundPlayLabeled);
s64 fldSoundPlayOffset(appResrcUnit *pRes, appResrcUnit *pSoundRes, char *a2, char *a3, f32 *pOffset)
{
    return fldSoundPlayAtNode(pRes, &pSoundRes->resId, a2, a3, 0xFFFF, 0, pOffset);
}

s64 fldSoundStop(appResrcUnit *pRes, s64 a1)
{
    return fldSoundPlayAtNode(pRes, (u64 *)a1, 0, 0, 0xFFFF, 1, 0);
}

INCLUDE_ASM(fldSoundEnvStopCue);
INCLUDE_ASM(fldNpcSeTranslateUpdate);
INCLUDE_ASM(fldSoundEnvSourceUpdate);
INCLUDE_ASM(fldCurveSetWorldLine);
