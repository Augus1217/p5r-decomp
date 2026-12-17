#include "include_asm.h"
#include "app/field/fldSoundPlay.h"

INCLUDE_ASM(fldSoundHoldPlayGetEnvParam); // __int64 fldSoundHoldPlayGetEnvParam(resrcSoundHoldPlay_tag *res, __int64 index)
INCLUDE_ASM(fldSoundHoldPlayGetTable); // unsigned int *fldSoundHoldPlayGetTable(resrcSoundHoldPlay_tag *res)
INCLUDE_ASM(fldSndPlayerSetPause); // __int64 fldSndPlayerSetPause(fldSndWork_tag *, char)
INCLUDE_ASM(fldSoundBgEnvFind); // __int64 fldSoundBgEnvFind(__int64 id, __int64 kind)
INCLUDE_ASM(fldSoundPlay); // __int64 fldSoundPlay(appResrcUnit_tag *, appResrcUnit_tag *)
INCLUDE_ASM(fldSoundPlayAtNode); // __int64 fldSoundPlayAtNode(appResrcUnit_tag *, unsigned __int64 *, char *, char *, __int16, char, float *)
INCLUDE_ASM(fldSoundPlayLabeled); // __int64 fldSoundPlayLabeled(appResrcUnit_tag *, appResrcUnit_tag *)
INCLUDE_ASM(fldSoundPlayOffset); // __int64 fldSoundPlayOffset(appResrcUnit_tag *, appResrcUnit_tag *, char *, char *, float *)
INCLUDE_ASM(fldSoundStop); // __int64 fldSoundStop(appResrcUnit_tag *, __int64)
INCLUDE_ASM(fldSoundEnvStopCue); // __int64 fldSoundEnvStopCue(appResrcUnit_tag *, unsigned __int16, unsigned __int16)
INCLUDE_ASM(fldNpcSeTranslateUpdate); // __int64 fldNpcSeTranslateUpdate(appResrcUnit_tag *, __int16)
INCLUDE_ASM(fldSoundEnvSourceUpdate); // __int64 fldSoundEnvSourceUpdate(appResrcUnit_tag *, appResrcUnit_tag *)
INCLUDE_ASM(fldCurveSetWorldLine); // fldCurve_tag *fldCurveSetWorldLine(fldNodeAllocOps_tag *, int *, appResrcUnit_tag *)
