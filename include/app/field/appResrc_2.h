#pragma once

#include "types.h"
#include "forward.h"

struct fldCarCtrlState_tag
{
    s64 typeCode;
    u8 unk8[5856];
    s64 pSoundCtx;
};
SIZE_ASSERT(fldCarCtrlState_tag, 5872);
OFFSET_ASSERT(fldCarCtrlState_tag, typeCode, 0);
OFFSET_ASSERT(fldCarCtrlState_tag, unk8, 8);
OFFSET_ASSERT(fldCarCtrlState_tag, pSoundCtx, 5864);

#ifdef __cplusplus
extern "C" {
#endif
__n128 appResrcFieldPlaySoundEnv(appResrcUnit_tag *a0, s32 a1, char *a2, char *a3);
void appResrcFieldPlayBgEnvSe(appResrcUnit_tag *a0);
void appResrcFieldFadeOutBgEnvSe(appResrcUnit_tag *a0, s64 a1, s32 a2);
s64 appResrcFieldStopBgEnvSe(appResrcUnit_tag *a0);
s64 appResrcFieldCheckBgEnvSePlay(appResrcUnit_tag *a0);
s64 gameSetCarSoundPosition(fldCarCtrlState_tag *a0, _VmathVector3 *a1);
s64 appResrcFieldSetHoldSoundDistance(resrcSoundHoldPlay_tag *a0, f32 a1, f32 a2);
void appResrcFieldPlayBgEnvLineSe(appResrcUnit_tag *a0, s64 a1);
void appResrcFieldFadeOutBgEnvLineSe(appResrcUnit_tag *a0, s64 a1, s32 a2);
s64 appResrcFieldStopBgEnvLineSe(appResrcUnit_tag *a0);
s64 appResrcFieldCheckBgEnvLineSePlay(appResrcUnit_tag *a0);
void appResrcFieldPlayBgEnvDefSe(appResrcUnit_tag *a0);
void fldNpcSeDefFadeOut(appResrcUnit_tag *a0, s64 a1, s32 a2);
s64 fldNpcSeDefStop(appResrcUnit_tag *a0);
s64 appResrcFieldCheckBgEnvDefSePlay(appResrcUnit_tag *a0);
#ifdef __cplusplus
}
#endif
