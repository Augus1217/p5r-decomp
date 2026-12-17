#include "include_asm.h"
#include "app/field/fldSoundPlay.h"

INCLUDE_ASM(fldSoundHoldPlayGetEnvParam); // __int64 fldSoundHoldPlayGetEnvParam(resrcSoundHoldPlay *res, __int64 index)
INCLUDE_ASM(fldSoundHoldPlayGetTable); // unsigned int *fldSoundHoldPlayGetTable(resrcSoundHoldPlay *res)
INCLUDE_ASM(fldSndPlayerSetPause); // __int64 fldSndPlayerSetPause(fldSndWork *, char)
INCLUDE_ASM(fldSoundBgEnvFind); // __int64 fldSoundBgEnvFind(__int64 id, __int64 kind)
INCLUDE_ASM(fldSoundPlay); // __int64 fldSoundPlay(appResrcUnit *, appResrcUnit *)
INCLUDE_ASM(fldSoundPlayAtNode); // __int64 fldSoundPlayAtNode(appResrcUnit *, unsigned __int64 *, char *, char *, __int16, char, float *)
INCLUDE_ASM(fldSoundPlayLabeled); // __int64 fldSoundPlayLabeled(appResrcUnit *, appResrcUnit *)
INCLUDE_ASM(fldSoundPlayOffset); // __int64 fldSoundPlayOffset(appResrcUnit *, appResrcUnit *, char *, char *, float *)
INCLUDE_ASM(fldSoundStop); // __int64 fldSoundStop(appResrcUnit *, __int64)
INCLUDE_ASM(fldSoundEnvStopCue); // __int64 fldSoundEnvStopCue(appResrcUnit *, unsigned __int16, unsigned __int16)
INCLUDE_ASM(fldNpcSeTranslateUpdate); // __int64 fldNpcSeTranslateUpdate(appResrcUnit *, __int16)
INCLUDE_ASM(fldSoundEnvSourceUpdate); // __int64 fldSoundEnvSourceUpdate(appResrcUnit *, appResrcUnit *)
INCLUDE_ASM(fldCurveSetWorldLine); // fldCurve_t *fldCurveSetWorldLine(fldNodeAllocOps *, int *, appResrcUnit *)
