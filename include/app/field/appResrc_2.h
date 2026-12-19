#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x16F0.
typedef struct fldCarCtrlState_tag
{
    s64 typeCode; ///< 0x0
    u8 unk8[5856]; ///< 0x8
    s64 pSoundCtx; ///< 0x16E8
} fldCarCtrlState;
SIZE_ASSERT(fldCarCtrlState, 5872);
OFFSET_ASSERT(fldCarCtrlState, typeCode, 0);
OFFSET_ASSERT(fldCarCtrlState, unk8, 8);
OFFSET_ASSERT(fldCarCtrlState, pSoundCtx, 5864);

#ifdef __cplusplus
extern "C" {
#endif
__n128 appResrcFieldPlaySoundEnv(appResrcUnit *a0, s32 a1, char *a2, char *a3);
void appResrcFieldPlayBgEnvSe(appResrcUnit *a0);
void appResrcFieldFadeOutBgEnvSe(appResrcUnit *a0, s64 a1, s32 a2);
s64 appResrcFieldStopBgEnvSe(appResrcUnit *a0);
s32 appResrcFieldCheckBgEnvSePlay(appResrcUnit *a0);
s64 gameSetCarSoundPosition(fldCarCtrlState *a0, _VmathVector3 *a1);
s64 appResrcFieldSetHoldSoundDistance(resrcSoundHoldPlay *a0, f32 a1, f32 a2);
void appResrcFieldPlayBgEnvLineSe(appResrcUnit *a0, s64 a1);
void appResrcFieldFadeOutBgEnvLineSe(appResrcUnit *a0, s64 a1, s32 a2);
s64 appResrcFieldStopBgEnvLineSe(appResrcUnit *a0);
s32 appResrcFieldCheckBgEnvLineSePlay(appResrcUnit *a0);
void appResrcFieldPlayBgEnvDefSe(appResrcUnit *a0);
void fldNpcSeDefFadeOut(appResrcUnit *a0, s64 a1, s32 a2);
s64 fldNpcSeDefStop(appResrcUnit *a0);
s32 appResrcFieldCheckBgEnvDefSePlay(appResrcUnit *a0);
#ifdef __cplusplus
}
#endif
